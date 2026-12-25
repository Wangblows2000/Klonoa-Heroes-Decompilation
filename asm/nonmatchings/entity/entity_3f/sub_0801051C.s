	thumb_func_start sub_0801051C
sub_0801051C:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r4, [r6, #56]
	ldr r1, _08010568
	bl sub_08006590
	add r1, r0, #0
	cmp r1, #0
	beq _08010570
	ldr r0, [r1, #4]
	ldr r3, [r4, #52]
	sub r0, r0, r3
	asr r5, r0, #8
	ldr r0, [r1, #12]
	ldr r1, [r4, #60]
	sub r0, r0, r1
	asr r4, r0, #8
	add r2, r5, #0
	mul r2, r5
	add r0, r4, #0
	mul r0, r4
	add r2, r2, r0
	ldr r0, [r6, #4]
	sub r0, r0, r3
	asr r5, r0, #8
	ldr r0, [r6, #12]
	sub r0, r0, r1
	asr r4, r0, #8
	add r0, r5, #0
	mul r0, r5
	add r1, r4, #0
	mul r1, r4
	add r0, r0, r1
	cmp r2, r0
	bge _0801056C
	mov r0, #1
	b _08010574
	.align 2, 0
_08010568:
	.4byte 0xB504
_0801056C:
	mov r0, #0
	b _08010574
_08010570:
	mov r0, #1
	neg r0, r0
_08010574:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
