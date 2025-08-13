#include<iostream>
#include"reclists.hpp"
#include"solutions.hpp"

int main()
{

    std::cout << "Enter a list: ";
    list p = read_list();
    std::cout << "Echoing the list that you entered below." << std::endl;
    write_list(p);
    std::cout << "The number of nodes at the top level of the input list is: "
        << numNodesAtTheTopLevel(p) << std::endl;


    std::cout << "\nis_lat: " <<std::endl;
    std::cout << "Enter a list: ";
    list is_LAT = read_list();
    if(is_lat(is_LAT) == 1)
        std::cout << "true" << std::endl;
    else
        std::cout << "false" << std::endl;

    std::cout << "\nmember:" << std::endl;
    std::cout << "Enter an atom: ";
    list m = read_list();
    std::cout << "Enter a list: ";
    list q = read_list();
    if(member(m, q) == 1)
        std::cout << "true" << std::endl;
    else
        std::cout << "false" << std::endl;


    std::cout << "\nlast: "<<std::endl;
    std::cout << "Enter a list: ";
    list la = read_list();
    write_list(last(la));


    std::cout << "\nlist_pair: " << std::endl;
    std::cout << "Enter a list: ";
    list pa = read_list();
    std::cout << "Enter a list: ";
    list li = read_list();
    write_list(list_pair(pa, li));

    std::cout << "firsts: " << std::endl;
    std::cout << "Enter a list: ";
    list fi = read_list();
    write_list(firsts(fi));

    std::cout << "flat" << std::endl;
    std::cout << "Enter a list: ";
    list flt = read_list();
    write_list(flat(flt));


    std::cout << "two_the_same: " << std::endl;
    std::cout << "Enter a list: ";
    list twoSame = read_list();
    std::cout << "Enter a list: ";
    list t_t_s = read_list();
    if(two_the_same(twoSame,t_t_s) == 1)
        std::cout << "true" << std::endl;
    else
        std::cout << "false" << std::endl;


    std::cout << "equal: " << std::endl;
    std::cout << "Enter a list: ";
    list e = read_list();
    std::cout << "Enter a list: ";
    list eql = read_list();
    if(equal(e, eql) == 1)
        std::cout << "true" << std::endl;
    else
        std::cout << "false" << std::endl;


    std::cout << "total_reverse: " << std::endl;
    std::cout << "Enter a list: ";
    list tot_rev = read_list();
    write_list(total_reverse(tot_rev));


    std::cout << "shape: " << std::endl;
    std::cout << "Enter a list: ";
    list shp = read_list();
    write_list(shape(shp));


    std::cout << "intersection: " << std::endl;
    std::cout << "Enter a list: ";
    list inter = read_list();
    std::cout << "Enter a list: ";
    list sect = read_list();
    write_list(intersection(inter, sect));


    std::cout << "list_union: " << std::endl;
    std::cout << "Enter a list: ";
    list uni = read_list();
    std::cout << "Enter a list: ";
    list on = read_list();
    write_list(list_union(uni, on));


//    std::cout << "Enter a list: ";
//    list rev = read_list();
//    std::cout << "reverse: " << std::endl;
//    write_list(reverse(rev));


    std::cout << "Permutations of the list:" << std::endl;
    std::cout << "Enter a list: ";
    list perm = read_list();
    write_list(permute(perm));

return 0;
}
