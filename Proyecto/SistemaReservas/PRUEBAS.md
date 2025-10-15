# Registro de Pruebas del Sistema de Reservas

## Autor
**Daniel Steven Muñoz Culma**

## Fecha de pruebas
15 de octubre de 2025

---

### 🔹 Prueba 1 – Registrar reservas
**Acción:** Registrar tres reservas consecutivas.  
**Resultado esperado:** Las tres se registran correctamente, la cuarta muestra “No hay mesas disponibles”.  
✅ Resultado: Correcto.

| Cliente | Personas | Fecha | Hora | Resultado |
|----------|-----------|--------|------|------------|
| Juan     | 2         | 10/10/2025 | 19:00 | OK |
| María    | 4         | 10/10/2025 | 19:00 | OK |
| Pedro    | 3         | 11/10/2025 | 20:00 | OK |

---

### 🔹 Prueba 2 – Consultar reservas por fecha
**Acción:** Consultar reservas del 10/10/2025.  
**Resultado esperado:** Mostrar Juan y María.  
✅ Resultado: Correcto.

---

### 🔹 Prueba 3 – Cancelar reserva
**Acción:** Cancelar la reserva de María (10/10/2025).  
**Resultado esperado:** La reserva desaparece al consultar nuevamente.  
✅ Resultado: Correcto.

---

### 🔹 Prueba 4 – Ver disponibilidad
**Acción:** Ver disponibilidad para 10/10/2025 a las 19:00.  
**Resultado esperado:** Mesas ocupadas: 1 / Mesas disponibles: 2.  
✅ Resultado: Correcto.

---

### 🔹 Prueba 5 – Salida
**Acción:** Seleccionar opción 5.  
**Resultado esperado:** Termina el programa mostrando mensaje de cierre.  
✅ Resultado: Correcto.
