#include <bits/stdc++.h>
using namespace std;

#define lint long long int

int main()
{
    // we can do binary search if the vector is sorted 
    vector<lint>v ={24,74,1,58,99,50,13,60,84,67,5,50,50};
    sort(v.begin(),v.end());
    // for checking the elment "14" 
    // we used auto because lower_bound gives addreses not values
    auto find14 = lower_bound(v.begin(),v.end(),14);
    if(find14 != v.end() && *find14==14)
        cout<<"found 14"<<endl;
    else cout<<"not found 14"<<endl;
    // checking position of "50" 
    auto place50 = lower_bound(v.begin(),v.end(),50);
    if(place50 != v.end() && *place50==50)
        cout<<"position of 50 "<<place50 - v.begin()<<endl;
    // count of "50" 
    auto up_50 = upper_bound(v.begin(),v.end(),50);
    auto low_50 = lower_bound(v.begin(),v.end(),50);
    cout<<"count of 50 "<<up_50 - low_50<<endl;
    // To find next value of "50"
    auto next_50 = upper_bound(v.begin(),v.end(),50);
    if(next_50 !=v.end())
        cout<<"next value of 50 "<<*next_50<<endl;
    // what is the first value of vector
    cout<<"first value of vector "<<*v.begin()<<endl;
    //  what is the last value of vector
    cout<<"last value of vector "<<*v.rbegin()<<endl; 
    // what is the second value of vector
    cout<<"second value of vector "<<v[1]<<endl;
    //  what is the last but one value of vector
    cout<<"last but one value  of vector "<<v[v.size()-2]<<endl;
    // print number of elements in the vector
    cout<<"total number of elements in vector"<<v.size()<<endl;
    // print true if the vector is empty else print false
    cout<<"vector is not empty "<<!v.empty()<<endl;

    cout<<endl;cout<<"FOR SET "<<endl;

    // binary search in sets 
    // in set we can't tell the position of an element
    set<lint>st ={24,74,1,58,99,50,13,60,84,67,5,50,50};
    // for checking the elment "14" 
    // we used auto because lower_bound gives addreses not values
    auto sfind14 = st.lower_bound(14);
    if(sfind14 != st.end() && *sfind14==14)
        cout<<"found 14"<<endl;
    else cout<<"not found 14"<<endl;
    // checking position of "50" 
    auto splace50 = st.lower_bound(50);
    if(splace50 != st.end() && *splace50==50)
        cout<<"position of 50 "<<distance(st.begin(),splace50)<<endl;
    // To find next value of "50"
    auto snext_50 = st.upper_bound(50);
    if(snext_50 !=st.end())
        cout<<"next value of 50 "<<*snext_50<<endl;
    // what is the first value of set
    cout<<"first value of vector "<<*st.begin()<<endl;
    //  what is the last value of set
    cout<<"last value of vector "<<*st.rbegin()<<endl; 
    // what is the second value of set
    auto it1 = st.begin();
    it1++; //it =it + 1 does not work in set 
    cout<<"second value of vector "<< *it1 <<endl;
    //  what is the last but one value of set
    auto it2 = st.rbegin();
    it2--; //it2 =it2 - 1 does not work in set 
    cout<<"last but one value of vector "<<*it2<<endl;
    // print number of elements in the set
    cout<<"total number of elements in vector"<<st.size()<<endl;
    // print true if the set is empty else print false
    cout<<"vector is not empty "<<!st.empty()<<endl;    
}