	thumb_func_start sub_080300A4
sub_080300A4:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldr r0, _080300D8
	add r4, r6, #0
	add r4, #180
	ldr r1, [r4, #0]
	str r1, [r0, #0]
	add r0, r5, #4
	mov r2, #4
	ldrsh r1, [r1, r2]
	mov r2, #4
	bl sub_0802FC9C
	ldr r0, [r4, #0]
	add r0, #8
	str r0, [r4, #0]
	add r0, r6, #0
	add r0, #196
	ldr r0, [r0, #0]
	cmp r0, #0
	bne _080300DC
	add r0, r5, #0
	bl sub_0802D3AC
	b _080300EC
_080300D8:
	.4byte gUnk_03000044
_080300DC:
	ldr r0, [r5, #0]
	ldr r1, [r5, #4]
	add r0, r0, r1
	str r0, [r5, #12]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08030060
_080300EC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
