	thumb_func_start sub_0805B8FC
sub_0805B8FC:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #4]
	add r0, r4, r0
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r4, #8]
	add r0, r4, r0
	mov r2, #128
	lsl r2, r2, #1
	add r1, r5, r2
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r4, #12]
	add r0, r4, r0
	mov r1, #192
	lsl r1, r1, #1
	add r5, r5, r1
	add r1, r5, #0
	mov r2, #1
	bl sub_0804E5EC
	pop {r4, r5}
	pop {r0}
	bx r0
