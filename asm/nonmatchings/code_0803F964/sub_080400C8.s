	thumb_func_start sub_080400C8
sub_080400C8:
	push {r4, r5, r6, r7, lr}
	ldr r6, _08040184
	mov r1, #154
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	ldr r4, [r0, #56]
	ldr r5, [r4, #32]
	mov r1, #20
	ldrsh r0, [r5, r1]
	mov r1, #28
	mov r2, #8
	mov r3, #7
	bl sub_08041448
	mov r0, #181
	lsl r0, r0, #1
	add r7, r6, r0
	ldrb r0, [r7, #0]
	bl sub_08058E2C
	cmp r0, #0
	bge _080400F8
	mov r0, #0
_080400F8:
	mov r1, #23
	mov r2, #15
	mov r3, #7
	bl sub_0804133C
	ldrh r0, [r4, #0]
	strh r0, [r5, #42]
	ldrh r0, [r4, #2]
	strh r0, [r5, #44]
	ldrh r0, [r5, #22]
	strh r0, [r5, #50]
	ldrh r0, [r5, #4]
	strh r0, [r5, #46]
	ldrh r0, [r5, #6]
	strh r0, [r5, #48]
	mov r1, #176
	lsl r1, r1, #1
	add r4, r6, r1
	ldr r0, [r4, #0]
	strh r0, [r5, #52]
	mov r1, #42
	ldrsh r0, [r5, r1]
	mov r1, #23
	mov r2, #10
	mov r3, #7
	bl sub_0804133C
	mov r1, #44
	ldrsh r0, [r5, r1]
	mov r1, #27
	mov r2, #10
	mov r3, #7
	bl sub_0804133C
	mov r0, #42
	ldrsh r1, [r5, r0]
	mov r0, #44
	ldrsh r2, [r5, r0]
	mov r0, #0
	bl sub_08041690
	mov r0, #4
	ldrsh r1, [r5, r0]
	mov r0, #6
	ldrsh r2, [r5, r0]
	mov r0, #1
	bl sub_08041690
	mov r0, #50
	ldrsh r1, [r5, r0]
	mov r0, #2
	mov r2, #100
	bl sub_08041690
	ldr r0, [r4, #0]
	mov r1, #23
	mov r2, #17
	mov r3, #7
	bl sub_08041200
	mov r0, #197
	lsl r0, r0, #7
	ldrb r1, [r7, #0]
	mov r2, #9
	bl sub_0805597C
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08040184:
	.4byte gUnk_03003670
