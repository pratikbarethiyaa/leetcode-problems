class Cashier {
    int customerNo;
    int n;
    int discount;
    int prodWithPrice[];

    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.customerNo=0;
        this.n=n;
        this.discount=discount;
        prodWithPrice=new int[201];
        for(int i=0;i<products.length;i++){
            prodWithPrice[products[i]]=prices[i];
        }
    }
    
    public double getBill(int[] product, int[] amount) {
        customerNo++;
        double totalBill=0;

        for(int i=0;i<product.length;i++){
            int prod=product[i];
            totalBill+=(prodWithPrice[prod]*amount[i]);
        }
        if(customerNo%n==0){
            totalBill = totalBill * ((100D - discount) / 100D);
        }
        return totalBill;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.getBill(product,amount);
 */