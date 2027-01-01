#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CECLGPNIDKF_CTOR_OFFSET UNITYSDK_OFFSET(0xF40F0)
#define CECLGPNIDKF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF4110)
#define CECLGPNIDKF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF4120)
#define CECLGPNIDKF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDB07210)
#define CECLGPNIDKF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDB07250)
#define CECLGPNIDKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF4140)
#define CECLGPNIDKF_EQUALS_OFFSET UNITYSDK_OFFSET(0xF4150)
#define CECLGPNIDKF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF41C0)
#define CECLGPNIDKF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF41F0)

namespace offsets {
struct CECLGPNIDKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51712u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLAJENPLCNM = 0x0u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x8u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF4110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF4120u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDB07210u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDB07250u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF4140u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF4150u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF41C0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CECLGPNIDKF_TypeDefinitionIndex = 51712u;
#pragma pack(push, 1)
struct CECLGPNIDKF {
    ::UnityEngine::GameObject* PLAJENPLCNM; // 0x0
    ::UnityEngine::Transform* ICGKFDEILKA; // 0x8
    ::UnityEngine::Transform* OLCHHDKKPLI; // 0x10
    ::System::Single IEHPFADHJFD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF4110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::CECLGPNIDKF, ::CECLGPNIDKF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDB07210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::CECLGPNIDKF a1, ::CECLGPNIDKF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CECLGPNIDKF, ::CECLGPNIDKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::CECLGPNIDKF, ::CECLGPNIDKF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDB07250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::CECLGPNIDKF a1, ::CECLGPNIDKF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CECLGPNIDKF, ::CECLGPNIDKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF4140u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF4150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CECLGPNIDKF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF41C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CECLGPNIDKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CECLGPNIDKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CECLGPNIDKF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::GameObject**, ::UnityEngine::Transform**, ::UnityEngine::Transform**, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::GameObject** a1, ::UnityEngine::Transform** a2, ::UnityEngine::Transform** a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECLGPNIDKF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, ::UnityEngine::Transform**, ::UnityEngine::Transform**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECLGPNIDKF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CECLGPNIDKF) == 0x20, "CECLGPNIDKF size mismatch");
static_assert(offsetof(CECLGPNIDKF, PLAJENPLCNM) == 0x0, "CECLGPNIDKF.PLAJENPLCNM offset mismatch");
static_assert(offsetof(CECLGPNIDKF, ICGKFDEILKA) == 0x8, "CECLGPNIDKF.ICGKFDEILKA offset mismatch");
static_assert(offsetof(CECLGPNIDKF, OLCHHDKKPLI) == 0x10, "CECLGPNIDKF.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(CECLGPNIDKF, IEHPFADHJFD) == 0x18, "CECLGPNIDKF.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
