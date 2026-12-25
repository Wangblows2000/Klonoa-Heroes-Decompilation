	thumb_func_start sub_08063000
sub_08063000:
	push {r4, r5, lr}
	add r5, r1, #0
	ldr r1, _0806308C
	ldr r2, [r1, #0]
	ldr r3, _08063090
	add r1, r2, r3
	ldr r1, [r1, #0]
	sub r3, #28
	add r4, r1, r3
	add r4, r2, r4
	lsl r0, r0, #2
	add r1, r1, r2
	add r0, r0, r1
	ldr r1, _08063094
	add r0, r0, r1
	ldr r0, [r0, #0]
	add r4, r4, r0
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r1, #1
	mov r2, #1
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r2, #128
	lsl r2, r2, #9
	add r1, r5, r2
	bl sub_080564F4
	ldr r0, [r4, #8]
	add r0, r4, r0
	mov r3, #130
	lsl r3, r3, #9
	add r1, r5, r3
	bl sub_080564F4
	ldr r0, [r4, #12]
	add r0, r4, r0
	mov r2, #131
	lsl r2, r2, #9
	add r1, r5, r2
	bl sub_080564F4
	ldr r0, [r4, #16]
	add r0, r4, r0
	ldr r3, _08063098
	add r1, r5, r3
	bl sub_080564F4
	ldr r0, [r4, #20]
	add r4, r4, r0
	ldr r0, _0806309C
	add r5, r5, r0
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080564F4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0806308C:
	.4byte gUnk_0828FE54
_08063090:
	.4byte gUnk_0828FD3C
_08063094:
	.4byte gUnk_0828FD24
_08063098:
	.4byte 0x10680
_0806309C:
	.4byte 0x10700
