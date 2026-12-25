	thumb_func_start sub_08027D60
sub_08027D60:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r4, r0, #0
	add r5, r1, #0
	ldr r6, _08027DE4
	ldr r0, [r6, #0]
	str r4, [r0, #48]
	ldr r0, _08027DE8
	mov r1, #0
	bl sub_08027D24
	mov r1, #128
	lsl r1, r1, #2
	mov r8, r1
	add r1, r4, #0
	mov r2, r8
	bl CpuFastSet
	mov r0, #128
	lsl r0, r0, #4
	add r1, r4, r0
	str r1, [r6, #0]
	ldr r2, _08027DEC
	add r1, r4, r2
	add r0, r4, r0
	str r1, [r0, #32]
	mov r2, #0
	strh r2, [r0, #16]
	mov r1, #12
	strh r1, [r0, #18]
	ldr r3, _08027DF0
	add r1, r4, r3
	str r1, [r0, #36]
	strh r2, [r0, #20]
	mov r1, #32
	strh r1, [r0, #22]
	ldr r3, _08027DF4
	add r1, r4, r3
	ldr r3, _08027DF8
	add r5, r5, r3
	str r1, [r0, #40]
	strh r2, [r0, #24]
	lsr r5, r5, #3
	strh r5, [r0, #26]
	ldr r1, _08027DFC
	str r1, [r0, #44]
	strh r2, [r0, #28]
	mov r1, r8
	strh r1, [r0, #30]
	mov r0, #0
	mov r1, #0
	bl sub_08027E00
	ldr r0, [r6, #0]
	ldr r3, [r0, #48]
	mov r0, #15
	mov r1, #1
	mov r2, #1
	bl sub_08054FD4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08027DE4:
	.4byte gUnk_03000000
_08027DE8:
	.4byte 0x504A424F
_08027DEC:
	.4byte 0x834
_08027DF0:
	.4byte 0x9B4
_08027DF4:
	.4byte 0xBB4
_08027DF8:
	.4byte 0xFFFFFC4C
_08027DFC:
	.4byte 0x6012000
