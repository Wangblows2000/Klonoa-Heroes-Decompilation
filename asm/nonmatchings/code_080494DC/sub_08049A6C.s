	thumb_func_start sub_08049A6C
sub_08049A6C:
	push {r4, r5, lr}
	sub sp, #16
	add r5, r0, #0
	mov r0, #0
	str r0, [sp, #12]
	ldr r0, [r5, #56]
	ldr r3, [r0, #4]
	ldrh r2, [r3, #12]
	ldr r1, _08049A98
	ldr r0, [sp, #8]
	and r0, r1
	orr r0, r2
	str r0, [sp, #8]
	ldrh r1, [r3, #14]
	lsl r1, r1, #16
	ldr r2, _08049A9C
	and r0, r2
	orr r0, r1
	str r0, [sp, #8]
	add r4, sp, #12
	b _08049AA4
	.align 2, 0
_08049A98:
	.4byte 0xFFFF0000
_08049A9C:
	.4byte 0xFFFF
_08049AA0:
	bl sub_0803B34C
_08049AA4:
	add r1, r5, #4
	mov r0, #4
	str r0, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	add r2, sp, #8
	mov r3, #14
	bl sub_08050E04
	cmp r0, #0
	bne _08049AA0
	add sp, #16
	pop {r4, r5}
	pop {r0}
	bx r0
