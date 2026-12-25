	thumb_func_start sub_08027D24
sub_08027D24:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r2, _08027D48
	ldr r0, [r2, #0]
	mov r3, #1
	neg r3, r3
	cmp r0, r3
	beq _08027D54
	add r5, r2, #0
_08027D36:
	ldr r0, [r2, #0]
	cmp r4, r0
	bne _08027D4C
	ldr r0, [r2, #4]
	cmp r1, r0
	bne _08027D4C
	ldr r0, [r2, #12]
	add r0, r0, r5
	b _08027D56
_08027D48:
	.4byte gUnk_082F9870
_08027D4C:
	add r2, #16
	ldr r0, [r2, #0]
	cmp r0, r3
	bne _08027D36
_08027D54:
	mov r0, #0
_08027D56:
	pop {r4, r5}
	pop {r1}
	bx r1
