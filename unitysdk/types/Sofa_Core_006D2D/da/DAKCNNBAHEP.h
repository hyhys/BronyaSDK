#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAKCNNBAHEP_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define DAKCNNBAHEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEF810)
#define DAKCNNBAHEP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EEF820)
#define DAKCNNBAHEP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DF6DF0)
#define DAKCNNBAHEP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DF6E20)
#define DAKCNNBAHEP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEF9B0)
#define DAKCNNBAHEP_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEF9C0)
#define DAKCNNBAHEP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEFA30)
#define DAKCNNBAHEP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)

namespace offsets {
struct DAKCNNBAHEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCMGGCECEI = 0x0u;
    static constexpr ::std::size_t kField_ELEPDOMDAGA = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEF810u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EEF820u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DF6DF0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DF6E20u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEF9B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEF9C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEFA30u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x21FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAKCNNBAHEP_TypeDefinitionIndex = 46056u;
#pragma pack(push, 1)
struct DAKCNNBAHEP {
    ::OEIKFPLBOMH* EJCMGGCECEI; // 0x0
    ::System::String* ELEPDOMDAGA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OEIKFPLBOMH* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEF810u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EEF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::DAKCNNBAHEP, ::DAKCNNBAHEP, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DF6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::DAKCNNBAHEP a1, ::DAKCNNBAHEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DAKCNNBAHEP, ::DAKCNNBAHEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::DAKCNNBAHEP, ::DAKCNNBAHEP, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DF6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::DAKCNNBAHEP a1, ::DAKCNNBAHEP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DAKCNNBAHEP, ::DAKCNNBAHEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEF9B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEF9C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DAKCNNBAHEP, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEFA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DAKCNNBAHEP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DAKCNNBAHEP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DAKCNNBAHEP a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::OEIKFPLBOMH**, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x21FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::OEIKFPLBOMH** a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKCNNBAHEP_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIKFPLBOMH**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKCNNBAHEP_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAKCNNBAHEP) == 0x10, "DAKCNNBAHEP size mismatch");
static_assert(offsetof(DAKCNNBAHEP, EJCMGGCECEI) == 0x0, "DAKCNNBAHEP.EJCMGGCECEI offset mismatch");
static_assert(offsetof(DAKCNNBAHEP, ELEPDOMDAGA) == 0x8, "DAKCNNBAHEP.ELEPDOMDAGA offset mismatch");
UNITYSDK_DIAG_POP
