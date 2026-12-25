	thumb_func_start sub_08025158
sub_08025158:
	push {lr}
	cmp r0, #160
	beq _080251E2
	cmp r0, #58
	beq _080251E2
	cmp r0, #117
	beq _080251E2
	cmp r0, #141
	bne _08025178
	mov r0, #61
	bl sub_08025110
	mov r0, #141
	bl sub_08025110
	b _080251E2
_08025178:
	cmp r0, #57
	bne _0802518A
	mov r0, #57
	bl sub_08025110
	mov r0, #160
	bl sub_08025110
	b _080251E2
_0802518A:
	cmp r0, #118
	bne _080251A2
	mov r0, #58
	bl sub_08025110
	mov r0, #117
	bl sub_08025110
	mov r0, #118
	bl sub_08025110
	b _080251E2
_080251A2:
	cmp r0, #164
	bne _080251AE
	mov r0, #64
	bl sub_08025110
	b _080251E2
_080251AE:
	cmp r0, #165
	bne _080251BA
	mov r0, #68
	bl sub_08025110
	b _080251E2
_080251BA:
	cmp r0, #166
	bne _080251C6
	mov r0, #23
	bl sub_08025110
	b _080251E2
_080251C6:
	cmp r0, #167
	bne _080251D2
	mov r0, #69
	bl sub_08025110
	b _080251E2
_080251D2:
	cmp r0, #168
	bne _080251DE
	mov r0, #65
	bl sub_08025110
	b _080251E2
_080251DE:
	bl sub_08025110
_080251E2:
	pop {r0}
	bx r0
