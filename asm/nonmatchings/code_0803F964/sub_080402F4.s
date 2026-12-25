	thumb_func_start sub_080402F4
sub_080402F4:
	push {lr}
	lsl r0, r0, #16
	lsr r0, r0, #16
	add r1, r0, #0
	cmp r0, #80
	beq _08040342
	cmp r0, #80
	bgt _08040318
	cmp r0, #32
	beq _08040336
	cmp r0, #32
	bgt _08040312
	cmp r0, #16
	beq _08040346
	b _0804032E
_08040312:
	cmp r0, #64
	beq _0804033E
	b _0804032E
_08040318:
	cmp r0, #128
	beq _0804032E
	cmp r0, #128
	bgt _08040326
	cmp r0, #96
	beq _0804033A
	b _0804032E
_08040326:
	cmp r1, #144
	beq _0804034A
	cmp r1, #160
	beq _08040332
_0804032E:
	mov r0, #0
	b _0804034C
_08040332:
	mov r0, #1
	b _0804034C
_08040336:
	mov r0, #2
	b _0804034C
_0804033A:
	mov r0, #3
	b _0804034C
_0804033E:
	mov r0, #4
	b _0804034C
_08040342:
	mov r0, #5
	b _0804034C
_08040346:
	mov r0, #6
	b _0804034C
_0804034A:
	mov r0, #7
_0804034C:
	pop {r1}
	bx r1
