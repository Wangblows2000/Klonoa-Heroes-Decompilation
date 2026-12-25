	thumb_func_start sub_08059794
sub_08059794:
	push {r4, lr}
	mov r2, #164
	mul r1, r2
	ldr r2, _080597E0
	add r1, r1, r2
	ldr r3, _080597E4
	add r2, r1, #0
	add r2, #88
	mov r4, #0
	ldrsh r2, [r2, r4]
	lsl r2, r2, #1
	add r1, #92
	add r1, r1, r2
	ldrh r2, [r1, #0]
	lsl r1, r2, #4
	sub r1, r1, r2
	lsl r1, r1, #3
	ldr r2, _080597E8
	add r1, r1, r2
	ldr r2, [r3, #0]
	add r2, r2, r1
	ldrb r1, [r2, #0]
	strb r1, [r0, #0]
	ldrb r1, [r2, #1]
	strb r1, [r0, #1]
	ldrb r1, [r2, #2]
	add r1, #48
	strb r1, [r0, #2]
	ldrb r1, [r2, #3]
	add r1, #48
	strb r1, [r0, #3]
	ldrb r1, [r2, #4]
	add r1, #48
	strb r1, [r0, #4]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080597E0:
	.4byte gUnk_030069E4
_080597E4:
	.4byte gUnk_0825C888
_080597E8:
	.4byte gUnk_0825C884
