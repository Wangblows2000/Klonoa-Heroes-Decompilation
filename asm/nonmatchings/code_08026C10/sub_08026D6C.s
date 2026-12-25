	thumb_func_start sub_08026D6C
sub_08026D6C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #52
	mov r9, r0
	mov r10, r1
	ldr r1, _08026DF0
	mov r0, sp
	mov r2, #6
	bl memcpy
	add r0, sp, #8
	mov r8, r0
	ldr r1, _08026DF4
	mov r2, #6
	bl memcpy
	add r6, sp, #16
	ldr r1, _08026DF8
	add r0, r6, #0
	mov r2, #6
	bl memcpy
	add r5, sp, #24
	ldr r1, _08026DFC
	add r0, r5, #0
	mov r2, #6
	bl memcpy
	add r4, sp, #32
	ldr r1, _08026E00
	add r0, r4, #0
	mov r2, #6
	bl memcpy
	mov r1, r9
	ldr r0, [r1, #100]
	mov r1, r10
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r7, [r0, #0]
	mov r0, #0
	add r1, r7, #0
	bl sub_0804E2B4
	mov r9, r0
	mov r8, r6
	mov r10, r5
	cmp r7, #118
	bhi _08026E04
	cmp r7, #117
	bcs _08026E16
	cmp r7, #57
	bcc _08026E1E
	cmp r7, #58
	bls _08026E16
	cmp r7, #63
	bhi _08026E1E
	cmp r7, #60
	bcc _08026E1E
	b _08026E16
_08026DF0:
	.4byte gUnk_08068698
_08026DF4:
	.4byte gUnk_080686A0
_08026DF8:
	.4byte gUnk_080686A8
_08026DFC:
	.4byte gUnk_080686B0
_08026E00:
	.4byte gUnk_080686B8
_08026E04:
	cmp r7, #154
	beq _08026E16
	cmp r7, #154
	bhi _08026E12
	cmp r7, #124
	beq _08026E16
	b _08026E1E
_08026E12:
	cmp r7, #160
	bne _08026E1E
_08026E16:
	mov r2, r9
	mov r0, #22
	ldrsh r5, [r2, r0]
	b _08026E24
_08026E1E:
	mov r1, r9
	mov r2, #0
	ldrsh r5, [r1, r2]
_08026E24:
	mov r6, #104
	add r0, r7, #0
	bl sub_08025A84
	cmp r0, #0
	bne _08026EEE
	cmp r7, #61
	bne _08026E4C
	mov r0, #141
	bl sub_080250F8
	cmp r0, #0
	beq _08026E4C
	mov r0, #0
	mov r1, #141
	bl sub_0804E2B4
	mov r9, r0
	mov r1, #22
	ldrsh r5, [r0, r1]
_08026E4C:
	mov r2, r9
	mov r0, #8
	ldrsb r0, [r2, r0]
	cmp r0, #2
	beq _08026E6A
	cmp r0, #2
	bgt _08026E60
	cmp r0, #1
	beq _08026E66
	b _08026E7A
_08026E60:
	cmp r0, #3
	beq _08026E6E
	b _08026E7A
_08026E66:
	add r0, sp, #8
	b _08026E70
_08026E6A:
	mov r0, r8
	b _08026E70
_08026E6E:
	mov r0, r10
_08026E70:
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	b _08026E84
_08026E7A:
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
_08026E84:
	add r6, #8
	add r4, sp, #40
	add r0, r5, #0
	mov r1, #5
	add r2, r4, #0
	bl sub_08025974
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add r6, #8
	mov r1, r9
	mov r2, #2
	ldrsh r0, [r1, r2]
	mov r1, #5
	add r2, r4, #0
	bl sub_08025974
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add r6, #8
	mov r1, r9
	mov r2, #4
	ldrsh r0, [r1, r2]
	mov r1, #5
	add r2, r4, #0
	bl sub_08025974
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add r6, #8
	mov r1, r9
	mov r2, #6
	ldrsh r0, [r1, r2]
	mov r1, #5
	add r2, r4, #0
	bl sub_08025974
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add r6, #8
	b _08026F04
_08026EEE:
	add r4, sp, #40
	mov r5, #4
_08026EF2:
	mov r0, sp
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add r6, #8
	sub r5, #1
	cmp r5, #0
	bge _08026EF2
_08026F04:
	add r0, r7, #0
	bl sub_080250F8
	mov r1, #5
	add r2, r4, #0
	bl sub_08025974
	add r0, r4, #0
	mov r1, #56
	add r2, r6, #0
	bl sub_08025650
	add sp, #52
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
