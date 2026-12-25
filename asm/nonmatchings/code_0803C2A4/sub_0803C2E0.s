	thumb_func_start sub_0803C2E0
sub_0803C2E0:
	push {r4, lr}
	ldr r3, _0803C32C
	mov r2, #154
	lsl r2, r2, #1
	add r1, r3, r2
	ldr r4, [r1, #0]
	add r1, r3, #0
	add r1, #204
	ldrb r2, [r1, #0]
	add r1, #4
	strb r2, [r1, #0]
	sub r1, #3
	ldrb r1, [r1, #0]
	add r2, r3, #0
	add r2, #209
	strb r1, [r2, #0]
	ldrb r1, [r0, #9]
	add r2, #1
	strb r1, [r2, #0]
	ldrb r1, [r0, #10]
	add r2, #1
	strb r1, [r2, #0]
	add r2, #1
	mov r1, #1
	strb r1, [r2, #0]
	ldrb r1, [r0, #13]
	add r0, r3, #0
	add r0, #213
	strb r1, [r0, #0]
	add r0, r4, #0
	bl sub_0803F3EC
	add r0, r4, #0
	bl sub_0803F398
	pop {r4}
	pop {r1}
	bx r1
_0803C32C:
	.4byte gUnk_03003670
