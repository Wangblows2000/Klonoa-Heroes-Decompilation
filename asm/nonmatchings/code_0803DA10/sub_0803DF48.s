	thumb_func_start sub_0803DF48
sub_0803DF48:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, _0803DF8C
	ldr r1, _0803DF90
	add r5, r0, r1
	mov r0, #0
	strb r0, [r5, #0]
	add r0, r4, #0
	mov r1, #1
	mov r2, #1
	mov r3, #0
	bl sub_0803DBD4
	cmp r0, #1
	bne _0803DF68
	strb r0, [r5, #0]
_0803DF68:
	add r0, r4, #0
	bl sub_0803F888
	cmp r0, #199
	ble _0803DF76
	bl sub_08038C3C
_0803DF76:
	mov r0, #150
	lsl r0, r0, #1
	mov r2, #2
	neg r2, r2
	mov r1, #9
	bl sub_0803823C
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0803DF8C:
	.4byte gUnk_03003670
_0803DF90:
	.4byte 0x101
