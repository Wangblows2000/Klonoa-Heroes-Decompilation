	thumb_func_start sub_0802569C
sub_0802569C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r5, r0, #0
	mov r9, r1
	add r6, r2, #0
	mov r8, r3
	mov r0, #4
	str r0, [sp, #0]
	lsl r0, r3, #5
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, r5, #0
	mov r3, #0
	bl sub_080252D8
	cmp r0, #0
	bge _080256CE
	add r0, #31
_080256CE:
	asr r0, r0, #5
	str r0, [sp, #12]
	mov r4, r9
	mov r0, #0
	str r0, [sp, #16]
	ldrh r1, [r5, #0]
	ldr r2, _080256F4
	cmp r1, r2
	beq _08025740
	ldr r0, [sp, #52]
	lsl r0, r0, #12
	mov r10, r0
_080256E6:
	ldr r2, _080256F8
	cmp r1, r2
	bne _080256FC
	add r6, #16
	mov r4, r9
	b _08025736
	.align 2, 0
_080256F4:
	.4byte 0xFFFF
_080256F8:
	.4byte 0xFFFD
_080256FC:
	mov r1, #255
	add r0, r6, #0
	and r0, r1
	mov r3, #128
	lsl r3, r3, #8
	add r1, r3, #0
	orr r0, r1
	ldr r7, _08025754
	add r2, r7, #0
	add r1, r4, #0
	and r1, r2
	ldr r2, [sp, #16]
	add r2, r8
	ldr r7, _08025758
	add r3, r7, #0
	and r2, r3
	mov r3, r10
	orr r2, r3
	ldr r7, [sp, #56]
	lsl r3, r7, #10
	orr r2, r3
	lsl r2, r2, #16
	lsr r2, r2, #16
	bl sub_08052C38
	add r4, #8
	ldr r0, [sp, #16]
	add r0, #2
	str r0, [sp, #16]
_08025736:
	add r5, #2
	ldrh r1, [r5, #0]
	ldr r2, _0802575C
	cmp r1, r2
	bne _080256E6
_08025740:
	ldr r0, [sp, #12]
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08025754:
	.4byte 0x1FF
_08025758:
	.4byte 0x3FF
_0802575C:
	.4byte 0xFFFF
