### Program 1: Array Operations

Operations: Insertion, Deletion, Searching, Traversal.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[20],n,i,p,x;
 cin>>n;
 for(i=0;i<n;i++) cin>>a[i];

 // Insert
 cin>>p>>x;
 for(i=n;i>=p;i--)
  a[i]=a[i-1];
 a[p-1]=x;
 n++;

 // Delete
 cin>>p;
 for(i=p-1;i<n-1;i++)
  a[i]=a[i+1];
 n--;

 // Search
 cin>>x;
 for(i=0;i<n;i++)
  if(a[i]==x)
  { cout<<"Found"; break; }

 // Traverse
 for(i=0;i<n;i++)
  cout<<a[i]<<" ";
 getch();
}
```

Input order: n, array elements, insertion position and value, deletion position, search value.

### Program 2: Singly Linked List

Operations: Insert at beginning, Insert at end, Delete node, Display.

```cpp
#include<iostream.h>
#include<conio.h>
struct node
{
 int data;
 node *next;
};
void main()
{
 clrscr();
 node *head=NULL,*t,*n;
 int x,i,k;

 // Insert at beginning
 cin>>x;
 n=new node;
 n->data=x;
 n->next=head;
 head=n;

 // Insert at end
 cin>>x;
 n=new node;
 n->data=x;
 n->next=NULL;
 if(head==NULL) head=n;
 else
 {
  t=head;
  while(t->next!=NULL)
   t=t->next;
  t->next=n;
 }

 // Delete node by value
 cin>>x;
 t=head;
 if(head!=NULL && head->data==x)
 {
  head=head->next;
  delete t;
 }
 else
 {
  while(t!=NULL && t->next!=NULL &&
        t->next->data!=x)
   t=t->next;
  if(t!=NULL && t->next!=NULL)
  {
   n=t->next;
   t->next=n->next;
   delete n;
  }
 }

 // Display
 t=head;
 while(t!=NULL)
 {
  cout<<t->data<<" ";
  t=t->next;
 }
 getch();
}
```

Input order: Beginning value, ending value, value to delete.

### Program 3: Stack Using Array

Operations: Push, Pop, Peek, Display.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int s[10],top=-1,x,i;

 // Push
 for(i=0;i<3;i++)
 {
  cin>>x;
  if(top<9) s[++top]=x;
 }

 // Peek
 if(top==-1) cout<<"Empty";
 else cout<<"\nPeek: "<<s[top];

 // Pop
 if(top==-1) cout<<"Underflow";
 else cout<<"\nPop: "<<s[top--];

 // Display
 cout<<"\nStack: ";
 for(i=top;i>=0;i--)
  cout<<s[i]<<" ";
 getch();
}
```

Input order: Three values to push.

### Program 4: Circular Queue

Operations: Insert, Delete, Display.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int q[5],f=-1,r=-1,x,i;

 // Insert
 for(i=0;i<3;i++)
 {
  cin>>x;
  if((r+1)%5==f)
   cout<<"Full";
  else
  {
   if(f==-1) f=0;
   r=(r+1)%5;
   q[r]=x;
  }
 }

 // Delete
 if(f==-1) cout<<"Empty";
 else
 {
  cout<<"\nDeleted: "<<q[f];
  if(f==r) f=r=-1;
  else f=(f+1)%5;
 }

 // Display
 cout<<"\nQueue: ";
 if(f!=-1)
 {
  i=f;
  while(1)
  {
   cout<<q[i]<<" ";
   if(i==r) break;
   i=(i+1)%5;
  }
 }
 getch();
}
```

Input order: Three values to insert.

### Program 5: Binary Tree Traversals

Operations: Preorder, Inorder, Postorder.

```cpp
#include<iostream.h>
#include<conio.h>
struct node
{
 int data;
 node *l,*r;
};
void pre(node*t)
{
 if(t)
 {
  cout<<t->data<<" ";
  pre(t->l);
  pre(t->r);
 }
}
void in(node*t)
{
 if(t)
 {
  in(t->l);
  cout<<t->data<<" ";
  in(t->r);
 }
}
void post(node*t)
{
 if(t)
 {
  post(t->l);
  post(t->r);
  cout<<t->data<<" ";
 }
}
void main()
{
 clrscr();
 node *a=new node;
 node *b=new node;
 node *c=new node;

 a->data=1; a->l=b; a->r=c;
 b->data=2; b->l=b->r=NULL;
 c->data=3; c->l=c->r=NULL;

 cout<<"Preorder: ";
 pre(a);
 cout<<"\nInorder: ";
 in(a);
 cout<<"\nPostorder: ";
 post(a);
 getch();
}
```

Tree used: Root 1, left child 2, right child 3.

![K Sum Paths | Practice | GeeksforGeeks](https://images.openai.com/static-rsc-4/ik2yLMKLyOZscmSlnEvIfms-2-fsli5FLMjEYeRQNQ1wrRcNQnPrO6Ll9KdZHJukC121FXPI7hZjhmeHbpZIJ0UHM0EXENKLJ3ay3zt2qnoqKUUVaLQHrPOXAZdSG3FTmOLV9RMTlYES4LjEhNMsR_PjkV7gaCG8cyCxOuGlrQAYDuVgNXT9iB5v9Zg8aBIo?purpose=fullsize)

### Program 6: Binary Search Tree (BST)

Operations: Insertion, Deletion, Searching, Display.

```cpp
#include<iostream.h>
#include<conio.h>
struct node
{
 int d;
 node *l,*r;
};
node* insert(node*t,int x)
{
 if(t==NULL)
 {
  t=new node;
  t->d=x;
  t->l=t->r=NULL;
 }
 else if(x<t->d) t->l=insert(t->l,x);
 else if(x>t->d) t->r=insert(t->r,x);
 return t;
}
node* search(node*t,int x)
{
 if(t==NULL || t->d==x) return t;
 if(x<t->d) return search(t->l,x);
 return search(t->r,x);
}
node* del(node*t,int x)
{
 if(t==NULL) return t;
 if(x<t->d) t->l=del(t->l,x);
 else if(x>t->d) t->r=del(t->r,x);
 else
 {
  if(t->l==NULL)
  {
   node*p=t->r;
   delete t;
   return p;
  }
  if(t->r==NULL)
  {
   node*p=t->l;
   delete t;
   return p;
  }
  node*p=t->r;
  while(p->l!=NULL) p=p->l;
  t->d=p->d;
  t->r=del(t->r,p->d);
 }
 return t;
}
void display(node*t)
{
 if(t)
 {
  display(t->l);
  cout<<t->d<<" ";
  display(t->r);
 }
}
void main()
{
 clrscr();
 node*root=NULL;
 int n,x,i;
 cin>>n;
 for(i=0;i<n;i++)
 {
  cin>>x;
  root=insert(root,x);
 }

 cin>>x;
 if(search(root,x)) cout<<"Found";
 else cout<<"Not Found";

 cin>>x;
 root=del(root,x);

 cout<<"\nBST: ";
 display(root);
 getch();
}
```

Input order: Number of nodes, node values, search value, delete value.

### Program 7: BFS Using Adjacency Matrix

Operations: Graph creation, Breadth First Search.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[10][10],q[10],v[10]={0};
 int n,s,f=0,r=0,i,j;
 cin>>n;

 // Adjacency Matrix
 for(i=0;i<n;i++)
  for(j=0;j<n;j++)
   cin>>a[i][j];

 cin>>s;
 q[r++]=s;
 v[s]=1;

 // BFS
 while(f<r)
 {
  s=q[f++];
  cout<<s<<" ";
  for(i=0;i<n;i++)
   if(a[s][i] && !v[i])
   {
    q[r++]=i;
    v[i]=1;
   }
 }
 getch();
}
```

Input order: Number of vertices, adjacency matrix, starting vertex (0-based).

### Program 8: String Pattern Matching

Operations: Brute Force and KMP.

```cpp
#include<iostream.h>
#include<conio.h>
#include<string.h>
void main()
{
 clrscr();
 char s[50],p[20];
 int lps[20],i,j,n,m;
 cin>>s>>p;
 n=strlen(s);
 m=strlen(p);

 // Brute Force
 cout<<"Brute Force: ";
 for(i=0;i<=n-m;i++)
 {
  for(j=0;j<m;j++)
   if(s[i+j]!=p[j]) break;
  if(j==m) cout<<i<<" ";
 }

 // KMP LPS
 lps[0]=0;
 i=1; j=0;
 while(i<m)
 {
  if(p[i]==p[j])
   lps[i++]=++j;
  else if(j!=0)
   j=lps[j-1];
  else
   lps[i++]=0;
 }

 // KMP Search
 cout<<"\nKMP: ";
 i=0; j=0;
 while(i<n)
 {
  if(s[i]==p[j])
  { i++; j++; }

  if(j==m)
  {
   cout<<i-j<<" ";
   j=lps[j-1];
  }
  else if(i<n && s[i]!=p[j])
  {
   if(j!=0) j=lps[j-1];
   else i++;
  }
 }
 getch();
}
```

Input order: Text string, pattern string.

### Program 9: Sorting Algorithms

Operations: Bubble Sort, Selection Sort, Insertion Sort.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[20],b[20],c[20],d[20];
 int n,i,j,t,min;
 cin>>n;
 for(i=0;i<n;i++)
 {
  cin>>a[i];
  b[i]=c[i]=d[i]=a[i];
 }

 // Bubble Sort
 for(i=0;i<n-1;i++)
  for(j=0;j<n-i-1;j++)
   if(b[j]>b[j+1])
   {
    t=b[j]; b[j]=b[j+1];
    b[j+1]=t;
   }
 // Selection Sort
 for(i=0;i<n-1;i++)
 {
  min=i;
  for(j=i+1;j<n;j++)
   if(c[j]<c[min]) min=j;
  t=c[i]; c[i]=c[min]; c[min]=t;
 }
 // Insertion Sort
 for(i=1;i<n;i++)
 {
  t=d[i]; j=i-1;
  while(j>=0 && d[j]>t)
  {
   d[j+1]=d[j];
   j--;
  }
  d[j+1]=t;
 }

 cout<<"\nBubble: ";
 for(i=0;i<n;i++) cout<<b[i]<<" ";

 cout<<"\nSelection: ";
 for(i=0;i<n;i++) cout<<c[i]<<" ";

 cout<<"\nInsertion: ";
 for(i=0;i<n;i++) cout<<d[i]<<" ";
 getch();
}
```

Input order: Number of elements, array elements.

### Program 10: Searching Algorithms

Operations: Linear Search, Binary Search.

```cpp
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[20],n,x,i,l,h,m;
 cin>>n;
 // Input sorted array
 for(i=0;i<n;i++)
  cin>>a[i]; jbl
 cin>>x;
 // Linear Search
 for(i=0;i<n;i++)
  if(a[i]==x)
  {
   cout<<"Linear: Found";
   break;
  }
 if(i==n) cout<<"Linear: Not Found";

 // Binary Search
 l=0; h=n-1;
 while(l<=h)
 {
  m=(l+h)/2;
  if(a[m]==x)
  {
   cout<<"\nBinary: Found";
   break;
  }
  else if(x<a[m]) h=m-1;
  else l=m+1;
 }
 if(l>h) cout<<"\nBinary: Not Found";

 getch();
}
