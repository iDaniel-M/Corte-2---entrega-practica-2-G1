#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int maxProfit(vector<int>& prices) {
    int minPrice = INT_MAX;  // Precio minimo visto hasta el momento
    int maxProfit = 0;       // Maxima ganancia encontrada

    for (int price : prices) {
        if (price < minPrice) {
            // Si encontramos un precio mas bajo, actualizamos el minimo
            minPrice = price;
        } else if (price - minPrice > maxProfit) {
            // Si vender hoy da mas ganancia que la mejor hasta ahora, la actualizamos
            maxProfit = price - minPrice;
        }
    }

    return maxProfit;
}

int main() {
    int n;
    cin >> n;  // Cantidad de dias
    vector<int> prices(n);
    for (int i = 0; i < n; ++i) cin >> prices[i];

    cout << maxProfit(prices);
    return 0;
}
