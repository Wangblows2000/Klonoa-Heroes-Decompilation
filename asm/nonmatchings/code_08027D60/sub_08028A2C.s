	thumb_func_start sub_08028A2C
sub_08028A2C:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, _08028A5C
	ldr r2, [r0, #0]
	ldr r0, _08028A60
	add r4, r2, r0
	ldrh r3, [r4, #0]
	mov r0, #1
	orr r0, r3
	strh r0, [r4, #0]
	ldr r3, _08028A64
	add r0, r2, r3
	strh r5, [r0, #0]
	ldr r0, _08028A68
	add r2, r2, r0
	strh r1, [r2, #0]
	cmp r5, #0
	beq _08028A78
	cmp r5, #8
	bgt _08028A6C
	mov r0, #130
	bl sub_08065DBC
	b _08028A78
_08028A5C:
	.4byte gUnk_03000004
_08028A60:
	.4byte 0x1F04
_08028A64:
	.4byte 0x1F08
_08028A68:
	.4byte 0x1F0A
_08028A6C:
	cmp r5, #9
	bne _08028A78
	ldr r0, _08028A8C
	mov r1, #3
	bl sub_08065EDC
_08028A78:
	ldr r0, _08028A90
	ldr r0, [r0, #0]
	ldr r1, _08028A94
	add r0, r0, r1
	mov r1, #30
	strh r1, [r0, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08028A8C:
	.4byte gUnk_0203FB60
_08028A90:
	.4byte gUnk_03000004
_08028A94:
	.4byte 0x1F0E
