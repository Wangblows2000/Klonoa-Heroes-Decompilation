	thumb_func_start sub_0802DFAC
sub_0802DFAC:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	add r7, r2, #0
	cmp r3, #0
	beq _0802DFC0
	mov r2, #1
	bl sub_0804E5EC
	b _0802DFDE
_0802DFC0:
	mov r0, #128
	lsl r0, r0, #9
	add r5, r5, r0
	add r0, r6, #0
	bl sub_0804E57C
	add r4, r0, #0
	add r0, r6, #0
	bl sub_0804E56C
	add r1, r0, #0
	add r0, r4, #0
	add r2, r5, #0
	bl sub_08052E50
_0802DFDE:
	add r0, r6, #0
	add r1, r7, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
