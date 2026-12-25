	thumb_func_start Entity86_State6
Entity86_State6:
	push {r4, r5, lr}
	add r1, r0, #0
	ldr r2, [r1, #68]
	ldr r0, [r1, #72]
	cmp r0, #0
	bne _08003B18
	ldrb r0, [r1, #1]
	cmp r0, #134
	bne _08003AE4
	ldr r0, [r2, #4]
	ldr r3, _08003AE0
	b _08003AEA
_08003AE0:
	.4byte 0xFFFFF000
_08003AE4:
	ldr r0, [r2, #4]
	mov r3, #128
	lsl r3, r3, #5
_08003AEA:
	add r0, r0, r3
	str r0, [r1, #4]
	ldr r0, [r2, #8]
	mov r3, #144
	lsl r3, r3, #5
	add r0, r0, r3
	str r0, [r1, #8]
	ldr r0, [r2, #12]
	str r0, [r1, #12]
	mov r0, #0
	str r0, [r1, #36]
	str r0, [r1, #32]
	str r0, [r1, #28]
	str r0, [r1, #24]
	str r0, [r1, #20]
	str r0, [r1, #16]
	mov r0, #7
	strb r0, [r1, #2]
	ldr r2, _08003B34
	ldrb r1, [r2, #7]
	sub r0, #20
	and r0, r1
	strb r0, [r2, #7]
_08003B18:
	ldr r4, _08003B38
	mov r0, #147
	lsl r0, r0, #2
	add r5, r4, r0
_08003B20:
	add r0, r4, #0
	bl sub_080041B8
	add r4, #84
	cmp r4, r5
	ble _08003B20
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08003B34:
	.4byte gUnk_020316C0
_08003B38:
	.4byte gUnk_0203170C
