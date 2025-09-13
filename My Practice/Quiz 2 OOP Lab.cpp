#include<iostream>
#include<string>
using namespace std;

class Product
{
	protected:
		string product_name;
		int product_ID;
		float product_price;
		int product_quantity;
		
	public:
	    Product(): product_name(""), product_ID(0), product_price(0.0), product_quantity(0) {}
	    Product(string product_name, int product_ID, float product_price, int product_quantity):product_name(product_name), product_ID(product_ID), product_price(product_price), product_quantity(product_quantity) {}
	    
	    virtual void display()
	    {
	    	cout << "Product Details:" << endl;
	    	cout << "Name: " << product_name << endl;
	    	cout << "Product ID: " << product_ID << endl;
	    	cout << "Price: " << product_price << endl;
	    	cout << "Quantity: " << product_quantity << endl;
		}
		
		virtual float calculateprofit(int salesQuantity) const = 0;
		
		friend float Profit_Calculator(Product &P, int product_quantity);
		
		
		friend bool operator< (Product &p1, Product &p2) 
		{
        	return p1.calculateprofit(1) < p2.calculateprofit(1);// 1 indicates the product quantity.
    	}
};

class Electronics: public Product
{
	private:
		int warranty_period;
		float power_consumption;
	public:
		Electronics(string product_name, int product_ID, float product_price, int product_quantity, int warranty_period, float power_consumption):Product(product_name, product_ID, product_price, product_quantity), warranty_period(warranty_period), power_consumption(power_consumption) {}
	    
		void display() override
		{
			Product::display();
			cout << "Warranty Period: " << warranty_period << " months" << endl;
			cout << "Power Consumption: " << power_consumption << " watts" << endl;
		}
		
		float calculateprofit(int salesQuantity) const override
		{
			
			return (product_price * salesQuantity) * 0.5;// assuming profit mergin is 50%.
		}
};

class Clothing: public Product
{
	private:
		string size;
		string material;
		
	public:
		Clothing(string product_name, int product_ID, float product_price, int product_quantity, string size, string material):
			Product(product_name, product_ID, product_price, product_quantity), size(size), material(material) {}
		
		void display() override
		{
			Product::display();
			cout << "Cloth Size: " << size << endl;
			cout << "Cloth Material: " << material << endl;
		}
		
		float calculateprofit(int salesQuantity) const override
		{
			
			return (product_price * salesQuantity) * 0.25;//assuming profit margin as 50%.
		}
};

float Profit_Calculator(Product &P, int salesQuantity)
{
	return P.calculateprofit(salesQuantity);
}

int main()
{
	Electronics E1("Smartphone", 123, 1299.9, 5, 12, 500);
	Clothing C1("Shirt", 234, 399.99, 100, "Medium", "Cotton");
	
	cout << "Electronics Details:" << endl;
	E1.display();
	cout << endl;
	
	cout << "Clothing Details:" << endl;
	C1.display();
	cout << endl;

	// Calculating profit for electronics and clothing
	int electronicSalesQuantity = 20;
	int clothingSalesQuantity = 50;

	float electronicProfit = Profit_Calculator(E1, electronicSalesQuantity);
	float clothingProfit = Profit_Calculator(C1, clothingSalesQuantity);

	cout << "Profit from selling electronics: " << electronicProfit << endl;
	cout << "Profit from selling clothing: " << clothingProfit << endl;
	cout<<endl;
	
	// Comparing products based on profit
	if (E1 < C1) 
	{
	    cout << "Electronics generate less profit compared to clothing." << endl;
	} 
	else 
	{
	    cout << "Clothing generate less profit compared to electronics." << endl;
	}

	return 0;
}
