package com.sj.empmanagementapplication;

import java.util.HashSet;

import java.util.Scanner;

public class EmployeeService {
	
	HashSet<Employee> empset = new HashSet<Employee>();
	
	Employee emp1 = new Employee(101,"Shital",24,"IT",
			"Developer",25000);
	Employee emp2 = new Employee(102,"Meena",26,"CO",
			"Tester",57000);
	Employee emp3 = new Employee(103,"Bob",20,"Admin",
			"DevOps Eng",5000);
	Employee emp4 = new Employee(104,"Max",27,"CO",
			"System Eng",70000);
	
	Scanner sc = new Scanner(System.in);
	
	int id;
	String name;
	int age;
	String department;
	String designation;
	double sal;
	
	public EmployeeService() {
		
		empset.add(emp1);
		empset.add(emp2);
		empset.add(emp3);
		empset.add(emp4);
		
	}
	
	
}
