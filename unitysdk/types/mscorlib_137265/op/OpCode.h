#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_EMIT_OPCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBFE60)
#define SYSTEM_REFLECTION_EMIT_OPCODE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EBFE90)
#define SYSTEM_REFLECTION_EMIT_OPCODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EBFF20)
#define SYSTEM_REFLECTION_EMIT_OPCODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EBFF80)
#define SYSTEM_REFLECTION_EMIT_OPCODE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3EBFF80)
#define SYSTEM_REFLECTION_EMIT_OPCODE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define SYSTEM_REFLECTION_EMIT_OPCODE_GET_OPERANDTYPE_OFFSET UNITYSDK_OFFSET(0x3EBFF90)
#define SYSTEM_REFLECTION_EMIT_OPCODE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E264DC0)

namespace System::Reflection::Emit {
namespace offsets {
struct OpCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 652u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_op1 = 0x0u;
    static constexpr ::std::size_t kField_op2 = 0x1u;
    static constexpr ::std::size_t kField_push = 0x2u;
    static constexpr ::std::size_t kField_pop = 0x3u;
    static constexpr ::std::size_t kField_size = 0x4u;
    static constexpr ::std::size_t kField_type = 0x5u;
    static constexpr ::std::size_t kField_args = 0x6u;
    static constexpr ::std::size_t kField_flow = 0x7u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBFE60u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EBFE90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EBFF20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EBFF80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x3EBFF80u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_get_OperandType = 0x3EBFF90u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E264DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpCode_TypeDefinitionIndex = 652u;
#pragma pack(push, 1)
struct OpCode {
    ::System::Byte op1; // 0x0
    ::System::Byte op2; // 0x1
    ::System::Byte push; // 0x2
    ::System::Byte pop; // 0x3
    ::System::Byte size; // 0x4
    ::System::Byte type; // 0x5
    ::System::Byte args; // 0x6
    ::System::Byte flow; // 0x7
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EBFE90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EBFF20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EBFF80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x3EBFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OperandType = ::System::Reflection::Emit::OperandType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperandType { static constexpr ::std::uintptr_t rva = 0x3EBFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperandType"; using Fn = Fn_get_OperandType; };
    ::System::Reflection::Emit::OperandType get_OperandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_GET_OPERANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::OperandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_GET_OPERANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::OpCode, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E264DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::Emit::OpCode a1, ::System::Reflection::Emit::OpCode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::OpCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpCode) == 0x8, "OpCode size mismatch");
static_assert(offsetof(OpCode, op1) == 0x0, "OpCode.op1 offset mismatch");
static_assert(offsetof(OpCode, op2) == 0x1, "OpCode.op2 offset mismatch");
static_assert(offsetof(OpCode, push) == 0x2, "OpCode.push offset mismatch");
static_assert(offsetof(OpCode, pop) == 0x3, "OpCode.pop offset mismatch");
static_assert(offsetof(OpCode, size) == 0x4, "OpCode.size offset mismatch");
static_assert(offsetof(OpCode, type) == 0x5, "OpCode.type offset mismatch");
static_assert(offsetof(OpCode, args) == 0x6, "OpCode.args offset mismatch");
static_assert(offsetof(OpCode, flow) == 0x7, "OpCode.flow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
