#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE606AE0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALAVATARSKILLID_OFFSET UNITYSDK_OFFSET(0xE6033D0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALSERVANTSKILLID_OFFSET UNITYSDK_OFFSET(0xE6034F0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_DEFAULTSKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xE606C50)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xE602E10)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xE602EE0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSPECIALSPCONFIG_OFFSET UNITYSDK_OFFSET(0xE606CF0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_SET_FRONTSPECIALSPCONFIG_OFFSET UNITYSDK_OFFSET(0xE606D00)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HASFRONTSPECIALSPCONFIG_OFFSET UNITYSDK_OFFSET(0xE606D10)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTPOWERBASE_OFFSET UNITYSDK_OFFSET(0xE606D60)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKPOWERBASE_OFFSET UNITYSDK_OFFSET(0xE606DC0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKCHANCE_OFFSET UNITYSDK_OFFSET(0xE606E20)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKDAMAGE_OFFSET UNITYSDK_OFFSET(0xE606E80)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HEALBASE_OFFSET UNITYSDK_OFFSET(0xE606EE0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SHIELDBASE_OFFSET UNITYSDK_OFFSET(0xE606F40)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALENERGYBAR_OFFSET UNITYSDK_OFFSET(0xE606FA0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_ENERGYBAR_OFFSET UNITYSDK_OFFSET(0xE607000)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HPADDEDRATIO2_OFFSET UNITYSDK_OFFSET(0xE607060)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SPECIALMAXSP_OFFSET UNITYSDK_OFFSET(0xE6071E0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALSPECIALSP_OFFSET UNITYSDK_OFFSET(0xE607270)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSHOWSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE601880)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSHOWSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE601D60)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SERVANTSHOWSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE601B80)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_GENERALPROPERTYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xE607300)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPEEDMODIFIER_OFFSET UNITYSDK_OFFSET(0xE607350)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPMODIFIER_OFFSET UNITYSDK_OFFSET(0xE607360)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleStarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67996u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrontSkillConfig = 0x10u;
    static constexpr ::std::size_t kField_m_BackSPModifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FrontSpecialSPConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BackSpeedModifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ServantStarRow = 0x30u;
    static constexpr ::std::size_t kField_m_Row = 0x38u;
    static constexpr ::std::size_t kField_m_BackSkillConfig = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE606AE0u;
    static constexpr ::std::uintptr_t kRva_GetOriginalAvatarSkillID = 0xE6033D0u;
    static constexpr ::std::uintptr_t kRva_GetOriginalServantSkillID = 0xE6034F0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSkillConfig = 0xE606C50u;
    static constexpr ::std::uintptr_t kRva_get_FrontSkillConfig = 0xE602E10u;
    static constexpr ::std::uintptr_t kRva_get_BackSkillConfig = 0xE602EE0u;
    static constexpr ::std::uintptr_t kRva_get_FrontSpecialSPConfig = 0xE606CF0u;
    static constexpr ::std::uintptr_t kRva_set_FrontSpecialSPConfig = 0xE606D00u;
    static constexpr ::std::uintptr_t kRva_get_HasFrontSpecialSPConfig = 0xE606D10u;
    static constexpr ::std::uintptr_t kRva_get_FrontPowerBase = 0xE606D60u;
    static constexpr ::std::uintptr_t kRva_get_BackPowerBase = 0xE606DC0u;
    static constexpr ::std::uintptr_t kRva_get_LuckChance = 0xE606E20u;
    static constexpr ::std::uintptr_t kRva_get_LuckDamage = 0xE606E80u;
    static constexpr ::std::uintptr_t kRva_get_HealBase = 0xE606EE0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldBase = 0xE606F40u;
    static constexpr ::std::uintptr_t kRva_get_InitialEnergyBar = 0xE606FA0u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBar = 0xE607000u;
    static constexpr ::std::uintptr_t kRva_get_HPAddedRatio2 = 0xE607060u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMaxSP = 0xE6071E0u;
    static constexpr ::std::uintptr_t kRva_get_InitialSpecialSP = 0xE607270u;
    static constexpr ::std::uintptr_t kRva_get_FrontShowSkillIDList = 0xE601880u;
    static constexpr ::std::uintptr_t kRva_get_BackShowSkillIDList = 0xE601D60u;
    static constexpr ::std::uintptr_t kRva_get_ServantShowSkillIDList = 0xE601B80u;
    static constexpr ::std::uintptr_t kRva_get_GeneralPropertyModifiers = 0xE607300u;
    static constexpr ::std::uintptr_t kRva_get_BackSpeedModifier = 0xE607350u;
    static constexpr ::std::uintptr_t kRva_get_BackSPModifier = 0xE607360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleStarConfig_TypeDefinitionIndex = 67996u;
#pragma pack(push, 1)
class GridFightRoleStarConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRoleStarConfig__u_u_c;
    ::RPG::Client::GridFightRoleSkillConfig* m_FrontSkillConfig; // 0x10
    ::OFAKEFLLHNP* m_BackSPModifier_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightFrontSpecialSPConfig* m_FrontSpecialSPConfig_k_u_BackingField; // 0x20
    ::OFAKEFLLHNP* m_BackSpeedModifier_k_u_BackingField; // 0x28
    ::RPG::GameCore::GridFightRoleServantStarConfigRow* m_ServantStarRow; // 0x30
    ::RPG::GameCore::GridFightRoleStarConfigRow* m_Row; // 0x38
    ::RPG::Client::GridFightRoleSkillConfig* m_BackSkillConfig; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleStarConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE606AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleStarConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleStarConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginalAvatarSkillID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOriginalAvatarSkillID { static constexpr ::std::uintptr_t rva = 0xE6033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalAvatarSkillID"; using Fn = Fn_GetOriginalAvatarSkillID; };
    ::System::UInt32 GetOriginalAvatarSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALAVATARSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALAVATARSKILLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginalServantSkillID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOriginalServantSkillID { static constexpr ::std::uintptr_t rva = 0xE6034F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalServantSkillID"; using Fn = Fn_GetOriginalServantSkillID; };
    ::System::UInt32 GetOriginalServantSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALSERVANTSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GETORIGINALSERVANTSKILLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultSkillConfig = ::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultSkillConfig { static constexpr ::std::uintptr_t rva = 0xE606C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSkillConfig"; using Fn = Fn_get_DefaultSkillConfig; };
    ::RPG::Client::GridFightRoleSkillConfig* get_DefaultSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_DEFAULTSKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_DEFAULTSKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontSkillConfig = ::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontSkillConfig { static constexpr ::std::uintptr_t rva = 0xE602E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontSkillConfig"; using Fn = Fn_get_FrontSkillConfig; };
    ::RPG::Client::GridFightRoleSkillConfig* get_FrontSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackSkillConfig = ::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackSkillConfig { static constexpr ::std::uintptr_t rva = 0xE602EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackSkillConfig"; using Fn = Fn_get_BackSkillConfig; };
    ::RPG::Client::GridFightRoleSkillConfig* get_BackSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontSpecialSPConfig = ::RPG::Client::GridFightFrontSpecialSPConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontSpecialSPConfig { static constexpr ::std::uintptr_t rva = 0xE606CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontSpecialSPConfig"; using Fn = Fn_get_FrontSpecialSPConfig; };
    ::RPG::Client::GridFightFrontSpecialSPConfig* get_FrontSpecialSPConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSPECIALSPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightFrontSpecialSPConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSPECIALSPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrontSpecialSPConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightFrontSpecialSPConfig*, const ::MethodInfo*);
    struct Hook_set_FrontSpecialSPConfig { static constexpr ::std::uintptr_t rva = 0xE606D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrontSpecialSPConfig"; using Fn = Fn_set_FrontSpecialSPConfig; };
    ::System::Void set_FrontSpecialSPConfig(::RPG::Client::GridFightFrontSpecialSPConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_SET_FRONTSPECIALSPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightFrontSpecialSPConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_SET_FRONTSPECIALSPCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasFrontSpecialSPConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFrontSpecialSPConfig { static constexpr ::std::uintptr_t rva = 0xE606D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFrontSpecialSPConfig"; using Fn = Fn_get_HasFrontSpecialSPConfig; };
    ::System::Boolean get_HasFrontSpecialSPConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HASFRONTSPECIALSPCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HASFRONTSPECIALSPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontPowerBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontPowerBase { static constexpr ::std::uintptr_t rva = 0xE606D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontPowerBase"; using Fn = Fn_get_FrontPowerBase; };
    ::RPG::GameCore::FixPoint get_FrontPowerBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTPOWERBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTPOWERBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackPowerBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackPowerBase { static constexpr ::std::uintptr_t rva = 0xE606DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackPowerBase"; using Fn = Fn_get_BackPowerBase; };
    ::RPG::GameCore::FixPoint get_BackPowerBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKPOWERBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKPOWERBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuckChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckChance { static constexpr ::std::uintptr_t rva = 0xE606E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckChance"; using Fn = Fn_get_LuckChance; };
    ::RPG::GameCore::FixPoint get_LuckChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuckDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckDamage { static constexpr ::std::uintptr_t rva = 0xE606E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckDamage"; using Fn = Fn_get_LuckDamage; };
    ::RPG::GameCore::FixPoint get_LuckDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_LUCKDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HealBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealBase { static constexpr ::std::uintptr_t rva = 0xE606EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealBase"; using Fn = Fn_get_HealBase; };
    ::RPG::GameCore::FixPoint get_HealBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HEALBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HEALBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldBase { static constexpr ::std::uintptr_t rva = 0xE606F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldBase"; using Fn = Fn_get_ShieldBase; };
    ::RPG::GameCore::FixPoint get_ShieldBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SHIELDBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SHIELDBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialEnergyBar = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialEnergyBar { static constexpr ::std::uintptr_t rva = 0xE606FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialEnergyBar"; using Fn = Fn_get_InitialEnergyBar; };
    ::RPG::GameCore::FixPoint get_InitialEnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALENERGYBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyBar = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBar { static constexpr ::std::uintptr_t rva = 0xE607000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyBar"; using Fn = Fn_get_EnergyBar; };
    ::RPG::GameCore::FixPoint get_EnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_ENERGYBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_ENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPAddedRatio2 = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPAddedRatio2 { static constexpr ::std::uintptr_t rva = 0xE607060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPAddedRatio2"; using Fn = Fn_get_HPAddedRatio2; };
    ::RPG::GameCore::FixPoint get_HPAddedRatio2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HPADDEDRATIO2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_HPADDEDRATIO2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialMaxSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMaxSP { static constexpr ::std::uintptr_t rva = 0xE6071E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMaxSP"; using Fn = Fn_get_SpecialMaxSP; };
    ::RPG::GameCore::FixPoint get_SpecialMaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SPECIALMAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SPECIALMAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialSpecialSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialSpecialSP { static constexpr ::std::uintptr_t rva = 0xE607270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialSpecialSP"; using Fn = Fn_get_InitialSpecialSP; };
    ::RPG::GameCore::FixPoint get_InitialSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALSPECIALSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_INITIALSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontShowSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontShowSkillIDList { static constexpr ::std::uintptr_t rva = 0xE601880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontShowSkillIDList"; using Fn = Fn_get_FrontShowSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_FrontShowSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSHOWSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_FRONTSHOWSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackShowSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackShowSkillIDList { static constexpr ::std::uintptr_t rva = 0xE601D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackShowSkillIDList"; using Fn = Fn_get_BackShowSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_BackShowSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSHOWSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSHOWSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantShowSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantShowSkillIDList { static constexpr ::std::uintptr_t rva = 0xE601B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantShowSkillIDList"; using Fn = Fn_get_ServantShowSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_ServantShowSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SERVANTSHOWSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_SERVANTSHOWSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeneralPropertyModifiers = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralPropertyModifiers { static constexpr ::std::uintptr_t rva = 0xE607300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralPropertyModifiers"; using Fn = Fn_get_GeneralPropertyModifiers; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_GeneralPropertyModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_GENERALPROPERTYMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_GENERALPROPERTYMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackSpeedModifier = ::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackSpeedModifier { static constexpr ::std::uintptr_t rva = 0xE607350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackSpeedModifier"; using Fn = Fn_get_BackSpeedModifier; };
    ::OFAKEFLLHNP* get_BackSpeedModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPEEDMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPEEDMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackSPModifier = ::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackSPModifier { static constexpr ::std::uintptr_t rva = 0xE607360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackSPModifier"; using Fn = Fn_get_BackSPModifier; };
    ::OFAKEFLLHNP* get_BackSPModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_GET_BACKSPMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleStarConfig) == 0x48, "GridFightRoleStarConfig size mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_FrontSkillConfig) == 0x10, "GridFightRoleStarConfig.m_FrontSkillConfig offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_BackSPModifier_k_u_BackingField) == 0x18, "GridFightRoleStarConfig.m_BackSPModifier_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_FrontSpecialSPConfig_k_u_BackingField) == 0x20, "GridFightRoleStarConfig.m_FrontSpecialSPConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_BackSpeedModifier_k_u_BackingField) == 0x28, "GridFightRoleStarConfig.m_BackSpeedModifier_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_ServantStarRow) == 0x30, "GridFightRoleStarConfig.m_ServantStarRow offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_Row) == 0x38, "GridFightRoleStarConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightRoleStarConfig, m_BackSkillConfig) == 0x40, "GridFightRoleStarConfig.m_BackSkillConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
