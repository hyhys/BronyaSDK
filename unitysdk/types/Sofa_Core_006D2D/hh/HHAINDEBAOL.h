#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHAINDEBAOL_CTOR_OFFSET UNITYSDK_OFFSET(0x30B49C0)
#define HHAINDEBAOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF02E0)
#define HHAINDEBAOL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF02F0)
#define HHAINDEBAOL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E09BB0)
#define HHAINDEBAOL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E09BE0)
#define HHAINDEBAOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0310)
#define HHAINDEBAOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0320)
#define HHAINDEBAOL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF0390)
#define HHAINDEBAOL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x3EF03B0)

namespace offsets {
struct HHAINDEBAOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x0u;
    static constexpr ::std::size_t kField_LJOLGCNKIEH = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30B49C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF02E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EF02F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20E09BB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20E09BE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF0310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0320u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF0390u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x3EF03B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHAINDEBAOL_TypeDefinitionIndex = 46054u;
#pragma pack(push, 1)
struct HHAINDEBAOL {
    ::System::Single IEHPFADHJFD; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* LJOLGCNKIEH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30B49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF02E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EF02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::HHAINDEBAOL, ::HHAINDEBAOL, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20E09BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::HHAINDEBAOL a1, ::HHAINDEBAOL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHAINDEBAOL, ::HHAINDEBAOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::HHAINDEBAOL, ::HHAINDEBAOL, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20E09BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::HHAINDEBAOL a1, ::HHAINDEBAOL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHAINDEBAOL, ::HHAINDEBAOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF0310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0320u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HHAINDEBAOL, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF0390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HHAINDEBAOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HHAINDEBAOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HHAINDEBAOL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Single*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x3EF03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Single* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAINDEBAOL_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAINDEBAOL_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHAINDEBAOL) == 0x10, "HHAINDEBAOL size mismatch");
static_assert(offsetof(HHAINDEBAOL, IEHPFADHJFD) == 0x0, "HHAINDEBAOL.IEHPFADHJFD offset mismatch");
static_assert(offsetof(HHAINDEBAOL, LJOLGCNKIEH) == 0x8, "HHAINDEBAOL.LJOLGCNKIEH offset mismatch");
UNITYSDK_DIAG_POP
