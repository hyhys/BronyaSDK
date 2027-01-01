#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_EMIT_OPCODES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E266380)

namespace System::Reflection::Emit {
namespace offsets {
struct OpCodes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Ldftn = 0x6750u;
    static constexpr ::std::uint32_t kStatic_Ldelem_Ref = 0x6758u;
    static constexpr ::std::uint32_t kStatic_Ldind_I2 = 0x6760u;
    static constexpr ::std::uint32_t kStatic_Stloc_3 = 0x6768u;
    static constexpr ::std::uint32_t kStatic_Ret = 0x6770u;
    static constexpr ::std::uint32_t kStatic_Ldloc_0 = 0x6778u;
    static constexpr ::std::uint32_t kStatic_Prefix4 = 0x6780u;
    static constexpr ::std::uint32_t kStatic_Break = 0x6788u;
    static constexpr ::std::uint32_t kStatic_Ldvirtftn = 0x6790u;
    static constexpr ::std::uint32_t kStatic_Ldloca_S = 0x6798u;
    static constexpr ::std::uint32_t kStatic_Blt_S = 0x67A0u;
    static constexpr ::std::uint32_t kStatic_Ldc_R8 = 0x67A8u;
    static constexpr ::std::uint32_t kStatic_Box = 0x67B0u;
    static constexpr ::std::uint32_t kStatic_Ldelem_I4 = 0x67B8u;
    static constexpr ::std::uint32_t kStatic_Ldnull = 0x67C0u;
    static constexpr ::std::uint32_t kStatic_Stelem_I4 = 0x67C8u;
    static constexpr ::std::uint32_t kStatic_Stloc_0 = 0x67D0u;
    static constexpr ::std::uint32_t kStatic_Calli = 0x67D8u;
    static constexpr ::std::uint32_t kStatic_Call = 0x67E0u;
    static constexpr ::std::uint32_t kStatic_Ldloc_2 = 0x67E8u;
    static constexpr ::std::uint32_t kStatic_Prefix3 = 0x67F0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U = 0x67F8u;
    static constexpr ::std::uint32_t kStatic_Rem_Un = 0x6800u;
    static constexpr ::std::uint32_t kStatic_Stind_Ref = 0x6808u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I4 = 0x6810u;
    static constexpr ::std::uint32_t kStatic_Ldflda = 0x6818u;
    static constexpr ::std::uint32_t kStatic_Initobj = 0x6820u;
    static constexpr ::std::uint32_t kStatic_Shr_Un = 0x6828u;
    static constexpr ::std::uint32_t kStatic_Conv_R8 = 0x6830u;
    static constexpr ::std::uint32_t kStatic_Ble_S = 0x6838u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I4_Un = 0x6840u;
    static constexpr ::std::uint32_t kStatic_Ldloc_1 = 0x6848u;
    static constexpr ::std::uint32_t kStatic_Unaligned = 0x6850u;
    static constexpr ::std::uint32_t kStatic_Clt_Un = 0x6858u;
    static constexpr ::std::uint32_t kStatic_Ldelem = 0x6860u;
    static constexpr ::std::uint32_t kStatic_Stelem_Ref = 0x6868u;
    static constexpr ::std::uint32_t kStatic_Conv_U = 0x6870u;
    static constexpr ::std::uint32_t kStatic_Neg = 0x6878u;
    static constexpr ::std::uint32_t kStatic_Prefix1 = 0x6880u;
    static constexpr ::std::uint32_t kStatic_Stind_I1 = 0x6888u;
    static constexpr ::std::uint32_t kStatic_Throw = 0x6890u;
    static constexpr ::std::uint32_t kStatic_Ldelem_U1 = 0x6898u;
    static constexpr ::std::uint32_t kStatic_Stobj = 0x68A0u;
    static constexpr ::std::uint32_t kStatic_Br_S = 0x68A8u;
    static constexpr ::std::uint32_t kStatic_Add = 0x68B0u;
    static constexpr ::std::uint32_t kStatic_Conv_U1 = 0x68B8u;
    static constexpr ::std::uint32_t kStatic_Rethrow = 0x68C0u;
    static constexpr ::std::uint32_t kStatic_Bge_Un = 0x68C8u;
    static constexpr ::std::uint32_t kStatic_Tailcall = 0x68D0u;
    static constexpr ::std::uint32_t kStatic_Ble = 0x68D8u;
    static constexpr ::std::uint32_t kStatic_Refanyval = 0x68E0u;
    static constexpr ::std::uint32_t kStatic_Bgt_Un_S = 0x68E8u;
    static constexpr ::std::uint32_t kStatic_Stloc_S = 0x68F0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U2 = 0x68F8u;
    static constexpr ::std::uint32_t kStatic_Prefix5 = 0x6900u;
    static constexpr ::std::uint32_t kStatic_Prefixref = 0x6908u;
    static constexpr ::std::uint32_t kStatic_Ldloc_S = 0x6910u;
    static constexpr ::std::uint32_t kStatic_Ldobj = 0x6918u;
    static constexpr ::std::uint32_t kStatic_Conv_R4 = 0x6920u;
    static constexpr ::std::uint32_t kStatic_Ldarg_2 = 0x6928u;
    static constexpr ::std::uint32_t kStatic_Sub_Ovf = 0x6930u;
    static constexpr ::std::uint32_t kStatic_Sub = 0x6938u;
    static constexpr ::std::uint32_t kStatic_Mul_Ovf_Un = 0x6940u;
    static constexpr ::std::uint32_t kStatic_Readonly = 0x6948u;
    static constexpr ::std::uint32_t kStatic_Ldarg_1 = 0x6950u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U4 = 0x6958u;
    static constexpr ::std::uint32_t kStatic_Prefix6 = 0x6960u;
    static constexpr ::std::uint32_t kStatic_Ldelem_I1 = 0x6968u;
    static constexpr ::std::uint32_t kStatic_Stloc = 0x6970u;
    static constexpr ::std::uint32_t kStatic_Stind_I8 = 0x6978u;
    static constexpr ::std::uint32_t kStatic_Stind_I = 0x6980u;
    static constexpr ::std::uint32_t kStatic_Or = 0x6988u;
    static constexpr ::std::uint32_t kStatic_Cpobj = 0x6990u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_1 = 0x6998u;
    static constexpr ::std::uint32_t kStatic_Brfalse = 0x69A0u;
    static constexpr ::std::uint32_t kStatic_Blt = 0x69A8u;
    static constexpr ::std::uint32_t kStatic_Ldarg_0 = 0x69B0u;
    static constexpr ::std::uint32_t kStatic_Stelem_I = 0x69B8u;
    static constexpr ::std::uint32_t kStatic_Stelem_R4 = 0x69C0u;
    static constexpr ::std::uint32_t kStatic_Ldloc = 0x69C8u;
    static constexpr ::std::uint32_t kStatic_Ldind_U2 = 0x69D0u;
    static constexpr ::std::uint32_t kStatic_Ldloc_3 = 0x69D8u;
    static constexpr ::std::uint32_t kStatic_Conv_R_Un = 0x69E0u;
    static constexpr ::std::uint32_t kStatic_Leave_S = 0x69E8u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_0 = 0x69F0u;
    static constexpr ::std::uint32_t kStatic_Beq_S = 0x69F8u;
    static constexpr ::std::uint32_t kStatic_Ble_Un = 0x6A00u;
    static constexpr ::std::uint32_t kStatic_Cgt = 0x6A08u;
    static constexpr ::std::uint32_t kStatic_Conv_I = 0x6A10u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_M1 = 0x6A18u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_4 = 0x6A20u;
    static constexpr ::std::uint32_t kStatic_Cpblk = 0x6A28u;
    static constexpr ::std::uint32_t kStatic_Not = 0x6A30u;
    static constexpr ::std::uint32_t kStatic_Stind_R8 = 0x6A38u;
    static constexpr ::std::uint32_t kStatic_Ldind_R8 = 0x6A40u;
    static constexpr ::std::uint32_t kStatic_Ldind_I8 = 0x6A48u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I2_Un = 0x6A50u;
    static constexpr ::std::uint32_t kStatic_Unbox_Any = 0x6A58u;
    static constexpr ::std::uint32_t kStatic_Prefix2 = 0x6A60u;
    static constexpr ::std::uint32_t kStatic_Ldind_Ref = 0x6A68u;
    static constexpr ::std::uint32_t kStatic_Pop = 0x6A70u;
    static constexpr ::std::uint32_t kStatic_Stind_R4 = 0x6A78u;
    static constexpr ::std::uint32_t kStatic_Prefix7 = 0x6A80u;
    static constexpr ::std::uint32_t kStatic_Bgt = 0x6A88u;
    static constexpr ::std::uint32_t kStatic_Ldelem_U2 = 0x6A90u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U_Un = 0x6A98u;
    static constexpr ::std::uint32_t kStatic_Bne_Un = 0x6AA0u;
    static constexpr ::std::uint32_t kStatic_Ldstr = 0x6AA8u;
    static constexpr ::std::uint32_t kStatic_Conv_U8 = 0x6AB0u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_5 = 0x6AB8u;
    static constexpr ::std::uint32_t kStatic_Ckfinite = 0x6AC0u;
    static constexpr ::std::uint32_t kStatic_Brtrue = 0x6AC8u;
    static constexpr ::std::uint32_t kStatic_Ldc_R4 = 0x6AD0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I = 0x6AD8u;
    static constexpr ::std::uint32_t kStatic_And = 0x6AE0u;
    static constexpr ::std::uint32_t kStatic_Xor = 0x6AE8u;
    static constexpr ::std::uint32_t kStatic_Ble_Un_S = 0x6AF0u;
    static constexpr ::std::uint32_t kStatic_Refanytype = 0x6AF8u;
    static constexpr ::std::uint32_t kStatic_Ldind_U1 = 0x6B00u;
    static constexpr ::std::uint32_t kStatic_Starg_S = 0x6B08u;
    static constexpr ::std::uint32_t kStatic_Clt = 0x6B10u;
    static constexpr ::std::uint32_t kStatic_Add_Ovf_Un = 0x6B18u;
    static constexpr ::std::uint32_t kStatic_Ldelema = 0x6B20u;
    static constexpr ::std::uint32_t kStatic_Brfalse_S = 0x6B28u;
    static constexpr ::std::uint32_t kStatic_Stloc_2 = 0x6B30u;
    static constexpr ::std::uint32_t kStatic_Sizeof = 0x6B38u;
    static constexpr ::std::uint32_t kStatic_Stind_I2 = 0x6B40u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_7 = 0x6B48u;
    static constexpr ::std::uint32_t kStatic_Stelem_I1 = 0x6B50u;
    static constexpr ::std::uint32_t kStatic_Blt_Un = 0x6B58u;
    static constexpr ::std::uint32_t kStatic_Brtrue_S = 0x6B60u;
    static constexpr ::std::uint32_t kStatic_Cgt_Un = 0x6B68u;
    static constexpr ::std::uint32_t kStatic_Endfilter = 0x6B70u;
    static constexpr ::std::uint32_t kStatic_Initblk = 0x6B78u;
    static constexpr ::std::uint32_t kStatic_Localloc = 0x6B80u;
    static constexpr ::std::uint32_t kStatic_Ldind_I4 = 0x6B88u;
    static constexpr ::std::uint32_t kStatic_Conv_I1 = 0x6B90u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I1_Un = 0x6B98u;
    static constexpr ::std::uint32_t kStatic_Stelem_R8 = 0x6BA0u;
    static constexpr ::std::uint32_t kStatic_Mkrefany = 0x6BA8u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I2 = 0x6BB0u;
    static constexpr ::std::uint32_t kStatic_Conv_I4 = 0x6BB8u;
    static constexpr ::std::uint32_t kStatic_Starg = 0x6BC0u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_2 = 0x6BC8u;
    static constexpr ::std::uint32_t kStatic_Ldarga_S = 0x6BD0u;
    static constexpr ::std::uint32_t kStatic_Bgt_S = 0x6BD8u;
    static constexpr ::std::uint32_t kStatic_Castclass = 0x6BE0u;
    static constexpr ::std::uint32_t kStatic_Conv_U4 = 0x6BE8u;
    static constexpr ::std::uint32_t kStatic_Bgt_Un = 0x6BF0u;
    static constexpr ::std::uint32_t kStatic_Ldfld = 0x6BF8u;
    static constexpr ::std::uint32_t kStatic_Volatile = 0x6C00u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I8 = 0x6C08u;
    static constexpr ::std::uint32_t kStatic_Bge_S = 0x6C10u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U1 = 0x6C18u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4 = 0x6C20u;
    static constexpr ::std::uint32_t kStatic_Dup = 0x6C28u;
    static constexpr ::std::uint32_t kStatic_Ldtoken = 0x6C30u;
    static constexpr ::std::uint32_t kStatic_Jmp = 0x6C38u;
    static constexpr ::std::uint32_t kStatic_Ldind_I1 = 0x6C40u;
    static constexpr ::std::uint32_t kStatic_Ldelem_U4 = 0x6C48u;
    static constexpr ::std::uint32_t kStatic_Ldelem_I = 0x6C50u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U2_Un = 0x6C58u;
    static constexpr ::std::uint32_t kStatic_Bne_Un_S = 0x6C60u;
    static constexpr ::std::uint32_t kStatic_Rem = 0x6C68u;
    static constexpr ::std::uint32_t kStatic_Callvirt = 0x6C70u;
    static constexpr ::std::uint32_t kStatic_Stelem_I8 = 0x6C78u;
    static constexpr ::std::uint32_t kStatic_Ldelem_R8 = 0x6C80u;
    static constexpr ::std::uint32_t kStatic_Ldsfld = 0x6C88u;
    static constexpr ::std::uint32_t kStatic_Ldarg = 0x6C90u;
    static constexpr ::std::uint32_t kStatic_Constrained = 0x6C98u;
    static constexpr ::std::uint32_t kStatic_Stfld = 0x6CA0u;
    static constexpr ::std::uint32_t kStatic_Blt_Un_S = 0x6CA8u;
    static constexpr ::std::uint32_t kStatic_Unbox = 0x6CB0u;
    static constexpr ::std::uint32_t kStatic_Ldind_I = 0x6CB8u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I_Un = 0x6CC0u;
    static constexpr ::std::uint32_t kStatic_Ldlen = 0x6CC8u;
    static constexpr ::std::uint32_t kStatic_Ldind_U4 = 0x6CD0u;
    static constexpr ::std::uint32_t kStatic_Ldarg_3 = 0x6CD8u;
    static constexpr ::std::uint32_t kStatic_Nop = 0x6CE0u;
    static constexpr ::std::uint32_t kStatic_Stelem = 0x6CE8u;
    static constexpr ::std::uint32_t kStatic_Br = 0x6CF0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I1 = 0x6CF8u;
    static constexpr ::std::uint32_t kStatic_Stloc_1 = 0x6D00u;
    static constexpr ::std::uint32_t kStatic_Stelem_I2 = 0x6D08u;
    static constexpr ::std::uint32_t kStatic_Switch = 0x6D10u;
    static constexpr ::std::uint32_t kStatic_Newobj = 0x6D18u;
    static constexpr ::std::uint32_t kStatic_Bge_Un_S = 0x6D20u;
    static constexpr ::std::uint32_t kStatic_Newarr = 0x6D28u;
    static constexpr ::std::uint32_t kStatic_Ldelem_I2 = 0x6D30u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U1_Un = 0x6D38u;
    static constexpr ::std::uint32_t kStatic_Conv_I2 = 0x6D40u;
    static constexpr ::std::uint32_t kStatic_Stsfld = 0x6D48u;
    static constexpr ::std::uint32_t kStatic_Ldind_R4 = 0x6D50u;
    static constexpr ::std::uint32_t kStatic_Shl = 0x6D58u;
    static constexpr ::std::uint32_t kStatic_Arglist = 0x6D60u;
    static constexpr ::std::uint32_t kStatic_Ldc_I8 = 0x6D68u;
    static constexpr ::std::uint32_t kStatic_Ldelem_I8 = 0x6D70u;
    static constexpr ::std::uint32_t kStatic_Isinst = 0x6D78u;
    static constexpr ::std::uint32_t kStatic_Ldarg_S = 0x6D80u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_S = 0x6D88u;
    static constexpr ::std::uint32_t kStatic_Bge = 0x6D90u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U4_Un = 0x6D98u;
    static constexpr ::std::uint32_t kStatic_Ldarga = 0x6DA0u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_8 = 0x6DA8u;
    static constexpr ::std::uint32_t kStatic_Conv_U2 = 0x6DB0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_I8_Un = 0x6DB8u;
    static constexpr ::std::uint32_t kStatic_Div_Un = 0x6DC0u;
    static constexpr ::std::uint32_t kStatic_Ldsflda = 0x6DC8u;
    static constexpr ::std::uint32_t kStatic_Ldelem_R4 = 0x6DD0u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U8 = 0x6DD8u;
    static constexpr ::std::uint32_t kStatic_Mul = 0x6DE0u;
    static constexpr ::std::uint32_t kStatic_Shr = 0x6DE8u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_6 = 0x6DF0u;
    static constexpr ::std::uint32_t kStatic_Mul_Ovf = 0x6DF8u;
    static constexpr ::std::uint32_t kStatic_Conv_Ovf_U8_Un = 0x6E00u;
    static constexpr ::std::uint32_t kStatic_Beq = 0x6E08u;
    static constexpr ::std::uint32_t kStatic_Stind_I4 = 0x6E10u;
    static constexpr ::std::uint32_t kStatic_Ldc_I4_3 = 0x6E18u;
    static constexpr ::std::uint32_t kStatic_Div = 0x6E20u;
    static constexpr ::std::uint32_t kStatic_Conv_I8 = 0x6E28u;
    static constexpr ::std::uint32_t kStatic_Endfinally = 0x6E30u;
    static constexpr ::std::uint32_t kStatic_Ldloca = 0x6E38u;
    static constexpr ::std::uint32_t kStatic_Sub_Ovf_Un = 0x6E40u;
    static constexpr ::std::uint32_t kStatic_Ceq = 0x6E48u;
    static constexpr ::std::uint32_t kStatic_Leave = 0x6E50u;
    static constexpr ::std::uint32_t kStatic_Add_Ovf = 0x6E58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E266380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpCodes_TypeDefinitionIndex = 654u;
#pragma pack(push, 1)
class OpCodes : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldftn() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6750u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_Ref() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6758u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6760u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc_3() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6768u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ret() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6770u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc_0() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6778u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6780u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Break() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6788u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldvirtftn() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6790u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloca_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6798u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Blt_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67A0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67A8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Box() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67B0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67B8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldnull() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67C0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67C8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc_0() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67D0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Calli() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67D8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Call() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67E0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc_2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67E8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix3() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67F0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x67F8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Rem_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6800u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_Ref() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6808u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6810u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldflda() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6818u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Initobj() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6820u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Shr_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6828u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6830u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ble_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6838u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I4_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6840u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc_1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6848u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Unaligned() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6850u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Clt_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6858u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6860u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_Ref() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6868u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_U() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6870u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Neg() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6878u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6880u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6888u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Throw() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6890u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_U1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6898u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stobj() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68A0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Br_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68A8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Add() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68B0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_U1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68B8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Rethrow() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68C0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bge_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68C8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Tailcall() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68D0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ble() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68D8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Refanyval() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68E0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bgt_Un_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68E8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68F0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x68F8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix5() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6900u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefixref() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6908u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6910u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldobj() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6918u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6920u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg_2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6928u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Sub_Ovf() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6930u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Sub() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6938u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Mul_Ovf_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6940u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Readonly() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6948u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg_1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6950u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6958u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix6() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6960u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6968u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6970u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6978u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6980u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Or() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6988u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Cpobj() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6990u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6998u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Brfalse() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69A0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Blt() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69A8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg_0() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69B0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69B8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69C0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69C8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_U2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69D0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloc_3() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69D8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_R_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69E0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Leave_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69E8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_0() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69F0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Beq_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x69F8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ble_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A00u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Cgt() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A08u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A10u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_M1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A18u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A20u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Cpblk() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A28u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Not() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A30u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A38u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A40u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A48u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I2_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A50u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Unbox_Any() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A58u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A60u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_Ref() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A68u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Pop() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A70u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A78u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Prefix7() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A80u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bgt() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A88u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_U2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A90u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6A98u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bne_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AA0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldstr() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AA8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_U8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AB0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_5() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AB8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ckfinite() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AC0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Brtrue() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AC8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AD0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AD8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_And() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AE0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Xor() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AE8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ble_Un_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AF0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Refanytype() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6AF8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_U1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B00u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Starg_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B08u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Clt() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B10u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Add_Ovf_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B18u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelema() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B20u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Brfalse_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B28u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc_2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B30u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Sizeof() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B38u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B40u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_7() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B48u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B50u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Blt_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B58u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Brtrue_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B60u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Cgt_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B68u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Endfilter() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B70u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Initblk() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B78u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Localloc() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B80u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B88u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B90u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I1_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6B98u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BA0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Mkrefany() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BA8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BB0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BB8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Starg() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BC0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BC8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarga_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BD0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bgt_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BD8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Castclass() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BE0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_U4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BE8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bgt_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BF0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldfld() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6BF8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Volatile() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C00u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C08u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bge_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C10u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C18u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C20u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Dup() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C28u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldtoken() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C30u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Jmp() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C38u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C40u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_U4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C48u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C50u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U2_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C58u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bne_Un_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C60u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Rem() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C68u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Callvirt() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C70u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C78u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_R8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C80u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldsfld() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C88u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C90u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Constrained() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6C98u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stfld() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CA0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Blt_Un_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CA8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Unbox() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CB0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_I() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CB8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CC0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldlen() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CC8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_U4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CD0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg_3() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CD8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Nop() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CE0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CE8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Br() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CF0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6CF8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stloc_1() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D00u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stelem_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D08u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Switch() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D10u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Newobj() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D18u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bge_Un_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D20u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Newarr() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D28u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D30u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U1_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D38u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_I2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D40u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stsfld() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D48u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldind_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D50u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Shl() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D58u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Arglist() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D60u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D68u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D70u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Isinst() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D78u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarg_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D80u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_S() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D88u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Bge() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D90u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U4_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6D98u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldarga() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DA0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DA8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_U2() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DB0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_I8_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DB8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Div_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DC0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldsflda() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DC8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldelem_R4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DD0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DD8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Mul() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DE0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Shr() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DE8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_6() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DF0u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Mul_Ovf() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6DF8u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_Ovf_U8_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E00u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Beq() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E08u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Stind_I4() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E10u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldc_I4_3() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E18u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Div() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E20u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Conv_I8() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E28u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Endfinally() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E30u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ldloca() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E38u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Sub_Ovf_Un() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E40u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Ceq() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E48u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Leave() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E50u));
    }
    [[nodiscard]] static ::System::Reflection::Emit::OpCode* StaticGet_Add_Ovf() noexcept {
        return reinterpret_cast<::System::Reflection::Emit::OpCode*>(::Il2CppClass::GetStaticFieldFromIndex(OpCodes_TypeDefinitionIndex, 0x6E58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E266380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpCodes) == 0x10, "OpCodes size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
