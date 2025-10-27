#include<iostream>
#include<cmath>
#include<string>
using namespace std ;



// ASSIGNMENT - 2


//1.







// int main() {
//     int n, key;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) cin >> arr[i];
//     cin >> key;

//     int linearIndex = -1;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == key) {
//             linearIndex = i;
//             break;
//         }
//     }
//     if (linearIndex != -1)
//         cout << "Linear Search: Element found at index " << linearIndex << endl;
//     else
//         cout << "Linear Search: Element not found" << endl;

//     int left = 0, right = n - 1, mid, binaryIndex = -1;
//     while (left <= right) {
//         mid = left + (right - left) / 2;
//         if (arr[mid] == key) {
//             binaryIndex = mid;
//             break;
//         } else if (arr[mid] < key) {
//             left = mid + 1;
//         } else {
//             right = mid - 1;
//         }
//     }
//     if (binaryIndex != -1)
//         cout << "Binary Search: Element found at index " << binaryIndex << endl;
//     else
//         cout << "Binary Search: Element not found" << endl;

//     return 0;
// }





// 2.



// void bubblesort(int *arr,int n){


//     for (int i = 0 ; i<n-1 ; i++){
//            bool flag = false;
//         for (int j  = 0 ; j<n-i-1 ; j++){
//             if (arr[j]>arr[j+1]){
//                  flag =  true;
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//         if (!flag) break;
//     }
//     return;
// }

// int main(){
//     int n ;
//     cout<<"enter n : ";
//     cin>>n;
//     int arr[n];
//     cout<<"enter elements of array : ";
//     for(int i = 0; i < n ; i++){
//         cin>>arr[i];
//     }
//     bubblesort(arr,n);
//     for(int i = 0 ; i < n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 100;
// }




//3(a).


// int main(){
//     int n ;
//     cout<<"enter n : " ;
//     cin>>n;
//     int missing_no ;
//     int arr[n-1];
//     cout<<"enter ele of arr : " ;
//     for(int i = 0 ; i<n-1 ; i++){
//         cin>>arr[i];
//     }

//     for(int j = 0 ; j<n-1 ; j++){
//         if(arr[j] != j+1){
//             missing_no = j+1 ;
//             cout<<"our missing no. is : "<<missing_no<<endl ;
//             break;
//         }
//     }
//     return 0 ;
// }



//3.(b)




// int main() {
//     int n;
//     cout<<"enter n : ";
//     cin >> n;
//     int arr[n-1];
//     cout<<"enter ele of arr : ";
//     for (int i = 0; i < n-1; i++) cin >> arr[i];
//     int left = 0, right = n-2, mid;
//     while (left <= right) {
//         mid = left + (right - left) / 2;
//         if (arr[mid] == mid + 1)
//             left = mid + 1;
//         else
//             right = mid - 1;
//     }
//     cout<<"our missing no. : " ;
//     cout << left + 1;
//     return 0;
// }




//4(a).


// int main(){
//     string c = "Harshjot";
//     string d = "Singh";
//     int a = c.length();
//     int b = d.length();
//     for (int i = 0 ; i<a ; i++){
//         cout<<c[i];
//     }
//      for (int i = 0 ; i<b ; i++){
//         cout<<d[i];
//     }

// }


//4(b).




// int main(){
//     string c = "hgnis tojhsrah";
//     int a = c.length();
//     if (a%2==0){
//     for (int i = 0 ; i<a/2 ; i++){
//         for(int j = a-i-1 ; j<= a-i-1 ; j++){
//             swap(c[i],c[j]);
//         }
//       }
//     }
//     cout<<c;
// }




//4(c).



// int main(){
//  string c ;
//  cout<<"enter c : " ;
//  cin>>c ;
//  string k = "aeiou";
//  int n = c.length();
//  for(int i = 0 ; i<=(n-1) ; i++){
//      for(int j = 0 ; j<=4 ; j++){
//          if (c[i]==k[j]){
//              c.erase(i,1);
//              i--;
//              break ;
//          }
//      }
//  }
//  cout<<c ;
// }



//4(d).



// int main(){
//     int n ;
//     cout<<"enter n : ";
//     cin>>n;
//     string arr[n];
//     cout<<"enter ele of arr : ";
//     for(int i = 0 ; i<=n-1 ; i++){
//         cin>>arr[i];
//     }
//     for(int i = 0 ; i<n-1 ; i++){
//         for( int j = 0 ; j<n-1-i ; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]) ;
//             }
//         }
//     }
//     for(int i = 0 ; i<=n-1 ; i++){
//         cout<<arr[i]<<" ";
//     }

//}



//4(e).




// int main(){
//     string c ;
//     cout<<"enter c : ";
//     cin>>c;
//     int a = c.length() ;
//     int arr1[a];
//     int arr2[a];
//     for(int i = 0 ; i<a ; i++){
//         arr1[i] = (int)c[i];
//     }
//     for(int i = 0 ; i<a ; i++){
//         arr2[i] = arr1[i]-32;
//     }
//     for(int i = 0 ; i<a ; i++){
//     cout<<char(arr2[i]);
//     }
// }

//5(a).



// int main() {
//     int n;
//     cout<<"ENTER n : ";
//     cin >> n;
//     int d[n];
//     cout<<"ENTER DIAGONAL ELE : ";
//     for(int i=0;i<n;i++) cin >> d[i];
//     cout<<endl;
    
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i==j) cout << d[i] << " ";
//             else cout << 0 << " ";
//         }
//         cout << endl;
//     }
// }




//5(b).


// int main() {
//     int n; cin >> n;
//     int d[n], u[n-1], l[n-1];
//     for(int i=0;i<n;i++) cin >> d[i];
//     for(int i=0;i<n-1;i++) cin >> u[i];
//     for(int i=0;i<n-1;i++) cin >> l[i];
//     cout<<endl<<endl;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i==j) cout << d[i] << " ";
//             else if(i==j-1) cout << u[i] << " ";
//             else if(i==j+1) cout << l[j] << " ";
//             else cout << 0 << " ";
//         }
//         cout << endl;
//     }
// }



//5(c).


// int main() {
//     int n; cin >> n;
//     int l[n*(n+1)/2], k=0;
//     for(int i=0;i<n;i++)
//         for(int j=0;j<=i;j++)
//             cin >> l[k++];
//     k=0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i>=j) cout << l[k++] << " ";
//             else cout << 0 << " ";
//         }
//         cout << endl;
//     }



// }



//5(d).



// int main() {
//     int n; cin >> n;
//     int u[n*(n+1)/2], k=0;
//     for(int i=0;i<n;i++)
//         for(int j=i;j<n;j++)
//             cin >> u[k++];
//     k=0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i<=j) cout << u[k++] << " ";
//             else cout << 0 << " ";
//         }
//         cout << endl;
//     }
// }



//5(e).




// int main() {
//     int n; cin >> n;
//     int s[n*(n+1)/2], k=0;
//     for(int i=0;i<n;i++)
//         for(int j=i;j<n;j++)
//             cin >> s[k++];
//     k=0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i<=j) cout << s[k + (j-i)] << " ";
//             else cout << s[(j*(2*n-j+1))/2 + (i-j)] << " ";
//         }
//         cout << endl;
//     }
// }




//6(a).


// int main() {
//     int m,n,t;
//     cin>>m>>n>>t;
//     int a[t][3],b[t][3];
//     for(int i=0;i<t;i++) cin>>a[i][0]>>a[i][1]>>a[i][2];
//     for(int i=0;i<t;i++){
//         b[i][0]=a[i][1];
//         b[i][1]=a[i][0];
//         b[i][2]=a[i][2];
//     }
//     for(int i=0;i<t;i++) cout<<b[i][0]<<" "<<b[i][1]<<" "<<b[i][2]<<endl;
// }





//6(b).




// int main() {
//     int m,n,t1,t2;
//     cin>>m>>n>>t1;
//     int a[t1][3];
//     for(int i=0;i<t1;i++) cin>>a[i][0]>>a[i][1]>>a[i][2];
//     cin>>t2;
//     int b[t2][3];
//     for(int i=0;i<t2;i++) cin>>b[i][0]>>b[i][1]>>b[i][2];
//     int i=0,j=0;
//     while(i<t1 && j<t2){
//         if(a[i][0]<b[j][0] || (a[i][0]==b[j][0] && a[i][1]<b[j][1])){cout<<a[i][0]<<" "<<a[i][1]<<" "<<a[i][2]<<endl; i++;}
//         else if(b[j][0]<a[i][0] || (b[j][0]==a[i][0] && b[j][1]<a[i][1])) {cout<<b[j][0]<<" "<<b[j][1]<<" "<<b[j][2]<<endl; j++;}
//         else {cout<<a[i][0]<<" "<<a[i][1]<<" "<<a[i][2]+b[j][2]<<endl; i++; j++;}
//     }
//     while(i<t1){cout<<a[i][0]<<" "<<a[i][1]<<" "<<a[i][2]<<endl;i++;}
//     while(j<t2){cout<<b[j][0]<<" "<<b[j][1]<<" "<<b[j][2]<<endl;j++;}
// }





//6(c).




// int main() {
//     int m,n,p,t1,t2;
//     cin>>m>>n>>t1;
//     int a[t1][3];
//     for(int i=0;i<t1;i++) cin>>a[i][0]>>a[i][1]>>a[i][2];
//     cin>>n>>p>>t2;
//     int b[t2][3];
//     for(int i=0;i<t2;i++) cin>>b[i][0]>>b[i][1]>>b[i][2];
//     int c[m][p];
//     for(int i=0;i<m;i++) for(int j=0;j<p;j++) c[i][j]=0;
//     for(int i=0;i<t1;i++)
//         for(int j=0;j<t2;j++)
//             if(a[i][1]==b[j][0])
//                 c[a[i][0]][b[j][1]]+=a[i][2]*b[j][2];
//     for(int i=0;i<m;i++)
//         for(int j=0;j<p;j++)
//             if(c[i][j]!=0) cout<<i<<" "<<j<<" "<<c[i][j]<<endl;
// }





//7.



// int main(){
//     int n ;
//     cout<<"enter n : ";
//     cin>>n;
//     int arr[n];
//     int c = 0;
//     cout<<" enter ele of array : ";
//     for (int i = 0 ; i<=n-1 ; i++){

//         cin>>arr[i];

//     }

//     for (int i = 0 ; i<n-1 ; i++ ){
//         for(int j = i+1 ; j<=n-1 ; j++){
//             if(arr[i]>arr[j]){
//                 c++ ;
//              cout<<"("<<i<<","<<j<<")"<<endl;
//             }
//         }
//      }

//     cout<<"there are "<<c<<" inversion pairs in our array " ;
//     return 90 ;

// }





//8.





// int main(){
//     int n ;
//     cout<<"enter n : ";
//     cin>>n;
//     int arr[n];
//     int c = n ;
//     cout<<"enter values of array : " ;
//     for(int i = 0 ; i<=n-1 ; i++){
//         cin>>arr[i];
//     }

//     for(int j = 0 ; j<n-1 ; j++){
//         for(int k = n-1 ; k>0 ; k-- ){
//              if(j<k){
//               if(arr[j]==arr[k]){
//                  c-- ;
//             }
//           }
//         }
//         if (arr[j]==arr[j+1]){
//             break ;
//         }
//     }

//     cout<<"the number of distinct elements in array are : "<<c<<endl ;
//     for(int i = 0 ; i<=n-1 ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 10010;
// }













