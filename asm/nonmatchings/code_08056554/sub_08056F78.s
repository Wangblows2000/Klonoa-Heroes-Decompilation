	thumb_func_start sub_08056F78
sub_08056F78:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	mov r8, r0
	add r7, r1, #0
	ldr r1, _08056FB4
	ldrh r0, [r1, #12]
	cmp r0, #1
	bls _08056FAE
	mov r3, #16
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _08056FAE
	cmp r0, #6
	beq _08056FAE
	cmp r0, #7
	beq _08056FAE
	cmp r0, #8
	bne _08056FBC
	ldr r0, _08056FB8
	mov r1, #194
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	bgt _08056FBC
_08056FAE:
	mov r6, #7
	b _08056FBE
	.align 2, 0
_08056FB4:
	.4byte gUnk_030069D0
_08056FB8:
	.4byte gUnk_03006E10
_08056FBC:
	mov r6, #15
_08056FBE:
	mov r4, #0
	cmp r4, r6
	bge _08056FE6
	lsl r5, r2, #4
_08056FC6:
	lsl r2, r4, #4
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	mov r0, r8
	add r0, #16
	add r1, r7, #0
	add r3, r5, #0
	add r3, #24
	bl sub_08052A88
	add r4, #1
	cmp r4, r6
	blt _08056FC6
_08056FE6:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
