#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFDFPOOOKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define OFDFPOOOKBD_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OFDFPOOOKBD_PKDFEBPJNDH_OFFSET UNITYSDK_OFFSET(0x2E120)
#define OFDFPOOOKBD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2E170)
#define OFDFPOOOKBD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2E1E0)
#define OFDFPOOOKBD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2E1F0)
#define OFDFPOOOKBD_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCF17F20)
#define OFDFPOOOKBD_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCF17FD0)

namespace offsets {
struct OFDFPOOOKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x0u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_PKDFEBPJNDH = 0x2E120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2E170u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2E1E0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2E1F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xCF17F20u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xCF17FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFDFPOOOKBD_TypeDefinitionIndex = 82507u;
#pragma pack(push, 1)
struct OFDFPOOOKBD {
    ::NBKJOFGDNFH* CFKHNPGEAJA; // 0x0
    ::System::Int64 m_ID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBKJOFGDNFH*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBKJOFGDNFH* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBKJOFGDNFH*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int64 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKDFEBPJNDH = ::System::Boolean (*)(void*, ::NBKJOFGDNFH*, const ::MethodInfo*);
    struct Hook_PKDFEBPJNDH { static constexpr ::std::uintptr_t rva = 0x2E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDFEBPJNDH"; using Fn = Fn_PKDFEBPJNDH; };
    ::System::Boolean PKDFEBPJNDH(::NBKJOFGDNFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_PKDFEBPJNDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBKJOFGDNFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_PKDFEBPJNDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::OFDFPOOOKBD, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2E170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::OFDFPOOOKBD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFDFPOOOKBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::OFDFPOOOKBD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2E1E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2E1F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::OFDFPOOOKBD, ::OFDFPOOOKBD, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xCF17F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::OFDFPOOOKBD a1, ::OFDFPOOOKBD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OFDFPOOOKBD, ::OFDFPOOOKBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::OFDFPOOOKBD, ::OFDFPOOOKBD, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xCF17FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::OFDFPOOOKBD a1, ::OFDFPOOOKBD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDFPOOOKBD_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OFDFPOOOKBD, ::OFDFPOOOKBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDFPOOOKBD_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFDFPOOOKBD) == 0x10, "OFDFPOOOKBD size mismatch");
static_assert(offsetof(OFDFPOOOKBD, CFKHNPGEAJA) == 0x0, "OFDFPOOOKBD.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(OFDFPOOOKBD, m_ID_k_u_BackingField) == 0x8, "OFDFPOOOKBD.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
