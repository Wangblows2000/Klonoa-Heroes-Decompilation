	thumb_func_start sub_080660C0
sub_080660C0:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	mov r3, #0
	str r3, [r5, #0]
	ldr r1, _08066178
	ldr r0, [r1, #0]
	mov r2, #128
	lsl r2, r2, #18
	and r0, r2
	cmp r0, #0
	beq _080660DC
	ldr r0, _0806617C
	str r0, [r1, #0]
_080660DC:
	ldr r1, _08066180
	ldr r0, [r1, #0]
	and r0, r2
	cmp r0, #0
	beq _080660EA
	ldr r0, _0806617C
	str r0, [r1, #0]
_080660EA:
	ldr r0, _08066184
	mov r2, #128
	lsl r2, r2, #3
	add r1, r2, #0
	strh r1, [r0, #0]
	add r0, #12
	strh r1, [r0, #0]
	ldr r1, _08066188
	mov r0, #143
	strh r0, [r1, #0]
	sub r1, #2
	ldr r2, _0806618C
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r2, _08066190
	ldrb r1, [r2, #0]
	mov r0, #63
	and r0, r1
	mov r1, #64
	orr r0, r1
	strb r0, [r2, #0]
	ldr r1, _08066194
	mov r2, #212
	lsl r2, r2, #2
	add r0, r5, r2
	str r0, [r1, #0]
	add r1, #4
	ldr r0, _08066198
	str r0, [r1, #0]
	add r1, #8
	mov r2, #152
	lsl r2, r2, #4
	add r0, r5, r2
	str r0, [r1, #0]
	add r1, #4
	ldr r0, _0806619C
	str r0, [r1, #0]
	ldr r0, _080661A0
	str r5, [r0, #0]
	str r3, [sp, #0]
	ldr r2, _080661A4
	mov r0, sp
	add r1, r5, #0
	bl CpuSet
	mov r0, #8
	strb r0, [r5, #6]
	mov r0, #15
	strb r0, [r5, #7]
	ldr r0, _080661A8
	str r0, [r5, #56]
	ldr r0, _080661AC
	str r0, [r5, #40]
	str r0, [r5, #44]
	str r0, [r5, #48]
	str r0, [r5, #60]
	ldr r4, _080661B0
	add r0, r4, #0
	bl sub_080654A0
	str r4, [r5, #52]
	mov r0, #128
	lsl r0, r0, #11
	bl sub_080661B8
	ldr r0, _080661B4
	str r0, [r5, #0]
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
_08066178:
	.4byte 0x40000C4
_0806617C:
	.4byte 0x84400004
_08066180:
	.4byte 0x40000D0
_08066184:
	.4byte 0x40000C6
_08066188:
	.4byte 0x4000084
_0806618C:
	.4byte 0xA90E
_08066190:
	.4byte 0x4000089
_08066194:
	.4byte 0x40000BC
_08066198:
	.4byte 0x40000A0
_0806619C:
	.4byte 0x40000A4
_080661A0:
	.4byte gUnk_03007FF0
_080661A4:
	.4byte 0x50003EC
_080661A8:
	.4byte sub_0806598C
_080661AC:
	.4byte sub_080671B0
_080661B0:
	.4byte gUnk_0203F890
_080661B4:
	.4byte 0x68736D53
