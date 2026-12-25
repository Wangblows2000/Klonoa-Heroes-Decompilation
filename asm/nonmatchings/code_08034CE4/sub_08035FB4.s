	thumb_func_start sub_08035FB4
sub_08035FB4:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r0, _08035FC8
	add r0, #200
	ldr r1, [r0, #0]
	cmp r1, #0
	bne _08035FCC
_08035FC2:
	mov r0, #0
	b _08036002
	.align 2, 0
_08035FC8:
	.4byte gUnk_03003670
_08035FCC:
	ldr r0, [r1, #12]
	add r2, r1, r0
	mov r3, #0
	mov r5, #2
	ldrsh r0, [r1, r5]
	cmp r3, r0
	bcs _08036000
	mov r6, #1
	neg r6, r6
	add r5, r0, #0
_08035FE0:
	cmp r2, r4
	beq _08035FF8
	mov r1, #2
	ldrsb r1, [r2, r1]
	mov r0, #2
	ldrsb r0, [r4, r0]
	cmp r1, r0
	bne _08035FF8
	mov r1, #30
	ldrsh r0, [r2, r1]
	cmp r0, r6
	bne _08035FC2
_08035FF8:
	add r3, #1
	add r2, #32
	cmp r3, r5
	bcc _08035FE0
_08036000:
	mov r0, #1
_08036002:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
