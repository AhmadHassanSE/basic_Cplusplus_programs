//
//#include<iostream>
//using namespace std;
//void inputarray(int matrix[][5]);
//void average(int matrix[][5]);
//void minfood(int matrix[][5]);
//void maxfood(int matrix[][5]);
//int main()
//{
//	int matrix[3][5]={0};
//	inputarray(matrix);
//	average(matrix);
//	 minfood(matrix);
//	 maxfood(matrix);
//	 system("pause");
//	 return 0;
//}
//void inputarray(int matrix[][5])
//{
//	int i=0,j=0;
//	for(i=0;i<3;i++)
//	{
//		for(j=0;j<5;j++)
//		{
//			cout<<"Enter food eaten by monkey on day"<<endl;
//			cin>>matrix[i][j];
//			if(matrix[i][j]<0)
//			{
//				cout<<"Error!:"<<endl;
//				break;
//			}
//			else;
//		}
//	}
//}
//void average(int matrix[][5])
//{
//    int average1=0,average2=0,average3=0,average4=0;
//	average1=(matrix[0][1]+matrix[1][1]+matrix[2][1])/3;
//	average2=(matrix[0][2]+matrix[1][2]+matrix[2][2])/3;
//	average3=(matrix[0][3]+matrix[1][3]+matrix[2][3])/3;
//	average4=(matrix[0][4]+matrix[1][4]+matrix[2][4])/3;
//	cout<<"Average of monkey during day1 "<<average1<<endl;
//	cout<<"Average of monkey during day2 "<<average2<<endl;
//	cout<<"Average of monkey during day3 "<<average3<<endl;
//	cout<<"Average of monkey during day4 "<<average4<<endl;
//
//}
//void minfood(int matrix[][5])
//{
//	int min=0,temp=20;
//	for(int i=0;i<3;i++)
//
//	{
//		for(int j=0;j<5;j++)
//		{
//			if(matrix[i][j]<temp)
//			{
//				min=matrix[i][j];
//				temp=min;
//			}
//		}
//	}
//	cout<<"Minimum amount of food consumed:"<<min;
//}
//void maxfood(int matrix[][5])
//{
//	int max=0,temp=0;
//	for(int i=0;i<3;i++)
//
//	{
//		for(int j=0;j<5;j++)
//		{
//			if(matrix[i][j]>temp)
//			{
//				max=matrix[i][j];
//				temp=max;
//			}
//		}
//	}
//	cout<<"Maximum amount of food consumed:"<<max;
//}