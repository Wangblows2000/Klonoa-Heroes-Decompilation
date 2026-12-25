	thumb_func_start sub_080526EC
sub_080526EC:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	ldr r4, _08052734
	ldr r5, _08052738
	ldr r6, _0805273C
	ldr r7, _08052740
	mov r3, #128
	lsl r3, r3, #2
	mov r2, #0
	ldr r0, _08052744
	mov r1, #127
_08052702:
	str r3, [r0, #0]
	str r2, [r0, #4]
	add r0, #8
	sub r1, #1
	cmp r1, #0
	bge _08052702
	mov r0, #0
	strh r0, [r4, #0]
	mov r0, #28
	strh r0, [r5, #0]
	mov r0, #0
	str r0, [r6, #0]
	str r0, [sp, #0]
	ldr r0, _08052748
	mov r1, sp
	str r1, [r0, #0]
	str r7, [r0, #4]
	ldr r1, _0805274C
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08052734:
	.4byte gUnk_03005A80
_08052738:
	.4byte gUnk_03005F18
_0805273C:
	.4byte gUnk_03005A84
_08052740:
	.4byte gUnk_03005A90
_08052744:
	.4byte gUnk_03005680
_08052748:
	.4byte 0x40000D4
_0805274C:
	.4byte 0x85000121
