//linear search using integers
// #include<iostream>
// using namespace std;
// int main()
// {
//   int n,key;
//   cout<<"Enter no. of elements: ";
//   cin>>n;
//    int a[n];
//    cout<<"Enter elements: ";
//   for(int i=0;i<n;i++){
//    cin>>a[i];
//   }
//   cout<<"Enter elements to search: ";
//   cin>>key;
//   for(int i=0;i<n;i++){
//    if ( a[i]==key){
//   cout<<"Found at position: "<<i+1;
//   return 0;
//     }
//    } 
//   cout<<"Not found ";
//   return 0;
// }

//Linear search using characters 

#include<iostream>
using namespace std;
int main()
{
  int n;
  char key;
  cout<<"Enter size: ";
  cin>>n;
   char a[n];
   cout<<"Enter characters: ";
  for(int i=0;i<n;i++){
   cin>>a[i];
  }
  cout<<"Enter character to search: ";
  cin>>key;
  for(int i=0;i<n;i++){
   if ( a[i]==key){
  cout<<"Found at position: "<<i+1;
  return 0;
    }
   } 
  cout<<"Not found ";
  return 0;
}