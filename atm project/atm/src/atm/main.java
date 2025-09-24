package atm;

import java.util.Scanner;

public class main {
	public static void main(String[] args) {
		AtmOperationInterf op = new AtmOperationImpl();
		
		int atmnumber = 12345;
		int atmpin = 123;
		
		Scanner in = new Scanner(System.in);
		System.out.println("Welcome to ATM MAchine !!!");
		
		System.out.print("Enter Atm Number : ");
		int atmNumber = in.nextInt();
		
		System.out.print("Enter Pin: ");
		int pin = in.nextInt();
		
		if((atmnumber == atmNumber) && (atmpin == pin)) {
			while(true) {
				System.out.println("1. view available balance\n2. withdraw amount\n3. deposit amount\n4. view ministatement\n5. exit");
				System.out.println("Enter choice: ");
				int ch = in.nextInt();
				if(ch == 1) {
					op.viewBalance();
				}
				else if(ch == 2) {
					System.out.println("Enter amount the withdraw: ");
					double withdrawAmount = in.nextDouble();
					op.withdrawAmount(withdrawAmount);
				}
				else if (ch==3) {
					System.out.println("Enter amount to deposit: ");
					double depositAmount=in.nextDouble();
					op.depositAmount(depositAmount);
				}
				else if (ch == 4) {
					op.viewMiniStatement();
				}
				else if (ch == 5) {
					System.out.println("Collect your atm card\nThank you for using the atm machine");
					System.exit(0);
				}
				else {
					System.out.println("Please enter the correct choice");
				}
			}
		}
		else {
			System.out.println("Incorrect atm number or pin");
			System.exit(0);
		}
	}
}
