#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3B750)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xFA3AE70)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETTRAITLIST_OFFSET UNITYSDK_OFFSET(0xFA3AED0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETROLECONFIG_OFFSET UNITYSDK_OFFSET(0xFA3AF60)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ROLEPRESETTYPE_OFFSET UNITYSDK_OFFSET(0xFA3AFE0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_FULLEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xFA3B070)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_HASEQUIP_OFFSET UNITYSDK_OFFSET(0xFA3B1B0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_POWER_GRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xFA3B2D0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESETLOCATION_OFFSET UNITYSDK_OFFSET(0xFA3B440)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ISBACKENDAVATAR_OFFSET UNITYSDK_OFFSET(0xFA26B60)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESET_OFFSET UNITYSDK_OFFSET(0xFA3B490)
#define RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA3B4E0)

namespace RPG::GameCore {
namespace offsets {
struct BattleGridFightAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58636u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleExtInfo = 0x10u;
    static constexpr ::std::size_t kField_MgrRef = 0x18u;
    static constexpr ::std::size_t kField_NormalEquip = 0x20u;
    static constexpr ::std::size_t kField_m_RoleRow = 0x28u;
    static constexpr ::std::size_t kField_ActiveBackendRankList = 0x30u;
    static constexpr ::std::size_t kField_AdditionalPropertyMap = 0x38u;
    static constexpr ::std::size_t kField_CustomValueMap = 0x40u;
    static constexpr ::std::size_t kField_ActiveBackendEquipmentConfig = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_AvatarStar = 0x54u;
    static constexpr ::std::size_t kField_Power_SpotLight = 0x58u;
    static constexpr ::std::size_t kField_Power_Quality = 0x60u;
    static constexpr ::std::size_t kField_AvatarLocation = 0x68u;
    static constexpr ::std::size_t kField_UniqueID = 0x6Cu;
    static constexpr ::std::size_t kField_Power_Star = 0x70u;
    static constexpr ::std::size_t kField_Power_Equip = 0x78u;
    static constexpr ::std::size_t kField_Power_FormationPlace = 0x80u;
    static constexpr ::std::size_t kField_AvatarID = 0x88u;
    static constexpr ::std::size_t kField_Power_Trait = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3B750u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xFA3AE70u;
    static constexpr ::std::uintptr_t kRva_GetTraitList = 0xFA3AED0u;
    static constexpr ::std::uintptr_t kRva_GetRoleConfig = 0xFA3AF60u;
    static constexpr ::std::uintptr_t kRva_get_RolePresetType = 0xFA3AFE0u;
    static constexpr ::std::uintptr_t kRva_FullEquipList = 0xFA3B070u;
    static constexpr ::std::uintptr_t kRva_HasEquip = 0xFA3B1B0u;
    static constexpr ::std::uintptr_t kRva_get_Power_GridFight = 0xFA3B2D0u;
    static constexpr ::std::uintptr_t kRva_get_PresetLocation = 0xFA3B440u;
    static constexpr ::std::uintptr_t kRva_get_IsBackendAvatar = 0xFA26B60u;
    static constexpr ::std::uintptr_t kRva_get_Preset = 0xFA3B490u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA3B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGridFightAvatarData_TypeDefinitionIndex = 58636u;
#pragma pack(push, 1)
class BattleGridFightAvatarData : public ::Il2CppObject {
public:
    ::JJHJCIAPADP* BattleExtInfo; // 0x10
    ::RPG::GameCore::GridFightManager* MgrRef; // 0x18
    ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* NormalEquip; // 0x20
    ::RPG::GameCore::GridFightRoleConfigRow* m_RoleRow; // 0x28
    ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>* ActiveBackendRankList; // 0x30
    ::FNNMLBJJPBJ* AdditionalPropertyMap; // 0x38
    ::JGOBLAHOHLB* CustomValueMap; // 0x40
    ::RPG::GameCore::GridFightBackendRoleEquipmentConfigRow* ActiveBackendEquipmentConfig; // 0x48
    ::System::UInt32 ID; // 0x50
    ::System::UInt32 AvatarStar; // 0x54
    ::RPG::GameCore::FixPoint Power_SpotLight; // 0x58
    ::RPG::GameCore::FixPoint Power_Quality; // 0x60
    ::System::UInt32 AvatarLocation; // 0x68
    ::System::UInt32 UniqueID; // 0x6C
    ::RPG::GameCore::FixPoint Power_Star; // 0x70
    ::RPG::GameCore::FixPoint Power_Equip; // 0x78
    ::RPG::GameCore::FixPoint Power_FormationPlace; // 0x80
    ::System::UInt32 AvatarID; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::GameCore::FixPoint Power_Trait; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xFA3AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitList { static constexpr ::std::uintptr_t rva = 0xFA3AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitList"; using Fn = Fn_GetTraitList; };
    ::Il2CppArray<::System::UInt32>* GetTraitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETTRAITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETTRAITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoleConfig = ::RPG::GameCore::GridFightRoleConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoleConfig { static constexpr ::std::uintptr_t rva = 0xFA3AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleConfig"; using Fn = Fn_GetRoleConfig; };
    ::RPG::GameCore::GridFightRoleConfigRow* GetRoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GETROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RolePresetType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_RolePresetType { static constexpr ::std::uintptr_t rva = 0xFA3AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RolePresetType"; using Fn = Fn_get_RolePresetType; };
    ::RPG::GameCore::GridFightPreset get_RolePresetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ROLEPRESETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ROLEPRESETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FullEquipList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FullEquipList { static constexpr ::std::uintptr_t rva = 0xFA3B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullEquipList"; using Fn = Fn_FullEquipList; };
    ::System::Void FullEquipList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_FULLEQUIPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_FULLEQUIPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasEquip = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEquip { static constexpr ::std::uintptr_t rva = 0xFA3B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEquip"; using Fn = Fn_HasEquip; };
    ::System::Boolean HasEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_HASEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_HASEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Power_GridFight = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Power_GridFight { static constexpr ::std::uintptr_t rva = 0xFA3B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Power_GridFight"; using Fn = Fn_get_Power_GridFight; };
    ::RPG::GameCore::FixPoint get_Power_GridFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_POWER_GRIDFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_POWER_GRIDFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetLocation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetLocation { static constexpr ::std::uintptr_t rva = 0xFA3B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetLocation"; using Fn = Fn_get_PresetLocation; };
    ::System::UInt32 get_PresetLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESETLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESETLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBackendAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackendAvatar { static constexpr ::std::uintptr_t rva = 0xFA26B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBackendAvatar"; using Fn = Fn_get_IsBackendAvatar; };
    ::System::Boolean get_IsBackendAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ISBACKENDAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_ISBACKENDAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Preset = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_Preset { static constexpr ::std::uintptr_t rva = 0xFA3B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Preset"; using Fn = Fn_get_Preset; };
    ::RPG::GameCore::GridFightPreset get_Preset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_GET_PRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA3B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleGridFightAvatarData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTAVATARDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGridFightAvatarData) == 0x98, "BattleGridFightAvatarData size mismatch");
static_assert(offsetof(BattleGridFightAvatarData, BattleExtInfo) == 0x10, "BattleGridFightAvatarData.BattleExtInfo offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, MgrRef) == 0x18, "BattleGridFightAvatarData.MgrRef offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, NormalEquip) == 0x20, "BattleGridFightAvatarData.NormalEquip offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, m_RoleRow) == 0x28, "BattleGridFightAvatarData.m_RoleRow offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, ActiveBackendRankList) == 0x30, "BattleGridFightAvatarData.ActiveBackendRankList offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, AdditionalPropertyMap) == 0x38, "BattleGridFightAvatarData.AdditionalPropertyMap offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, CustomValueMap) == 0x40, "BattleGridFightAvatarData.CustomValueMap offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, ActiveBackendEquipmentConfig) == 0x48, "BattleGridFightAvatarData.ActiveBackendEquipmentConfig offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, ID) == 0x50, "BattleGridFightAvatarData.ID offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, AvatarStar) == 0x54, "BattleGridFightAvatarData.AvatarStar offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_SpotLight) == 0x58, "BattleGridFightAvatarData.Power_SpotLight offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_Quality) == 0x60, "BattleGridFightAvatarData.Power_Quality offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, AvatarLocation) == 0x68, "BattleGridFightAvatarData.AvatarLocation offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, UniqueID) == 0x6C, "BattleGridFightAvatarData.UniqueID offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_Star) == 0x70, "BattleGridFightAvatarData.Power_Star offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_Equip) == 0x78, "BattleGridFightAvatarData.Power_Equip offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_FormationPlace) == 0x80, "BattleGridFightAvatarData.Power_FormationPlace offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, AvatarID) == 0x88, "BattleGridFightAvatarData.AvatarID offset mismatch");
static_assert(offsetof(BattleGridFightAvatarData, Power_Trait) == 0x90, "BattleGridFightAvatarData.Power_Trait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
