#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEHNKOKLIEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define FEHNKOKLIEA_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0x17132B80)
#define FEHNKOKLIEA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FEHNKOKLIEA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FEHNKOKLIEA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x10C0)
#define FEHNKOKLIEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x3073260)
#define FEHNKOKLIEA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30732C0)
#define FEHNKOKLIEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30732D0)

namespace offsets {
struct FEHNKOKLIEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82744u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_OIGHJDMLNMM = 0x17132B80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x10C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3073260u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30732C0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30732D0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEHNKOKLIEA_TypeDefinitionIndex = 82744u;
#pragma pack(push, 1)
struct FEHNKOKLIEA {
    ::System::UInt32 m_ID_k_u_BackingField; // 0x0
    ::System::UInt32 m_Version_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIGHJDMLNMM = ::FEHNKOKLIEA (*)(const ::MethodInfo*);
    struct Hook_OIGHJDMLNMM { static constexpr ::std::uintptr_t rva = 0x17132B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGHJDMLNMM"; using Fn = Fn_OIGHJDMLNMM; };
    static ::FEHNKOKLIEA OIGHJDMLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_OIGHJDMLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FEHNKOKLIEA (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_OIGHJDMLNMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::FEHNKOKLIEA, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3073260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::FEHNKOKLIEA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEHNKOKLIEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::FEHNKOKLIEA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30732C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30732D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHNKOKLIEA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHNKOKLIEA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEHNKOKLIEA) == 0x8, "FEHNKOKLIEA size mismatch");
static_assert(offsetof(FEHNKOKLIEA, m_ID_k_u_BackingField) == 0x0, "FEHNKOKLIEA.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(FEHNKOKLIEA, m_Version_k_u_BackingField) == 0x4, "FEHNKOKLIEA.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
