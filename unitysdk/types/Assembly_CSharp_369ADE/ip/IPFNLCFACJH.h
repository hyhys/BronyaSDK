#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPFNLCFACJH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF27620)
#define IPFNLCFACJH_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBF274E0)
#define IPFNLCFACJH_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBF274F0)
#define IPFNLCFACJH_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBF27500)

namespace offsets {
struct IPFNLCFACJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65354u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMLIDBLHBC = 0x10u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF27620u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xBF274E0u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xBF274F0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBF27500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFNLCFACJH_TypeDefinitionIndex = 65354u;
#pragma pack(push, 1)
class IPFNLCFACJH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::APCGKBOPGJL, ::BALLHPKKDDH*>* EGMLIDBLHBC; // 0x10
    ::CNEJPIDOOAL* m_Factory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF27620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFNLCFACJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFNLCFACJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::CNEJPIDOOAL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xBF274E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::CNEJPIDOOAL* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFNLCFACJH_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNEJPIDOOAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFNLCFACJH_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::CNEJPIDOOAL*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xBF274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::CNEJPIDOOAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFNLCFACJH_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNEJPIDOOAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFNLCFACJH_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::BALLHPKKDDH* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBF27500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::BALLHPKKDDH* ACMKLFOMPFC(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFNLCFACJH_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BALLHPKKDDH* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFNLCFACJH_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFNLCFACJH) == 0x20, "IPFNLCFACJH size mismatch");
static_assert(offsetof(IPFNLCFACJH, EGMLIDBLHBC) == 0x10, "IPFNLCFACJH.EGMLIDBLHBC offset mismatch");
static_assert(offsetof(IPFNLCFACJH, m_Factory_k_u_BackingField) == 0x18, "IPFNLCFACJH.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
