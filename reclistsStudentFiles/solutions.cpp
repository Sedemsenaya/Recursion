#include <vector>
#include "reclists.hpp"
#include "solutions.hpp"

// As you implement functions in this file, you should add the
// function-prototype to the solutions.hpp. The function-prototypes
// for append and reverse are already in solutions.hpp.


int numNodesAtTheTopLevel(list p) {
    // p is one of
    //    a null list
    //    an atom
    //    a recursive list

    // The function returns the number of nodes at the top-level
    // of p.

    if( is_null(p) )
        return 0;
    if( is_atom(p) )
        return 1;
    return 1 + numNodesAtTheTopLevel(cdr(p));
}

bool is_lat(list p) {
// is_lat takes a non-atomic (a list that is not an atom) list and returns true if the list is a
//list (potentially empty) of atoms. (It can bomb out if p is an atom, or you may check for
//errors and report them if you prefer.) For example
//is_lat( (a b c) ) = true
//is_lat( (a (b) c) ) = false

    if( is_null(p) )
        return true;
    if(is_atom(car(p)) )  //means that car(p) is an atom
        return is_lat(cdr(p));
    return false;    //check for the rest of the list if atom or not
}

bool member(list p, list q) {
    //p is an atom and q is an non-atomic list. member returns true if p appears anywhere in q.
    //(If p is not an atom or q is not a non-atomic list, the call is in error—you may detect this
    //or just bomb out.)
    if(is_null(q) || is_atom(q))
        return false;
    if(eq(p, car(q)))
        return true;
    return member(p, car(q)) || member(p, cdr(q));
}

list last(list p) {
    //last returns the last element, ln, of a non-atomic, non-empty list. (Do this without using
    //reverse.) Note that last of (a b c) is c, not (c).
    if(is_null(p))
        return p;
    if(is_null(cdr(p)))
        return car(p);
    return last(cdr(p));
}

list list_pair(list p, list q) {
    //list_pair takes two lists of atoms of the same length (you may check for an error if you
    //like—or just bomb out) and returns a list that consists of lists of two atoms each, which
    //are the corresponding atoms paired up. For example:
    //list_pair( (a b c),(d e f) ) = ( (a d) (b e) (c f) )
    if(is_null(p) || (is_null(q)))
        return null();
    return cons(cons(car(p), cons(car(q), null()))  , list_pair(cdr(p), cdr(q))  );
}

list firsts(list p) {
    //firsts takes as an argument a list whose elements are lists of atoms and returns a list
    //which contains the first element from each of the lists. For example:
    //firsts( ( (a b c) (d e f) (c d b a) ) ) = ( a d c )

    if(is_null(cdr(p)))
        return cons(car(car(p)), null());
    return cons(car(car(p)), firsts(cdr(p)));
}

list append(list p, list q) {
    if( is_null(p) )
        return q;
    return cons( car(p), append( cdr(p), q ) );
}


list flat(list p) {
    //flat takes a non-atomic list and returns a list which is the original list with the parenthesis
    //removed (except for the outer set). For the lists in (3) of the definition, flat yields
    //(a b) = (a b)
    //(c)= (c)
    //( () a (b (c d)) ((e)))  = (a b c d e)
    //( ((a) b) (c b) ) = (a b c b)

    if (is_null(p))
        return p;
    if (is_atom(car(p)))
        return cons(car(p), flat(cdr(p)));
    return append(flat(car(p)), flat(cdr(p)));
}

bool two_the_same(list p, list q) {
    //two_the_same takes two non-atomic recursive lists and returns true if p and q contain at
    //least one atom in common.
    if(is_null(p) || is_null(q))
        return false;
    if(is_atom(car(p))) {
        if (member(car(p), q))
            return true;
        return two_the_same(cdr(p), q);
    }
    return two_the_same(car(p),q) || two_the_same(cdr(p),q);
}

bool equal(list p, list q) {
    //equal takes two arbitrary recursive lists and determines if they are identical, that is the
    //parentheses are all in the same place and the atoms agree as to place and name. This is
    //an extension of eq.
    if(is_null(p) && is_null(q))
        return is_null(p) && is_null(q);
    if(is_atom(car(p)) && is_atom(car(q))) {
        if (eq(car(p), car(q))){
            return equal(cdr(p), cdr(q));
        }
        return false;
    }
    return equal(car(p),car(q)) && equal(cdr(p),cdr(q));
}

list total_reverse(list p) {
    //This function takes a recursive list and returns its mirror image. It is the extension of
    //reverse that reverses the list and each sub-list, recursively, unto the nth generation.
    if(is_null(p))
        return p;
    if(is_atom(p))
       return p;
    return append(total_reverse(cdr(p)), cons(total_reverse(car(p)), null()));
}

list shape(list p) {
    //shape takes a non-atomic recursive list and returns a recursive list that consists of only
    //the parentheses in the original.
    if(is_null(p))
        return p;
    if(is_atom(car(p)))
        return shape(cdr(p));
    return cons(shape(car(p)), shape(cdr(p)));
}

list intersection(list p, list q) {
    //Each of p and q is a list of atoms and the atoms are distinct. That is, no atom appears in
    //p or q more than once (they represent sets.) intersection forms their intersection, a list
    //that contains atoms that are in both, p and q. (The empty list represents the empty set.)
    if(is_null(p))
        return null();
    if(is_null(q))
        return null();
    if(eq(car(p), car(q)))
        return cons(car(p), intersection(p, cdr(q)));
    else if(member(car(q), p))
        return cons(car(q), intersection(cdr(q), p));
    return intersection(p, cdr(q));
}

list list_union(list p, list q) {
    //Each of p and q is a list of atoms and the atoms are distinct. That is, no atom appears in
    //p or q more than once (they represent sets.) list_union builds and returns their union
    //— a list that contains the atoms in p and q, without repitition. That is, if p and q have
    //an atom in common then this atom should only appear once in the union.

    if (is_null(p))
        return q;
    if (is_null(q))
        return p;
    if (member(car(p), q)) {
        return list_union(cdr(p), q);
    }
    return cons(car(p), list_union(cdr(p), q));
}


list reverse(list p) {
    if( is_null(p) )
        return null();
    return append( reverse( cdr(p) ), cons( car(p), null() ) );
}

// (a b c)
list permute(list p) {
    if (is_null(p))
        return p;

    if(is_null(cdr(p)))
        return p;
    if(is_null(cdr(cdr(p))))
        return append(permute(cdr(p)),cons(car(p),null())); //( ( a b ) ( b a ) )
//        return cons(p, cons(reverse(p),null())); //( ( a b ) ( b a ) )
    if(is_atom(car(p))) {
        list a = car(p);
        list b = car(cdr(p));
        std::swap(a,b);

        return append(append(   append(  cons(p,null()),         cons(append(permute(cdr(p)),cons(car(p),null())), null()) ),  append(  cons(reverse(append(cons(a,cons(b,null())), cons(last(p), null()))), null())   ,  cons(reverse(reverse(append(cons(a,cons(b,null())), cons(last(p), null())))) , null())  )),  append( cons( append(reverse(permute(reverse(permute(cdr(p))))), cons(car(p),null())),null()) ,  cons(reverse(append(reverse(permute(reverse(permute(cdr(p))))), cons(car(p),null())) ),null()) ))  ;  //  ( ( a b c ) ( c b a ) ( c a b ) ( b a c ) ( b c a ) ( a c b ) )

    }


    return permute(cdr(p));
}
