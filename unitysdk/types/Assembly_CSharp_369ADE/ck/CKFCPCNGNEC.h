#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKFCPCNGNEC_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define CKFCPCNGNEC_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CKFCPCNGNEC_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0xEAA1ED0)
#define CKFCPCNGNEC_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xFCEB0)
#define CKFCPCNGNEC_EQUALS_OFFSET UNITYSDK_OFFSET(0xFCF00)
#define CKFCPCNGNEC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFCF50)
#define CKFCPCNGNEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFCF60)
#define CKFCPCNGNEC_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xEAA20B0)
#define CKFCPCNGNEC_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xEAA2130)
#define CKFCPCNGNEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFCFB0)

namespace offsets {
struct CKFCPCNGNEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_OIGHJDMLNMM = 0xEAA1ED0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xFCEB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFCF00u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFCF50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFCF60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xEAA20B0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xEAA2130u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFCFB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKFCPCNGNEC_TypeDefinitionIndex = 78338u;
#pragma pack(push, 1)
struct CKFCPCNGNEC {
    ::System::UInt32 m_Value_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIGHJDMLNMM = ::CKFCPCNGNEC (*)(const ::MethodInfo*);
    struct Hook_OIGHJDMLNMM { static constexpr ::std::uintptr_t rva = 0xEAA1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGHJDMLNMM"; using Fn = Fn_OIGHJDMLNMM; };
    static ::CKFCPCNGNEC OIGHJDMLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_OIGHJDMLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CKFCPCNGNEC (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_OIGHJDMLNMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xFCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFCF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::CKFCPCNGNEC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFCF50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFCF60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::CKFCPCNGNEC, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xEAA20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::CKFCPCNGNEC a1, ::CKFCPCNGNEC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CKFCPCNGNEC, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::CKFCPCNGNEC, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xEAA2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::CKFCPCNGNEC a1, ::CKFCPCNGNEC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CKFCPCNGNEC, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFCFB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFCPCNGNEC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFCPCNGNEC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKFCPCNGNEC) == 0x4, "CKFCPCNGNEC size mismatch");
static_assert(offsetof(CKFCPCNGNEC, m_Value_k_u_BackingField) == 0x0, "CKFCPCNGNEC.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
