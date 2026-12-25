	thumb_func_start sub_0804E0D0
sub_0804E0D0:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #4]
	ldrh r0, [r0, #26]
	mov r1, #0
	cmp r0, #1
	beq _0804E0EC
	cmp r0, #1
	bcc _0804E100
	cmp r0, #2
	beq _0804E0F6
	b _0804E100
_0804E0EC:
	add r0, r4, #0
	add r1, r2, #0
	bl sub_0804DD50
	b _0804E0FE
_0804E0F6:
	add r0, r4, #0
	add r1, r2, #0
	bl sub_0804DDDC
_0804E0FE:
	add r1, r0, #0
_0804E100:
	cmp r1, #0
	beq _0804E11A
	ldr r0, [r1, #48]
	cmp r0, #0
	bge _0804E10E
	mov r0, #0
	b _0804E11C
_0804E10E:
	mov r2, #3
	and r2, r5
	add r0, r4, #0
	bl sub_0804DE6C
	add r1, r0, #0
_0804E11A:
	add r0, r1, #0
_0804E11C:
	pop {r4, r5}
	pop {r1}
	bx r1
