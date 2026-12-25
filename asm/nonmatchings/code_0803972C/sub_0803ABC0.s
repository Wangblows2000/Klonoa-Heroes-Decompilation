	thumb_func_start sub_0803ABC0
sub_0803ABC0:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r0, _0803ABFC
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r6, [r0, #0]
	ldr r1, [r6, #4]
	ldr r0, [r4, #4]
	sub r3, r1, r0
	ldr r1, [r6, #12]
	ldr r0, [r4, #12]
	sub r2, r1, r0
	cmp r3, #0
	bge _0803ABE0
	neg r3, r3
_0803ABE0:
	cmp r2, #0
	bge _0803ABE6
	neg r2, r2
_0803ABE6:
	mov r5, #240
	lsl r5, r5, #4
	ldr r0, [r6, #56]
	ldr r1, [r0, #44]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0803AC00
	lsl r5, r5, #2
	b _0803AC0C
_0803ABFC:
	.4byte gUnk_03003670
_0803AC00:
	mov r0, #128
	lsl r0, r0, #20
	and r1, r0
	cmp r1, #0
	bne _0803AC0C
	lsl r5, r5, #1
_0803AC0C:
	ldr r0, [r4, #80]
	cmp r0, #4
	bhi _0803AC64
	lsl r0, r0, #2
	ldr r1, _0803AC1C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803AC1C:
	.4byte _0803AC20
_0803AC20:
	.4byte _0803AC34
	.4byte _0803AC34
	.4byte _0803AC4C
	.4byte _0803AC4C
	.4byte _0803AC34
_0803AC34:
	add r0, r3, r2
	cmp r0, r5
	bge _0803AC64
	ldr r0, [r4, #8]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	ldr r1, [r6, #8]
	cmp r1, r0
	bge _0803AC64
	mov r0, #1
	b _0803AC66
_0803AC4C:
	add r0, r3, r2
	cmp r0, r5
	bge _0803AC64
	ldr r0, [r4, #8]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	ldr r1, [r6, #8]
	cmp r1, r0
	bge _0803AC64
	mov r0, #3
	strb r0, [r4, #2]
_0803AC64:
	mov r0, #0
_0803AC66:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
