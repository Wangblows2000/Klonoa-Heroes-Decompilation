	thumb_func_start sub_08000CFC
sub_08000CFC:
	push {r4, r5, lr}
	sub sp, #24
	mov r2, #5
	ldrsb r2, [r1, r2]
	add r2, #10
	ldr r4, _08000D8C
	add r5, r0, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r1, r1, #3
	add r1, r1, r4
	ldr r3, [r1, #0]
	lsl r3, r3, #8
	ldr r1, [r0, #4]
	add r1, r1, r3
	str r1, [sp, #0]
	ldr r1, [r0, #8]
	mov r3, #128
	lsl r3, r3, #4
	add r1, r1, r3
	str r1, [sp, #4]
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r1, r1, #3
	add r4, #4
	add r1, r1, r4
	ldr r1, [r1, #0]
	lsl r1, r1, #8
	ldr r0, [r0, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r0, #4
	mov r1, #7
	and r0, r1
	add r4, sp, #12
	add r1, r4, #0
	mov r3, #100
	bl sub_08027B50
	bl sub_08054DF8
	ldr r1, [sp, #12]
	sub r1, #127
	mov r5, #255
	and r0, r5
	add r1, r1, r0
	str r1, [sp, #12]
	bl sub_08054DF8
	mov r1, #31
	and r1, r0
	ldr r0, [r4, #4]
	add r0, r0, r1
	str r0, [r4, #4]
	bl sub_08054DF8
	ldr r1, [r4, #8]
	sub r1, #127
	and r0, r5
	add r1, r1, r0
	str r1, [r4, #8]
	mov r0, sp
	add r1, r4, #0
	bl sub_08001A40
	add sp, #24
	pop {r4, r5}
	pop {r0}
	bx r0
_08000D8C:
	.4byte gUnk_08068024
