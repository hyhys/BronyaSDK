#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIMGBHJFAFK_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define AIMGBHJFAFK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AIMGBHJFAFK_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0x12A3C210)
#define AIMGBHJFAFK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x180A060)
#define AIMGBHJFAFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x180A0B0)
#define AIMGBHJFAFK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x180A100)
#define AIMGBHJFAFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x180A110)
#define AIMGBHJFAFK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x12A3C3F0)
#define AIMGBHJFAFK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x12A3C470)
#define AIMGBHJFAFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x180A160)

namespace offsets {
struct AIMGBHJFAFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78337u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_OIGHJDMLNMM = 0x12A3C210u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x180A060u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x180A0B0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x180A100u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x180A110u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x12A3C3F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x12A3C470u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x180A160u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMGBHJFAFK_TypeDefinitionIndex = 78337u;
#pragma pack(push, 1)
struct AIMGBHJFAFK {
    ::System::UInt32 m_Value_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIGHJDMLNMM = ::AIMGBHJFAFK (*)(const ::MethodInfo*);
    struct Hook_OIGHJDMLNMM { static constexpr ::std::uintptr_t rva = 0x12A3C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGHJDMLNMM"; using Fn = Fn_OIGHJDMLNMM; };
    static ::AIMGBHJFAFK OIGHJDMLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_OIGHJDMLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AIMGBHJFAFK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_OIGHJDMLNMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x180A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x180A0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::AIMGBHJFAFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::AIMGBHJFAFK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x180A100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x180A110u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::AIMGBHJFAFK, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x12A3C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::AIMGBHJFAFK a1, ::AIMGBHJFAFK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AIMGBHJFAFK, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::AIMGBHJFAFK, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x12A3C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::AIMGBHJFAFK a1, ::AIMGBHJFAFK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AIMGBHJFAFK, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x180A160u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIMGBHJFAFK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIMGBHJFAFK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIMGBHJFAFK) == 0x4, "AIMGBHJFAFK size mismatch");
static_assert(offsetof(AIMGBHJFAFK, m_Value_k_u_BackingField) == 0x0, "AIMGBHJFAFK.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
