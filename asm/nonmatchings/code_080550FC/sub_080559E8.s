	thumb_func_start sub_080559E8
sub_080559E8:
	push {r4, r5, r6, lr}
	add r6, r1, #0
	add r1, r3, #0
	mov r3, #164
	add r4, r0, #0
	mul r4, r3
	ldr r3, _08055A48
	add r4, r4, r3
	ldr r3, _08055A4C
	ldr r5, [r3, #0]
	sub r3, #108
	add r5, r5, r3
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r3, _08055A50
	lsl r2, r2, #1
	add r4, #18
	add r4, r4, r2
	ldrh r2, [r4, #0]
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #3
	add r0, r0, r3
	ldr r2, [r3, #0]
	add r2, r2, r0
	ldrb r0, [r2, #2]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	add r0, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r0, #128
	lsl r0, r0, #9
	add r6, r6, r0
	add r0, r5, #0
	add r1, r6, #0
	bl sub_080564F4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08055A48:
	.4byte gUnk_030069E4
_08055A4C:
	.4byte gUnk_0828FD8C
_08055A50:
	.4byte gUnk_0825C884
