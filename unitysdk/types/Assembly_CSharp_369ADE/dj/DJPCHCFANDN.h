#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define DJPCHCFANDN_CTOR_OFFSET UNITYSDK_OFFSET(0x11044770)
#define DJPCHCFANDN_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x11044710)
#define DJPCHCFANDN_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x11044720)
#define DJPCHCFANDN_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x11044730)
#define DJPCHCFANDN_GET_ABILITYCONTAINER_OFFSET UNITYSDK_OFFSET(0x11044750)
#define DJPCHCFANDN_GET_PREPAREDVIEW_OFFSET UNITYSDK_OFFSET(0x11044760)

namespace offsets {
struct DJPCHCFANDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82760u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreparedView_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AbilityContainer_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11044770u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x11044710u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x11044720u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x11044730u;
    static constexpr ::std::uintptr_t kRva_get_AbilityContainer = 0x11044750u;
    static constexpr ::std::uintptr_t kRva_get_PreparedView = 0x11044760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJPCHCFANDN_TypeDefinitionIndex = 82760u;
#pragma pack(push, 1)
class DJPCHCFANDN : public ::Il2CppObject {
public:
    ::OEPHCPEPJNO* m_PreparedView_k_u_BackingField; // 0x10
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x18
    ::DAPPLLICPIN m_Identity_k_u_BackingField; // 0x20
    ::AOPFJGOELGI* m_Target_k_u_BackingField; // 0x38
    ::PGOKFAEOAKF* m_AbilityContainer_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::PGOKFAEOAKF*, ::OEPHCPEPJNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11044770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::DAPPLLICPIN a3, ::PGOKFAEOAKF* a4, ::OEPHCPEPJNO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::PGOKFAEOAKF*, ::OEPHCPEPJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Target = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x11044710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::AOPFJGOELGI* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x11044720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identity = ::DAPPLLICPIN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x11044730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::DAPPLLICPIN get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DAPPLLICPIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityContainer = ::PGOKFAEOAKF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityContainer { static constexpr ::std::uintptr_t rva = 0x11044750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityContainer"; using Fn = Fn_get_AbilityContainer; };
    ::PGOKFAEOAKF* get_AbilityContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_GET_ABILITYCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGOKFAEOAKF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_GET_ABILITYCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreparedView = ::OEPHCPEPJNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreparedView { static constexpr ::std::uintptr_t rva = 0x11044760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreparedView"; using Fn = Fn_get_PreparedView; };
    ::OEPHCPEPJNO* get_PreparedView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPCHCFANDN_GET_PREPAREDVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEPHCPEPJNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPCHCFANDN_GET_PREPAREDVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJPCHCFANDN) == 0x48, "DJPCHCFANDN size mismatch");
static_assert(offsetof(DJPCHCFANDN, m_PreparedView_k_u_BackingField) == 0x10, "DJPCHCFANDN.m_PreparedView_k_u_BackingField offset mismatch");
static_assert(offsetof(DJPCHCFANDN, m_Config_k_u_BackingField) == 0x18, "DJPCHCFANDN.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DJPCHCFANDN, m_Identity_k_u_BackingField) == 0x20, "DJPCHCFANDN.m_Identity_k_u_BackingField offset mismatch");
static_assert(offsetof(DJPCHCFANDN, m_Target_k_u_BackingField) == 0x38, "DJPCHCFANDN.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(DJPCHCFANDN, m_AbilityContainer_k_u_BackingField) == 0x40, "DJPCHCFANDN.m_AbilityContainer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
