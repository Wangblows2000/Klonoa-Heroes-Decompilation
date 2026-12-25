	thumb_func_start sub_08017EB8
sub_08017EB8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	mov r8, r0
	ldr r0, _08017F84
	mov r9, r0
	mov r5, #1
	mov r0, #40
	mov r1, #0
	bl sub_0802DFF0
	add r6, r0, #0
	mov r1, r9
	mov r2, #1
	bl sub_0804E594
	add r9, r0
	mov r0, #128
	lsl r0, r0, #3
	add r4, r0, #0
	mov r3, r8
	add r3, #20
	mov r7, #234
	lsl r7, r7, #1
	add r7, r8
_08017EEC:
	mov r2, #7
	add r1, r3, #0
	add r1, #14
_08017EF2:
	add r0, r5, #0
	orr r0, r4
	strh r0, [r1, #0]
	add r5, #1
	sub r1, #2
	sub r2, #1
	cmp r2, #0
	bge _08017EF2
	add r3, #64
	cmp r3, r7
	ble _08017EEC
	ldr r4, _08017F88
	add r0, r6, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	ldr r0, _08017F8C
	add r0, r8
	str r0, [r4, #4]
	ldr r0, _08017F90
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	mov r0, #40
	mov r1, #1
	bl sub_0802DFF0
	add r6, r0, #0
	mov r1, r9
	mov r2, #1
	bl sub_0804E594
	mov r4, #0
	mov r0, #128
	lsl r0, r0, #3
	add r7, r0, #0
	mov r0, #133
	lsl r0, r0, #2
	add r0, r8
	mov r12, r0
_08017F40:
	mov r2, #7
	add r3, r4, #1
	lsl r0, r4, #6
	add r0, r12
	add r1, r0, #0
	add r1, #14
_08017F4C:
	add r0, r5, #0
	orr r0, r7
	strh r0, [r1, #0]
	add r5, #1
	sub r1, #2
	sub r2, #1
	cmp r2, #0
	bge _08017F4C
	add r4, r3, #0
	cmp r4, #7
	ble _08017F40
	ldr r4, _08017F88
	add r0, r6, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	ldr r0, _08017F94
	add r0, r8
	str r0, [r4, #4]
	ldr r0, _08017F90
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08017F84:
	.4byte 0x4020
_08017F88:
	.4byte 0x40000D4
_08017F8C:
	.4byte 0x414
_08017F90:
	.4byte 0x84000008
_08017F94:
	.4byte 0x434
