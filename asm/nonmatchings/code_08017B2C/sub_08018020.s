	thumb_func_start sub_08018020
sub_08018020:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r1, _0801807C
	add r0, r6, r1
	mov r1, #0
	strb r1, [r0, #0]
	mov r2, #140
	lsl r2, r2, #3
	add r0, r6, r2
	strb r1, [r0, #0]
	mov r0, #255
	strb r0, [r6, #11]
	mov r7, #0
	mov r5, #0
	mov r0, #142
	lsl r0, r0, #3
	add r4, r6, r0
_08018042:
	add r0, r5, #0
	bl sub_08017D70
	cmp r0, #0
	beq _08018068
	mov r1, #141
	lsl r1, r1, #3
	add r0, r6, r1
	add r0, r0, r7
	strb r5, [r0, #0]
	add r0, r5, #0
	bl sub_08017D90
	cmp r0, #0
	beq _08018062
	mov r0, #1
_08018062:
	strb r0, [r4, #0]
	add r4, #1
	add r7, #1
_08018068:
	add r5, #1
	cmp r5, #7
	ble _08018042
	ldr r2, _0801807C
	add r0, r6, r2
	strb r7, [r0, #0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801807C:
	.4byte 0x45F
