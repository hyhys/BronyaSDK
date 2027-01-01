#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KAIHLAFFGMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FAC30)
#define KAIHLAFFGMC_GET_TIER_OFFSET UNITYSDK_OFFSET(0xC1FAB50)
#define KAIHLAFFGMC_SET_TIER_OFFSET UNITYSDK_OFFSET(0xC1FAB60)
#define KAIHLAFFGMC_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xC1FAB70)
#define KAIHLAFFGMC_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xC1FAB80)
#define KAIHLAFFGMC_GET_UPGRADETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xC1FAB90)
#define KAIHLAFFGMC_SET_UPGRADETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xC1FABA0)
#define KAIHLAFFGMC_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC1FABB0)
#define KAIHLAFFGMC_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC1FABC0)
#define KAIHLAFFGMC_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC1FABD0)
#define KAIHLAFFGMC_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC1FABE0)
#define KAIHLAFFGMC_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC1FABF0)
#define KAIHLAFFGMC_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC1FAC00)
#define KAIHLAFFGMC_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xC1FAC10)
#define KAIHLAFFGMC_SET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xC1FAC20)

namespace offsets {
struct KAIHLAFFGMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87520u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UpgradeThreshold_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Tier_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FAC30u;
    static constexpr ::std::uintptr_t kRva_get_Tier = 0xC1FAB50u;
    static constexpr ::std::uintptr_t kRva_set_Tier = 0xC1FAB60u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xC1FAB70u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xC1FAB80u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeThreshold = 0xC1FAB90u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeThreshold = 0xC1FABA0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC1FABB0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC1FABC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC1FABD0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC1FABE0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC1FABF0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC1FAC00u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xC1FAC10u;
    static constexpr ::std::uintptr_t kRva_set_DescParams = 0xC1FAC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAIHLAFFGMC_TypeDefinitionIndex = 87520u;
#pragma pack(push, 1)
class KAIHLAFFGMC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DescParams_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::System::UInt32 m_UpgradeThreshold_k_u_BackingField; // 0x30
    ::System::UInt32 m_Tier_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tier { static constexpr ::std::uintptr_t rva = 0xC1FAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tier"; using Fn = Fn_get_Tier; };
    ::System::UInt32 get_Tier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_TIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_TIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tier = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Tier { static constexpr ::std::uintptr_t rva = 0xC1FAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tier"; using Fn = Fn_set_Tier; };
    ::System::Void set_Tier(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_TIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_TIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xC1FAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xC1FAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeThreshold { static constexpr ::std::uintptr_t rva = 0xC1FAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeThreshold"; using Fn = Fn_get_UpgradeThreshold; };
    ::System::UInt32 get_UpgradeThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_UPGRADETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_UPGRADETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeThreshold = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UpgradeThreshold { static constexpr ::std::uintptr_t rva = 0xC1FABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeThreshold"; using Fn = Fn_set_UpgradeThreshold; };
    ::System::Void set_UpgradeThreshold(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_UPGRADETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_UPGRADETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC1FABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC1FABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC1FABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC1FABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC1FABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC1FAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xC1FAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppObject* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescParams = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DescParams { static constexpr ::std::uintptr_t rva = 0xC1FAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescParams"; using Fn = Fn_set_DescParams; };
    ::System::Void set_DescParams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIHLAFFGMC_SET_DESCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIHLAFFGMC_SET_DESCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAIHLAFFGMC) == 0x50, "KAIHLAFFGMC size mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_DescParams_k_u_BackingField) == 0x10, "KAIHLAFFGMC.m_DescParams_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_IconPath_k_u_BackingField) == 0x18, "KAIHLAFFGMC.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_Name_k_u_BackingField) == 0x20, "KAIHLAFFGMC.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_UpgradeThreshold_k_u_BackingField) == 0x30, "KAIHLAFFGMC.m_UpgradeThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_Tier_k_u_BackingField) == 0x34, "KAIHLAFFGMC.m_Tier_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_Desc_k_u_BackingField) == 0x38, "KAIHLAFFGMC.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIHLAFFGMC, m_BuffID_k_u_BackingField) == 0x48, "KAIHLAFFGMC.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
