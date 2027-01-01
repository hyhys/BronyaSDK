#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSpecialUltraType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerAvatarRarityType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BALLHPKKDDH_CTOR_OFFSET UNITYSDK_OFFSET(0x17955B70)
#define BALLHPKKDDH_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x17955880)
#define BALLHPKKDDH_GET_PATH_OFFSET UNITYSDK_OFFSET(0x17955890)
#define BALLHPKKDDH_SET_PATH_OFFSET UNITYSDK_OFFSET(0x179558A0)
#define BALLHPKKDDH_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x179558B0)
#define BALLHPKKDDH_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x179558C0)
#define BALLHPKKDDH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x179558D0)
#define BALLHPKKDDH_SET_NAME_OFFSET UNITYSDK_OFFSET(0x179558E0)
#define BALLHPKKDDH_GET_ENGLISHNAME_OFFSET UNITYSDK_OFFSET(0x179558F0)
#define BALLHPKKDDH_SET_ENGLISHNAME_OFFSET UNITYSDK_OFFSET(0x17955900)
#define BALLHPKKDDH_GET_VOTAG_OFFSET UNITYSDK_OFFSET(0x17955910)
#define BALLHPKKDDH_SET_VOTAG_OFFSET UNITYSDK_OFFSET(0x17955920)
#define BALLHPKKDDH_GET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0x17955930)
#define BALLHPKKDDH_SET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0x17955940)
#define BALLHPKKDDH_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x17955950)
#define BALLHPKKDDH_SET_RARITY_OFFSET UNITYSDK_OFFSET(0x17955960)
#define BALLHPKKDDH_GET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17955970)
#define BALLHPKKDDH_SET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17955980)
#define BALLHPKKDDH_GET_NATUREID_OFFSET UNITYSDK_OFFSET(0x17955990)
#define BALLHPKKDDH_SET_NATUREID_OFFSET UNITYSDK_OFFSET(0x179559A0)
#define BALLHPKKDDH_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0x179559B0)
#define BALLHPKKDDH_SET_MAXSP_OFFSET UNITYSDK_OFFSET(0x179559C0)
#define BALLHPKKDDH_GET_EXPGROUP_OFFSET UNITYSDK_OFFSET(0x179559D0)
#define BALLHPKKDDH_SET_EXPGROUP_OFFSET UNITYSDK_OFFSET(0x179559E0)
#define BALLHPKKDDH_GET_MAXPROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x179559F0)
#define BALLHPKKDDH_SET_MAXPROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x17955A00)
#define BALLHPKKDDH_GET_MAXEIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x17955A10)
#define BALLHPKKDDH_SET_MAXEIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x17955A20)
#define BALLHPKKDDH_GET_EIDOLONIDS_OFFSET UNITYSDK_OFFSET(0x17955A30)
#define BALLHPKKDDH_SET_EIDOLONIDS_OFFSET UNITYSDK_OFFSET(0x17955A40)
#define BALLHPKKDDH_GET_EXEIDOLONIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0x17955A50)
#define BALLHPKKDDH_SET_EXEIDOLONIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0x17955A60)
#define BALLHPKKDDH_GET_SKILLIDS_OFFSET UNITYSDK_OFFSET(0x17955A70)
#define BALLHPKKDDH_SET_SKILLIDS_OFFSET UNITYSDK_OFFSET(0x17955A80)
#define BALLHPKKDDH_GET_AICONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17955A90)
#define BALLHPKKDDH_SET_AICONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17955AA0)
#define BALLHPKKDDH_GET_TRACETREEPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17955AB0)
#define BALLHPKKDDH_SET_TRACETREEPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17955AC0)
#define BALLHPKKDDH_GET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0x17955AD0)
#define BALLHPKKDDH_SET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0x17955AE0)
#define BALLHPKKDDH_GET_SPECIALULTRASKILLRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x17955AF0)
#define BALLHPKKDDH_SET_SPECIALULTRASKILLRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x17955B00)
#define BALLHPKKDDH_GET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET UNITYSDK_OFFSET(0x17955B10)
#define BALLHPKKDDH_SET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET UNITYSDK_OFFSET(0x17955B20)
#define BALLHPKKDDH_GET_TRACEANCHORTYPES_OFFSET UNITYSDK_OFFSET(0x17955B30)
#define BALLHPKKDDH_SET_TRACEANCHORTYPES_OFFSET UNITYSDK_OFFSET(0x17955B40)
#define BALLHPKKDDH_GET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET UNITYSDK_OFFSET(0x17955B50)
#define BALLHPKKDDH_SET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET UNITYSDK_OFFSET(0x17955B60)

namespace offsets {
struct BALLHPKKDDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54186u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraceAnchorTypes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_VOTag_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultUnlockTraceNodeProfiles_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AIConfigPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EidolonIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExEidolonIdentifiers_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SpecialUltraSkillResourcePath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TraceTreePrefabPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_JsonConfigPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillIDs_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_MaxPromotionLevel_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_UltraSkillType_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_AdventurePlayerID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_ExpGroup_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_MaxEidolonLevel_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_NatureID_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_SpecialUltraSkillEnergyLackTips_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_EnglishName_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_MaxSP_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17955B70u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x17955880u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x17955890u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x179558A0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x179558B0u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0x179558C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x179558D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x179558E0u;
    static constexpr ::std::uintptr_t kRva_get_EnglishName = 0x179558F0u;
    static constexpr ::std::uintptr_t kRva_set_EnglishName = 0x17955900u;
    static constexpr ::std::uintptr_t kRva_get_VOTag = 0x17955910u;
    static constexpr ::std::uintptr_t kRva_set_VOTag = 0x17955920u;
    static constexpr ::std::uintptr_t kRva_get_AdventurePlayerID = 0x17955930u;
    static constexpr ::std::uintptr_t kRva_set_AdventurePlayerID = 0x17955940u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0x17955950u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0x17955960u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigPath = 0x17955970u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigPath = 0x17955980u;
    static constexpr ::std::uintptr_t kRva_get_NatureID = 0x17955990u;
    static constexpr ::std::uintptr_t kRva_set_NatureID = 0x179559A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0x179559B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxSP = 0x179559C0u;
    static constexpr ::std::uintptr_t kRva_get_ExpGroup = 0x179559D0u;
    static constexpr ::std::uintptr_t kRva_set_ExpGroup = 0x179559E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPromotionLevel = 0x179559F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxPromotionLevel = 0x17955A00u;
    static constexpr ::std::uintptr_t kRva_get_MaxEidolonLevel = 0x17955A10u;
    static constexpr ::std::uintptr_t kRva_set_MaxEidolonLevel = 0x17955A20u;
    static constexpr ::std::uintptr_t kRva_get_EidolonIDs = 0x17955A30u;
    static constexpr ::std::uintptr_t kRva_set_EidolonIDs = 0x17955A40u;
    static constexpr ::std::uintptr_t kRva_get_ExEidolonIdentifiers = 0x17955A50u;
    static constexpr ::std::uintptr_t kRva_set_ExEidolonIdentifiers = 0x17955A60u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDs = 0x17955A70u;
    static constexpr ::std::uintptr_t kRva_set_SkillIDs = 0x17955A80u;
    static constexpr ::std::uintptr_t kRva_get_AIConfigPath = 0x17955A90u;
    static constexpr ::std::uintptr_t kRva_set_AIConfigPath = 0x17955AA0u;
    static constexpr ::std::uintptr_t kRva_get_TraceTreePrefabPath = 0x17955AB0u;
    static constexpr ::std::uintptr_t kRva_set_TraceTreePrefabPath = 0x17955AC0u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillType = 0x17955AD0u;
    static constexpr ::std::uintptr_t kRva_set_UltraSkillType = 0x17955AE0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialUltraSkillResourcePath = 0x17955AF0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialUltraSkillResourcePath = 0x17955B00u;
    static constexpr ::std::uintptr_t kRva_get_SpecialUltraSkillEnergyLackTips = 0x17955B10u;
    static constexpr ::std::uintptr_t kRva_set_SpecialUltraSkillEnergyLackTips = 0x17955B20u;
    static constexpr ::std::uintptr_t kRva_get_TraceAnchorTypes = 0x17955B30u;
    static constexpr ::std::uintptr_t kRva_set_TraceAnchorTypes = 0x17955B40u;
    static constexpr ::std::uintptr_t kRva_get_DefaultUnlockTraceNodeProfiles = 0x17955B50u;
    static constexpr ::std::uintptr_t kRva_set_DefaultUnlockTraceNodeProfiles = 0x17955B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BALLHPKKDDH_TypeDefinitionIndex = 54186u;
#pragma pack(push, 1)
class BALLHPKKDDH : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TraceAnchorTypes_k_u_BackingField; // 0x10
    ::System::String* m_VOTag_k_u_BackingField; // 0x18
    ::Il2CppObject* m_DefaultUnlockTraceNodeProfiles_k_u_BackingField; // 0x20
    ::LCJIAMCDDFL* m_DamageType_k_u_BackingField; // 0x28
    ::System::String* m_AIConfigPath_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_EidolonIDs_k_u_BackingField; // 0x38
    ::Il2CppArray<::DGMNKINFKFH>* m_ExEidolonIdentifiers_k_u_BackingField; // 0x40
    ::System::String* m_SpecialUltraSkillResourcePath_k_u_BackingField; // 0x48
    ::System::String* m_TraceTreePrefabPath_k_u_BackingField; // 0x50
    ::System::String* m_JsonConfigPath_k_u_BackingField; // 0x58
    ::Il2CppArray<::System::UInt32>* m_SkillIDs_k_u_BackingField; // 0x60
    ::RPG::AvatarSystem::AvatarPath* m_Path_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x70
    ::System::UInt32 m_MaxPromotionLevel_k_u_BackingField; // 0x80
    ::RPG::GameCore::AvatarSpecialUltraType m_UltraSkillType_k_u_BackingField; // 0x84
    ::System::UInt32 m_AdventurePlayerID_k_u_BackingField; // 0x88
    ::APCGKBOPGJL m_Identifier_k_u_BackingField; // 0x8C
    ::System::UInt32 m_ExpGroup_k_u_BackingField; // 0x94
    ::RPG::GameCore::CombatPowerAvatarRarityType m_Rarity_k_u_BackingField; // 0x98
    ::System::UInt32 m_MaxEidolonLevel_k_u_BackingField; // 0x9C
    ::System::UInt32 m_NatureID_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::TextID m_SpecialUltraSkillEnergyLackTips_k_u_BackingField; // 0xA8
    ::RPG::Client::TextID m_EnglishName_k_u_BackingField; // 0xB8
    ::RPG::GameCore::FixPoint m_MaxSP_k_u_BackingField; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17955B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::APCGKBOPGJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x17955880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::APCGKBOPGJL get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Path = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x17955890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::RPG::AvatarSystem::AvatarPath* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x179558A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::LCJIAMCDDFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x179558B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::LCJIAMCDDFL* get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_DAMAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJIAMCDDFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::LCJIAMCDDFL*, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0x179558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::LCJIAMCDDFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCJIAMCDDFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x179558D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x179558E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnglishName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnglishName { static constexpr ::std::uintptr_t rva = 0x179558F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnglishName"; using Fn = Fn_get_EnglishName; };
    ::RPG::Client::TextID get_EnglishName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_ENGLISHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_ENGLISHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnglishName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EnglishName { static constexpr ::std::uintptr_t rva = 0x17955900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnglishName"; using Fn = Fn_set_EnglishName; };
    ::System::Void set_EnglishName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_ENGLISHNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_ENGLISHNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VOTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VOTag { static constexpr ::std::uintptr_t rva = 0x17955910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VOTag"; using Fn = Fn_get_VOTag; };
    ::System::String* get_VOTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_VOTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_VOTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VOTag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VOTag { static constexpr ::std::uintptr_t rva = 0x17955920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VOTag"; using Fn = Fn_set_VOTag; };
    ::System::Void set_VOTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_VOTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_VOTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventurePlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0x17955930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventurePlayerID"; using Fn = Fn_get_AdventurePlayerID; };
    ::System::UInt32 get_AdventurePlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_ADVENTUREPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_ADVENTUREPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventurePlayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0x17955940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventurePlayerID"; using Fn = Fn_set_AdventurePlayerID; };
    ::System::Void set_AdventurePlayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_ADVENTUREPLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_ADVENTUREPLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::CombatPowerAvatarRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0x17955950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::CombatPowerAvatarRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CombatPowerAvatarRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::RPG::GameCore::CombatPowerAvatarRarityType, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0x17955960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::RPG::GameCore::CombatPowerAvatarRarityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CombatPowerAvatarRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0x17955970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfigPath"; using Fn = Fn_get_JsonConfigPath; };
    ::System::String* get_JsonConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_JSONCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_JSONCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0x17955980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigPath"; using Fn = Fn_set_JsonConfigPath; };
    ::System::Void set_JsonConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_JSONCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_JSONCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NatureID { static constexpr ::std::uintptr_t rva = 0x17955990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NatureID"; using Fn = Fn_get_NatureID; };
    ::System::UInt32 get_NatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_NATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_NATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NatureID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NatureID { static constexpr ::std::uintptr_t rva = 0x179559A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NatureID"; using Fn = Fn_set_NatureID; };
    ::System::Void set_NatureID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_NATUREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_NATUREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0x179559B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::RPG::GameCore::FixPoint get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxSP { static constexpr ::std::uintptr_t rva = 0x179559C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSP"; using Fn = Fn_set_MaxSP; };
    ::System::Void set_MaxSP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_MAXSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_MAXSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpGroup { static constexpr ::std::uintptr_t rva = 0x179559D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpGroup"; using Fn = Fn_get_ExpGroup; };
    ::System::UInt32 get_ExpGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_EXPGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_EXPGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpGroup { static constexpr ::std::uintptr_t rva = 0x179559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpGroup"; using Fn = Fn_set_ExpGroup; };
    ::System::Void set_ExpGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_EXPGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_EXPGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPromotionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPromotionLevel { static constexpr ::std::uintptr_t rva = 0x179559F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPromotionLevel"; using Fn = Fn_get_MaxPromotionLevel; };
    ::System::UInt32 get_MaxPromotionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_MAXPROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_MAXPROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPromotionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPromotionLevel { static constexpr ::std::uintptr_t rva = 0x17955A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPromotionLevel"; using Fn = Fn_set_MaxPromotionLevel; };
    ::System::Void set_MaxPromotionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_MAXPROMOTIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_MAXPROMOTIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxEidolonLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEidolonLevel { static constexpr ::std::uintptr_t rva = 0x17955A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEidolonLevel"; using Fn = Fn_get_MaxEidolonLevel; };
    ::System::UInt32 get_MaxEidolonLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_MAXEIDOLONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_MAXEIDOLONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEidolonLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxEidolonLevel { static constexpr ::std::uintptr_t rva = 0x17955A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEidolonLevel"; using Fn = Fn_set_MaxEidolonLevel; };
    ::System::Void set_MaxEidolonLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_MAXEIDOLONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_MAXEIDOLONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EidolonIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EidolonIDs { static constexpr ::std::uintptr_t rva = 0x17955A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EidolonIDs"; using Fn = Fn_get_EidolonIDs; };
    ::Il2CppArray<::System::UInt32>* get_EidolonIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_EIDOLONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_EIDOLONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EidolonIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EidolonIDs { static constexpr ::std::uintptr_t rva = 0x17955A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EidolonIDs"; using Fn = Fn_set_EidolonIDs; };
    ::System::Void set_EidolonIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_EIDOLONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_EIDOLONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExEidolonIdentifiers = ::Il2CppArray<::DGMNKINFKFH>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExEidolonIdentifiers { static constexpr ::std::uintptr_t rva = 0x17955A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExEidolonIdentifiers"; using Fn = Fn_get_ExEidolonIdentifiers; };
    ::Il2CppArray<::DGMNKINFKFH>* get_ExEidolonIdentifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_EXEIDOLONIDENTIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DGMNKINFKFH>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_EXEIDOLONIDENTIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExEidolonIdentifiers = ::System::Void (*)(void*, ::Il2CppArray<::DGMNKINFKFH>*, const ::MethodInfo*);
    struct Hook_set_ExEidolonIdentifiers { static constexpr ::std::uintptr_t rva = 0x17955A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExEidolonIdentifiers"; using Fn = Fn_set_ExEidolonIdentifiers; };
    ::System::Void set_ExEidolonIdentifiers(::Il2CppArray<::DGMNKINFKFH>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_EXEIDOLONIDENTIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DGMNKINFKFH>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_EXEIDOLONIDENTIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDs { static constexpr ::std::uintptr_t rva = 0x17955A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDs"; using Fn = Fn_get_SkillIDs; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_SKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_SKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SkillIDs { static constexpr ::std::uintptr_t rva = 0x17955A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIDs"; using Fn = Fn_set_SkillIDs; };
    ::System::Void set_SkillIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_SKILLIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_SKILLIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIConfigPath { static constexpr ::std::uintptr_t rva = 0x17955A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIConfigPath"; using Fn = Fn_get_AIConfigPath; };
    ::System::String* get_AIConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_AICONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_AICONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AIConfigPath { static constexpr ::std::uintptr_t rva = 0x17955AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIConfigPath"; using Fn = Fn_set_AIConfigPath; };
    ::System::Void set_AIConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_AICONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_AICONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceTreePrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceTreePrefabPath { static constexpr ::std::uintptr_t rva = 0x17955AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceTreePrefabPath"; using Fn = Fn_get_TraceTreePrefabPath; };
    ::System::String* get_TraceTreePrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_TRACETREEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_TRACETREEPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceTreePrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TraceTreePrefabPath { static constexpr ::std::uintptr_t rva = 0x17955AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceTreePrefabPath"; using Fn = Fn_set_TraceTreePrefabPath; };
    ::System::Void set_TraceTreePrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_TRACETREEPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_TRACETREEPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkillType = ::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillType { static constexpr ::std::uintptr_t rva = 0x17955AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillType"; using Fn = Fn_get_UltraSkillType; };
    ::RPG::GameCore::AvatarSpecialUltraType get_UltraSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_ULTRASKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_ULTRASKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraSkillType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*);
    struct Hook_set_UltraSkillType { static constexpr ::std::uintptr_t rva = 0x17955AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraSkillType"; using Fn = Fn_set_UltraSkillType; };
    ::System::Void set_UltraSkillType(::RPG::GameCore::AvatarSpecialUltraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_ULTRASKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_ULTRASKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialUltraSkillResourcePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialUltraSkillResourcePath { static constexpr ::std::uintptr_t rva = 0x17955AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialUltraSkillResourcePath"; using Fn = Fn_get_SpecialUltraSkillResourcePath; };
    ::System::String* get_SpecialUltraSkillResourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_SPECIALULTRASKILLRESOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_SPECIALULTRASKILLRESOURCEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialUltraSkillResourcePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpecialUltraSkillResourcePath { static constexpr ::std::uintptr_t rva = 0x17955B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialUltraSkillResourcePath"; using Fn = Fn_set_SpecialUltraSkillResourcePath; };
    ::System::Void set_SpecialUltraSkillResourcePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_SPECIALULTRASKILLRESOURCEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_SPECIALULTRASKILLRESOURCEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialUltraSkillEnergyLackTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialUltraSkillEnergyLackTips { static constexpr ::std::uintptr_t rva = 0x17955B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialUltraSkillEnergyLackTips"; using Fn = Fn_get_SpecialUltraSkillEnergyLackTips; };
    ::RPG::Client::TextID get_SpecialUltraSkillEnergyLackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialUltraSkillEnergyLackTips = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SpecialUltraSkillEnergyLackTips { static constexpr ::std::uintptr_t rva = 0x17955B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialUltraSkillEnergyLackTips"; using Fn = Fn_set_SpecialUltraSkillEnergyLackTips; };
    ::System::Void set_SpecialUltraSkillEnergyLackTips(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_SPECIALULTRASKILLENERGYLACKTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceAnchorTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceAnchorTypes { static constexpr ::std::uintptr_t rva = 0x17955B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceAnchorTypes"; using Fn = Fn_get_TraceAnchorTypes; };
    ::Il2CppObject* get_TraceAnchorTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_TRACEANCHORTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_TRACEANCHORTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceAnchorTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TraceAnchorTypes { static constexpr ::std::uintptr_t rva = 0x17955B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceAnchorTypes"; using Fn = Fn_set_TraceAnchorTypes; };
    ::System::Void set_TraceAnchorTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_TRACEANCHORTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_TRACEANCHORTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultUnlockTraceNodeProfiles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultUnlockTraceNodeProfiles { static constexpr ::std::uintptr_t rva = 0x17955B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultUnlockTraceNodeProfiles"; using Fn = Fn_get_DefaultUnlockTraceNodeProfiles; };
    ::Il2CppObject* get_DefaultUnlockTraceNodeProfiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_GET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_GET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultUnlockTraceNodeProfiles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultUnlockTraceNodeProfiles { static constexpr ::std::uintptr_t rva = 0x17955B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultUnlockTraceNodeProfiles"; using Fn = Fn_set_DefaultUnlockTraceNodeProfiles; };
    ::System::Void set_DefaultUnlockTraceNodeProfiles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALLHPKKDDH_SET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALLHPKKDDH_SET_DEFAULTUNLOCKTRACENODEPROFILES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BALLHPKKDDH) == 0xD0, "BALLHPKKDDH size mismatch");
static_assert(offsetof(BALLHPKKDDH, m_TraceAnchorTypes_k_u_BackingField) == 0x10, "BALLHPKKDDH.m_TraceAnchorTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_VOTag_k_u_BackingField) == 0x18, "BALLHPKKDDH.m_VOTag_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_DefaultUnlockTraceNodeProfiles_k_u_BackingField) == 0x20, "BALLHPKKDDH.m_DefaultUnlockTraceNodeProfiles_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_DamageType_k_u_BackingField) == 0x28, "BALLHPKKDDH.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_AIConfigPath_k_u_BackingField) == 0x30, "BALLHPKKDDH.m_AIConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_EidolonIDs_k_u_BackingField) == 0x38, "BALLHPKKDDH.m_EidolonIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_ExEidolonIdentifiers_k_u_BackingField) == 0x40, "BALLHPKKDDH.m_ExEidolonIdentifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_SpecialUltraSkillResourcePath_k_u_BackingField) == 0x48, "BALLHPKKDDH.m_SpecialUltraSkillResourcePath_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_TraceTreePrefabPath_k_u_BackingField) == 0x50, "BALLHPKKDDH.m_TraceTreePrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_JsonConfigPath_k_u_BackingField) == 0x58, "BALLHPKKDDH.m_JsonConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_SkillIDs_k_u_BackingField) == 0x60, "BALLHPKKDDH.m_SkillIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_Path_k_u_BackingField) == 0x68, "BALLHPKKDDH.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_Name_k_u_BackingField) == 0x70, "BALLHPKKDDH.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_MaxPromotionLevel_k_u_BackingField) == 0x80, "BALLHPKKDDH.m_MaxPromotionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_UltraSkillType_k_u_BackingField) == 0x84, "BALLHPKKDDH.m_UltraSkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_AdventurePlayerID_k_u_BackingField) == 0x88, "BALLHPKKDDH.m_AdventurePlayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_Identifier_k_u_BackingField) == 0x8C, "BALLHPKKDDH.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_ExpGroup_k_u_BackingField) == 0x94, "BALLHPKKDDH.m_ExpGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_Rarity_k_u_BackingField) == 0x98, "BALLHPKKDDH.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_MaxEidolonLevel_k_u_BackingField) == 0x9C, "BALLHPKKDDH.m_MaxEidolonLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_NatureID_k_u_BackingField) == 0xA0, "BALLHPKKDDH.m_NatureID_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_SpecialUltraSkillEnergyLackTips_k_u_BackingField) == 0xA8, "BALLHPKKDDH.m_SpecialUltraSkillEnergyLackTips_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_EnglishName_k_u_BackingField) == 0xB8, "BALLHPKKDDH.m_EnglishName_k_u_BackingField offset mismatch");
static_assert(offsetof(BALLHPKKDDH, m_MaxSP_k_u_BackingField) == 0xC8, "BALLHPKKDDH.m_MaxSP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
