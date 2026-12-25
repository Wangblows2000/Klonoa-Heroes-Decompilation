	thumb_func_start sub_08046DD0
sub_08046DD0:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _08046DEC
	ldr r0, [r4, #52]
	bl sub_080345F0
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_08046DEC:
	pop {r4, r5}
	pop {r0}
	bx r0
