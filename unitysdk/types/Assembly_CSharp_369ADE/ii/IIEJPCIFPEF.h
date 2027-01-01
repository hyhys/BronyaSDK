#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIEJPCIFPEF_CTOR_OFFSET UNITYSDK_OFFSET(0x10D50)
#define IIEJPCIFPEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x10D70)
#define IIEJPCIFPEF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x10D80)
#define IIEJPCIFPEF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBDBA180)
#define IIEJPCIFPEF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBDBA1C0)
#define IIEJPCIFPEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x10DA0)
#define IIEJPCIFPEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x10DB0)
#define IIEJPCIFPEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x10E20)
#define IIEJPCIFPEF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10E50)

namespace offsets {
struct IIEJPCIFPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51708u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEEGIDBAPJO = 0x0u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x8u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0xCu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10D50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x10D70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x10D80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBDBA180u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBDBA1C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x10DA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x10DB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x10E20u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIEJPCIFPEF_TypeDefinitionIndex = 51708u;
#pragma pack(push, 1)
struct IIEJPCIFPEF {
    ::UnityEngine::UI::Graphic* CEEGIDBAPJO; // 0x0
    ::System::Single ICGKFDEILKA; // 0x8
    ::System::Single OLCHHDKKPLI; // 0xC
    ::System::Single IEHPFADHJFD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::UI::Graphic* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x10D70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x10D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IIEJPCIFPEF, ::IIEJPCIFPEF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBDBA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IIEJPCIFPEF a1, ::IIEJPCIFPEF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IIEJPCIFPEF, ::IIEJPCIFPEF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IIEJPCIFPEF, ::IIEJPCIFPEF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBDBA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IIEJPCIFPEF a1, ::IIEJPCIFPEF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IIEJPCIFPEF, ::IIEJPCIFPEF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x10DA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x10DB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IIEJPCIFPEF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x10E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IIEJPCIFPEF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIEJPCIFPEF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IIEJPCIFPEF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic**, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::UI::Graphic** a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEJPCIFPEF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic**, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEJPCIFPEF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIEJPCIFPEF) == 0x18, "IIEJPCIFPEF size mismatch");
static_assert(offsetof(IIEJPCIFPEF, CEEGIDBAPJO) == 0x0, "IIEJPCIFPEF.CEEGIDBAPJO offset mismatch");
static_assert(offsetof(IIEJPCIFPEF, ICGKFDEILKA) == 0x8, "IIEJPCIFPEF.ICGKFDEILKA offset mismatch");
static_assert(offsetof(IIEJPCIFPEF, OLCHHDKKPLI) == 0xC, "IIEJPCIFPEF.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(IIEJPCIFPEF, IEHPFADHJFD) == 0x10, "IIEJPCIFPEF.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
