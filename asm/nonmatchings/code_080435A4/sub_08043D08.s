	thumb_func_start sub_08043D08
sub_08043D08:
	push {r4, lr}
	sub sp, #16
	ldr r4, [r0, #56]
	mov r2, #7
	ldr r1, [r4, #44]
	and r1, r2
	cmp r1, #2
	beq _08043D5C
	cmp r1, #2
	bgt _08043D22
	cmp r1, #1
	beq _08043D28
	b _08043D76
_08043D22:
	cmp r1, #4
	beq _08043D3E
	b _08043D76
_08043D28:
	mov r0, #15
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #10
	b _08043D52
_08043D3E:
	mov r0, #15
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #12
_08043D52:
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
	b _08043D76
_08043D5C:
	mov r0, #15
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	str r1, [sp, #12]
	mov r0, #0
	mov r1, #14
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
_08043D76:
	mov r2, #136
	lsl r2, r2, #8
	ldr r1, [r4, #44]
	and r1, r2
	mov r0, #128
	lsl r0, r0, #4
	cmp r1, r0
	beq _08043DB4
	cmp r1, r0
	bgt _08043D90
	cmp r1, #0
	beq _08043D9E
	b _08043E04
_08043D90:
	mov r0, #128
	lsl r0, r0, #8
	cmp r1, r0
	beq _08043DCA
	cmp r1, r2
	beq _08043DE8
	b _08043E04
_08043D9E:
	mov r0, #17
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #16
	b _08043DDE
_08043DB4:
	mov r0, #17
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #18
	b _08043DDE
_08043DCA:
	mov r0, #17
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #20
_08043DDE:
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
	b _08043E04
_08043DE8:
	mov r0, #17
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #22
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
_08043E04:
	ldr r0, [r4, #32]
	cmp r0, #0
	bne _08043E82
	ldr r1, [r4, #36]
	cmp r1, #1
	beq _08043E3A
	cmp r1, #1
	bgt _08043E1A
	cmp r1, #0
	beq _08043E24
	b _08043E9E
_08043E1A:
	cmp r1, #2
	beq _08043E50
	cmp r1, #3
	beq _08043E64
	b _08043E9E
_08043E24:
	mov r0, #13
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #2
	b _08043E78
_08043E3A:
	mov r0, #13
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #4
	b _08043E78
_08043E50:
	mov r0, #13
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	str r1, [sp, #12]
	mov r0, #0
	mov r1, #6
	b _08043E78
_08043E64:
	mov r0, #13
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #8
_08043E78:
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
	b _08043E9E
_08043E82:
	mov r0, #13
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #2
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #0
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
_08043E9E:
	add sp, #16
	pop {r4}
	pop {r0}
	bx r0
