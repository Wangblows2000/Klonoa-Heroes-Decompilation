	thumb_func_start sub_080077F4
sub_080077F4:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r1, #0
	ldr r0, [r6, #0]
	cmp r0, #0
	bge _08007802
	neg r0, r0
_08007802:
	ldr r2, [r6, #8]
	add r5, r2, #0
	cmp r5, #0
	bge _0800780C
	neg r2, r5
_0800780C:
	cmp r0, r2
	bge _08007816
	add r1, r0, r2
	asr r0, r0, #1
	b _0800781A
_08007816:
	add r1, r0, r2
	asr r0, r2, #1
_0800781A:
	sub r4, r1, r0
	cmp r7, r4
	bge _08007838
	ldr r0, [r6, #0]
	mul r0, r7
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #0]
	add r0, r5, #0
	mul r0, r7
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #8]
_08007838:
	add r0, r4, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
