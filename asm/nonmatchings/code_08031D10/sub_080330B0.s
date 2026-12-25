	thumb_func_start sub_080330B0
sub_080330B0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	add r7, r1, #0
	ldr r0, [r4, #0]
	bl sub_08031D48
	lsl r0, r0, #16
	lsr r5, r0, #16
	ldr r0, [r4, #4]
	bl sub_08031D48
	add r6, r0, #0
	ldr r0, _08033120
	and r5, r0
	and r6, r0
	add r4, #208
	mov r1, #0
	ldrsh r0, [r4, r1]
	mov r8, r0
	mov r4, r8
	add r4, #3
	add r0, r7, #0
	add r1, r4, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, r5
	beq _080330F8
	add r0, r7, #0
	add r1, r4, #0
	add r2, r5, #0
	bl sub_0802CC54
_080330F8:
	mov r4, r8
	add r4, #7
	add r0, r7, #0
	add r1, r4, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, r6
	beq _08033116
	add r0, r7, #0
	add r1, r4, #0
	add r2, r6, #0
	bl sub_0802CC54
_08033116:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08033120:
	.4byte 0x1FF
