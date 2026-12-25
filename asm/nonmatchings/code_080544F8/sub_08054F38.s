	thumb_func_start sub_08054F38
sub_08054F38:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	lsl r1, r1, #11
	ldr r0, _08054F6C
	add r1, r1, r0
	mov r5, #0
_08054F44:
	add r2, r6, #0
	mov r4, #15
	mov r3, #0
_08054F4A:
	cmp r3, #0
	beq _08054F58
	ldrh r0, [r1, #4]
	ldrh r7, [r2, #0]
	cmp r0, r7
	bne _08054F58
	sub r4, #1
_08054F58:
	add r3, #1
	add r1, #8
	add r2, #2
	cmp r3, #15
	ble _08054F4A
	cmp r4, #0
	bne _08054F70
	add r0, r5, #0
	b _08054F7A
	.align 2, 0
_08054F6C:
	.4byte gUnk_03001A88
_08054F70:
	add r5, #1
	cmp r5, #15
	ble _08054F44
	mov r0, #1
	neg r0, r0
_08054F7A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
