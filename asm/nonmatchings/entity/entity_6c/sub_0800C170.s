	thumb_func_start sub_0800C170
sub_0800C170:
	push {r4, r5, r6, r7, lr}
	sub sp, #32
	ldrb r0, [r0, #23]
	bl sub_08054F2C
	mov r4, #10
	lsl r7, r0, #4
	add r6, r7, #0
	add r5, sp, #20
_0800C182:
	add r0, r6, r4
	mov r1, #1
	bl sub_08054F80
	strh r0, [r5, #0]
	add r5, #2
	add r4, #1
	cmp r4, #15
	ble _0800C182
	add r6, sp, #20
	ldr r0, _0800C1C4
	add r5, r7, r0
	mov r4, #4
_0800C19C:
	ldrh r1, [r6, #0]
	add r0, r5, #0
	bl sub_08054F94
	add r6, #2
	add r5, #1
	sub r4, #1
	cmp r4, #0
	bge _0800C19C
	mov r1, #133
	lsl r1, r1, #1
	add r0, r7, r1
	mov r1, sp
	ldrh r1, [r1, #30]
	bl sub_08054F94
	add sp, #32
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800C1C4:
	.4byte 0x10B
