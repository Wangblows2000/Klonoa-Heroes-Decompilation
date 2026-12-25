	thumb_func_start sub_08025A84
sub_08025A84:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #118
	bhi _08025AA2
	cmp r4, #117
	bcs _08025AB4
	cmp r4, #57
	bcc _08025ACC
	cmp r4, #58
	bls _08025AB4
	cmp r4, #63
	bhi _08025ACC
	cmp r4, #60
	bcc _08025ACC
	b _08025AB4
_08025AA2:
	cmp r4, #154
	beq _08025AB4
	cmp r4, #154
	bhi _08025AB0
	cmp r4, #124
	beq _08025AB4
	b _08025ACC
_08025AB0:
	cmp r4, #160
	bne _08025ACC
_08025AB4:
	add r0, r4, #0
	bl sub_080250F8
	cmp r0, #0
	bgt _08025AE4
	add r0, r4, #0
	bl sub_080250F8
	add r1, r0, #0
	mov r0, #1
	sub r0, r0, r1
	b _08025AE6
_08025ACC:
	add r0, r4, #0
	bl sub_080250F8
	cmp r0, #9
	bgt _08025AE4
	add r0, r4, #0
	bl sub_080250F8
	add r1, r0, #0
	mov r0, #10
	sub r0, r0, r1
	b _08025AE6
_08025AE4:
	mov r0, #0
_08025AE6:
	pop {r4}
	pop {r1}
	bx r1
