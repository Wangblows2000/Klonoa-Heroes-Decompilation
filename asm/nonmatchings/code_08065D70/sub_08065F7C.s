	thumb_func_start sub_08065F7C
sub_08065F7C:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r1, _08066044
	mov r0, #143
	strh r0, [r1, #0]
	ldr r3, _08066048
	mov r2, #0
	strh r2, [r3, #0]
	ldr r0, _0806604C
	mov r1, #8
	strb r1, [r0, #0]
	add r0, #6
	strb r1, [r0, #0]
	add r0, #16
	strb r1, [r0, #0]
	sub r0, #20
	mov r1, #128
	strb r1, [r0, #0]
	add r0, #8
	strb r1, [r0, #0]
	add r0, #16
	strb r1, [r0, #0]
	sub r0, #13
	strb r2, [r0, #0]
	mov r0, #119
	strb r0, [r3, #0]
	ldr r0, _08066050
	ldr r4, [r0, #0]
	ldr r6, [r4, #0]
	ldr r0, _08066054
	cmp r6, r0
	bne _0806603C
	add r0, r6, #1
	str r0, [r4, #0]
	ldr r1, _08066058
	ldr r0, _0806605C
	str r0, [r1, #32]
	ldr r0, _08066060
	str r0, [r1, #68]
	ldr r0, _08066064
	str r0, [r1, #76]
	ldr r0, _08066068
	str r0, [r1, #112]
	ldr r0, _0806606C
	str r0, [r1, #116]
	ldr r0, _08066070
	str r0, [r1, #120]
	ldr r0, _08066074
	str r0, [r1, #124]
	add r2, r1, #0
	add r2, #128
	ldr r0, _08066078
	str r0, [r2, #0]
	add r1, #132
	ldr r0, _0806607C
	str r0, [r1, #0]
	str r5, [r4, #28]
	ldr r0, _08066080
	str r0, [r4, #40]
	ldr r0, _08066084
	str r0, [r4, #44]
	ldr r0, _08066088
	str r0, [r4, #48]
	ldr r0, _0806608C
	mov r1, #0
	strb r0, [r4, #12]
	str r1, [sp, #0]
	ldr r2, _08066090
	mov r0, sp
	add r1, r5, #0
	bl CpuSet
	mov r0, #1
	strb r0, [r5, #1]
	mov r0, #17
	strb r0, [r5, #28]
	add r1, r5, #0
	add r1, #65
	mov r0, #2
	strb r0, [r1, #0]
	add r1, #27
	mov r0, #34
	strb r0, [r1, #0]
	add r1, #37
	mov r0, #3
	strb r0, [r1, #0]
	add r1, #27
	mov r0, #68
	strb r0, [r1, #0]
	add r1, #36
	mov r0, #4
	strb r0, [r1, #1]
	mov r0, #136
	strb r0, [r1, #28]
	str r6, [r4, #0]
_0806603C:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08066044:
	.4byte 0x4000084
_08066048:
	.4byte 0x4000080
_0806604C:
	.4byte 0x4000063
_08066050:
	.4byte gUnk_03007FF0
_08066054:
	.4byte 0x68736D53
_08066058:
	.4byte gUnk_0203F890
_0806605C:
	.4byte sub_08066F38
_08066060:
	.4byte sub_08065BF4
_08066064:
	.4byte sub_08065C08
_08066068:
	.4byte sub_08067090
_0806606C:
	.4byte sub_08065B8C
_08066070:
	.4byte sub_080661B8
_08066074:
	.4byte sub_08065918
_08066078:
	.4byte sub_0806659C
_0806607C:
	.4byte sub_08066664
_08066080:
	.4byte sub_08066878
_08066084:
	.4byte sub_080667C0
_08066088:
	.4byte sub_08066718
_0806608C:
	.4byte 0x0
_08066090:
	.4byte 0x5000040
