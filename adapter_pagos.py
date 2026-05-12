class PagoDolares:
    def pagar(self, monto_dolares):
        return f"Pago realizado por {monto_dolares:.2f} dolares"


class AdaptadorPagoSoles:
    def __init__(self, servicio_pago, tipo_cambio):
        self.servicio_pago = servicio_pago
        self.tipo_cambio = tipo_cambio

    def pagar_en_soles(self, monto_soles):
        monto_dolares = monto_soles / self.tipo_cambio
        return self.servicio_pago.pagar(monto_dolares)


pago_dolares = PagoDolares()
adaptador = AdaptadorPagoSoles(pago_dolares, 3.70)

print(adaptador.pagar_en_soles(370))
