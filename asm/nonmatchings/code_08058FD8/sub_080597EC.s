	thumb_func_start sub_080597EC
sub_080597EC:
	push {r4, lr}
	mov r3, #164
	mul r1, r3
	ldr r3, _08059838
	add r1, r1, r3
	ldr r4, _0805983C
	lsl r2, r2, #1
	add r1, #160
	add r1, r1, r2
	mov r2, #0
	ldrsh r1, [r1, r2]
	lsl r1, r1, #1
	mov r2, #247
	lsl r2, r2, #1
	add r3, r3, r2
	add r1, r1, r3
	ldrh r1, [r1, #0]
	lsl r1, r1, #7
	ldr r2, _08059840
	add r1, r1, r2
	ldr r2, [r4, #0]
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
_08059838:
	.4byte gUnk_030069E4
_0805983C:
	.4byte gUnk_0825C88C
_08059840:
	.4byte gUnk_0825C884
