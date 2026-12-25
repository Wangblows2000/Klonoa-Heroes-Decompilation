	thumb_func_start sub_08050FD0
sub_08050FD0:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #0
	beq _08051050
	ldr r0, [sp, #8]
	cmp r0, #0
	beq _08051050
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #20
	and r0, r1
	cmp r0, #0
	beq _08051050
	ldr r0, [r4, #8]
	cmp r0, #0
	bgt _08051050
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _08051050
	mov r0, #128
	lsl r0, r0, #2
	orr r1, r0
	str r1, [r2, #44]
	mov r1, #1
	neg r1, r1
	add r0, r4, #0
	bl sub_0803F990
	add r1, r0, #0
	cmp r1, #0
	bne _08051048
	add r0, r4, #0
	mov r1, #60
	bl sub_0803F990
	add r0, r4, #0
	bl sub_0803F6E8
	add r1, r0, #0
	mov r1, #20
	bl __divsi3
	add r3, r0, #0
	add r0, r4, #0
	mov r1, #6
	mov r2, #0
	bl sub_0803DBD4
	add r1, r0, #0
	add r0, r4, #0
	bl sub_0803F6F0
	mov r0, #112
	bl m4aSongNumStart
	b _08051050
_08051048:
	sub r1, #1
	add r0, r4, #0
	bl sub_0803F990
_08051050:
	mov r0, #0
	pop {r4}
	pop {r1}
	bx r1
