#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCKCNOOHILK_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define OCKCNOOHILK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OCKCNOOHILK_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0xCE8CF20)
#define OCKCNOOHILK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x2D920)
#define OCKCNOOHILK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2D970)
#define OCKCNOOHILK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2D9C0)
#define OCKCNOOHILK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2D9D0)
#define OCKCNOOHILK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCE8D100)
#define OCKCNOOHILK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCE8D180)
#define OCKCNOOHILK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2DA20)

namespace offsets {
struct OCKCNOOHILK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78340u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_OIGHJDMLNMM = 0xCE8CF20u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x2D920u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2D970u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2D9C0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2D9D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xCE8D100u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xCE8D180u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2DA20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCKCNOOHILK_TypeDefinitionIndex = 78340u;
#pragma pack(push, 1)
struct OCKCNOOHILK {
    ::System::UInt32 m_Value_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIGHJDMLNMM = ::OCKCNOOHILK (*)(const ::MethodInfo*);
    struct Hook_OIGHJDMLNMM { static constexpr ::std::uintptr_t rva = 0xCE8CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGHJDMLNMM"; using Fn = Fn_OIGHJDMLNMM; };
    static ::OCKCNOOHILK OIGHJDMLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_OIGHJDMLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCKCNOOHILK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_OIGHJDMLNMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x2D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2D970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::OCKCNOOHILK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2D9C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2D9D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::OCKCNOOHILK, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xCE8D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::OCKCNOOHILK a1, ::OCKCNOOHILK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OCKCNOOHILK, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::OCKCNOOHILK, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xCE8D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::OCKCNOOHILK a1, ::OCKCNOOHILK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OCKCNOOHILK, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2DA20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKCNOOHILK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKCNOOHILK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCKCNOOHILK) == 0x4, "OCKCNOOHILK size mismatch");
static_assert(offsetof(OCKCNOOHILK, m_Value_k_u_BackingField) == 0x0, "OCKCNOOHILK.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
