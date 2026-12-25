	thumb_func_start sub_08018DB0
sub_08018DB0:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #4
	mov r8, r0
	mov r6, #0
	str r6, [sp, #0]
	ldr r1, _08018E94
	mov r0, sp
	str r0, [r1, #0]
	ldr r5, _08018E98
	str r5, [r1, #4]
	ldr r0, _08018E9C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	mov r0, #0
	mov r1, #6
	bl sub_08025CF8
	mov r0, #1
	mov r1, #14
	bl sub_08025CF8
	mov r0, #2
	mov r1, #22
	bl sub_08025CF8
	mov r0, #3
	mov r1, #30
	bl sub_08025CF8
	mov r4, #1
	neg r4, r4
	add r0, r4, #0
	mov r1, #7
	bl sub_08025CF8
	add r0, r4, #0
	mov r1, #15
	bl sub_08025CF8
	add r0, r4, #0
	mov r1, #23
	bl sub_08025CF8
	add r0, r4, #0
	mov r1, #31
	bl sub_08025CF8
	mov r0, #0
	mov r1, #0
	mov r2, #0
	bl sub_08025FA8
	mov r0, #1
	mov r1, #0
	mov r2, #0
	bl sub_08025FA8
	mov r0, #2
	mov r1, #0
	mov r2, #0
	bl sub_08025FA8
	mov r0, #3
	mov r1, #0
	mov r2, #0
	bl sub_08025FA8
	ldr r0, _08018EA0
	add r1, r0, #0
	add r1, #98
	strh r6, [r1, #0]
	add r0, #100
	strh r6, [r0, #0]
	ldr r1, _08018EA4
	add r2, r1, #0
	add r2, #228
	ldrh r0, [r2, #0]
	strh r0, [r5, #12]
	add r1, #230
	ldrh r0, [r1, #0]
	strh r0, [r5, #14]
	mov r0, #240
	strh r0, [r2, #0]
	mov r0, #160
	strh r0, [r1, #0]
	bl sub_08054EB4
	bl sub_08050110
	bl sub_080183A0
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #96
	bl sub_080550D8
	mov r1, r8
	neg r0, r1
	orr r0, r1
	lsr r0, r0, #31
	ldr r2, _08018EA8
	add r1, r5, r2
	strb r0, [r1, #0]
	mov r0, #1
	strb r0, [r5, #8]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08018E94:
	.4byte 0x40000D4
_08018E98:
	.4byte gUnk_020316C0
_08018E9C:
	.4byte 0x85000676
_08018EA0:
	.4byte gUnk_03005F60
_08018EA4:
	.4byte gUnk_03003670
_08018EA8:
	.4byte 0x461
