package com.sj.empmanagementapplication;


import java.util.Scanner;
public class Main {
	
	EmployeeService service = new EmployeeService();
	static boolean ordering = true;
	public static void menu() {
		System.out.println("******************Welcome"
				+ "to employee management system"
				+ "\n1. add employee"
				+ "\n2. view employee"
				+ "\n3. update employee"
				+ "\n4. delete employee"
				+ "\n5. view all employee"
				+ "\n6. Exit");
	}
	
	public static void main(String[] args) {
		Scanner sc = new Scanner(System.in);
		
		
		do {
			System.out.println("Enter your choice ");
			int choice = sc.nextInt();
			switch(choice) {
			case 1:
				System.out.println("Add employee");
				break;
			case 2:
				System.out.println("View Employee");
				break;
			case 3:
				System.out.println("update employee");
				break;
			case 4:
				System.out.println("delete employee");
				break;
			case 5:
				System.out.println("view all employees");
				break;
			case 6:
				System.out.println("Thank you for using the app!");
				System.exit(0);
				break;
			default:
				System.out.println("Please eneter a valid"
						+ " choice");
			}
			
		}while(ordering);
	}
}
