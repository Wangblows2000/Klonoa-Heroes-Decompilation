	thumb_func_start sub_08027A58
sub_08027A58:
	push {r4, r5, r6, lr}
	sub sp, #4
	mov r5, #0
	str r5, [sp, #0]
	ldr r1, _08027B00
	mov r0, sp
	str r0, [r1, #0]
	ldr r6, _08027B04
	str r6, [r1, #4]
	ldr r0, _08027B08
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
	bl sub_08025240
	bl sub_08050110
	ldr r0, _08027B0C
	add r1, r0, #0
	add r1, #98
	strh r5, [r1, #0]
	add r0, #100
	strh r5, [r0, #0]
	ldr r1, _08027B10
	add r2, r1, #0
	add r2, #228
	ldrh r0, [r2, #0]
	strh r0, [r6, #0]
	add r1, #230
	ldrh r0, [r1, #0]
	strh r0, [r6, #2]
	mov r0, #240
	strh r0, [r2, #0]
	mov r0, #160
	strh r0, [r1, #0]
	bl sub_08054EB4
	bl sub_08027A10
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #96
	bl sub_080550D8
	mov r0, #1
	strb r0, [r6, #4]
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08027B00:
	.4byte 0x40000D4
_08027B04:
	.4byte gUnk_020316C0
_08027B08:
	.4byte 0x850004BA
_08027B0C:
	.4byte gUnk_03005F60
_08027B10:
	.4byte gUnk_03003670
