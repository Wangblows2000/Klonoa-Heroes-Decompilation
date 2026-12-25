	thumb_func_start sub_08064D5C
sub_08064D5C:
	push {r4, r5, r6, lr}
	lsl r2, r2, #16
	lsr r2, r2, #16
	ldr r4, _08064DBC
	ldrh r3, [r4, #0]
	add r6, r3, #0
	mov r3, #0
	strh r3, [r4, #0]
	ldr r5, _08064DC0
	ldrh r4, [r5, #0]
	ldr r3, _08064DC4
	and r4, r3
	ldr r3, _08064DC8
	ldr r3, [r3, #0]
	ldrh r3, [r3, #6]
	orr r4, r3
	strh r4, [r5, #0]
	ldr r3, _08064DCC
	str r0, [r3, #0]
	ldr r0, _08064DD0
	str r1, [r0, #0]
	ldr r1, _08064DD4
	mov r0, #128
	lsl r0, r0, #24
	orr r2, r0
	str r2, [r1, #0]
	add r1, #2
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	ldrh r1, [r1, #0]
	and r0, r1
	cmp r0, #0
	beq _08064DB0
	ldr r2, _08064DD8
	mov r0, #128
	lsl r0, r0, #8
	add r1, r0, #0
_08064DA8:
	ldrh r0, [r2, #0]
	and r0, r1
	cmp r0, #0
	bne _08064DA8
_08064DB0:
	ldr r0, _08064DBC
	strh r6, [r0, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08064DBC:
	.4byte 0x4000208
_08064DC0:
	.4byte 0x4000204
_08064DC4:
	.4byte 0xF8FF
_08064DC8:
	.4byte gUnk_03006FAC
_08064DCC:
	.4byte 0x40000D4
_08064DD0:
	.4byte 0x40000D8
_08064DD4:
	.4byte 0x40000DC
_08064DD8:
	.4byte 0x40000DE
