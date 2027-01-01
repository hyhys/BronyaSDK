#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3C920)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xFA3BD40)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xFA3BD90)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xFA3BDA0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONPROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xFA3BDB0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONPROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xFA3BDC0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNTEXCEPTDUMMY_OFFSET UNITYSDK_OFFSET(0xFA3BDD0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETROLEIDLISTBYSOURCE_OFFSET UNITYSDK_OFFSET(0xFA3BF20)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_HASROLE_OFFSET UNITYSDK_OFFSET(0xFA3C1D0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_MATCHESTRAITSOURCE_OFFSET UNITYSDK_OFFSET(0xFA3C170)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_RAWTRAITBONUSCROSSBATTLECOUNTER_OFFSET UNITYSDK_OFFSET(0xFA3C300)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA3C4E0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETBATTLECOUNTER_OFFSET UNITYSDK_OFFSET(0xFA3C990)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSID_OFFSET UNITYSDK_OFFSET(0xFA3CA70)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSEFFECT_OFFSET UNITYSDK_OFFSET(0xFA3CAD0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTINFO_OFFSET UNITYSDK_OFFSET(0xFA3C3C0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMPHANIONUNIQUEINFO_OFFSET UNITYSDK_OFFSET(0xFA3CBB0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMUPGRADEBASICEQUIPBEFOREBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xFA3CD30)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SETUPELATIONEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xFA3CEB0)

namespace RPG::GameCore {
namespace offsets {
struct BattleGridFightTeamTraitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58630u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElationEquipList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MemberList = 0x18u;
    static constexpr ::std::size_t kField_TraitEffectList = 0x20u;
    static constexpr ::std::size_t kField_m_ElationPropertyMap_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_WhiteBoxActiveCount = 0x30u;
    static constexpr ::std::size_t kField_ActiveLayer = 0x34u;
    static constexpr ::std::size_t kField_TraitBonusCrossBattleCounter = 0x38u;
    static constexpr ::std::size_t kField_SubTraitId = 0x40u;
    static constexpr ::std::size_t kField_SubTraitLayer = 0x44u;
    static constexpr ::std::size_t kField_TeamTraitID = 0x48u;
    static constexpr ::std::size_t kField_LayerLimit = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3C920u;
    static constexpr ::std::uintptr_t kRva_get_MemberCount = 0xFA3BD40u;
    static constexpr ::std::uintptr_t kRva_get_ElationEquipList = 0xFA3BD90u;
    static constexpr ::std::uintptr_t kRva_set_ElationEquipList = 0xFA3BDA0u;
    static constexpr ::std::uintptr_t kRva_get_ElationPropertyMap = 0xFA3BDB0u;
    static constexpr ::std::uintptr_t kRva_set_ElationPropertyMap = 0xFA3BDC0u;
    static constexpr ::std::uintptr_t kRva_get_MemberCountExceptDummy = 0xFA3BDD0u;
    static constexpr ::std::uintptr_t kRva_GetRoleIdListBySource = 0xFA3BF20u;
    static constexpr ::std::uintptr_t kRva_HasRole = 0xFA3C1D0u;
    static constexpr ::std::uintptr_t kRva_m_MatchesTraitSource = 0xFA3C170u;
    static constexpr ::std::uintptr_t kRva_get_RawTraitBonusCrossBattleCounter = 0xFA3C300u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA3C4E0u;
    static constexpr ::std::uintptr_t kRva_GetBattleCounter = 0xFA3C990u;
    static constexpr ::std::uintptr_t kRva_GetAttachedTraitBonusID = 0xFA3CA70u;
    static constexpr ::std::uintptr_t kRva_GetAttachedTraitBonusEffect = 0xFA3CAD0u;
    static constexpr ::std::uintptr_t kRva_GetTraitEffectInfo = 0xFA3C3C0u;
    static constexpr ::std::uintptr_t kRva_GetTraitEffectParamPhanionUniqueInfo = 0xFA3CBB0u;
    static constexpr ::std::uintptr_t kRva_GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo = 0xFA3CD30u;
    static constexpr ::std::uintptr_t kRva_SetupElationEquipList = 0xFA3CEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGridFightTeamTraitData_TypeDefinitionIndex = 58630u;
#pragma pack(push, 1)
class BattleGridFightTeamTraitData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::BattleGridFightTeamTraitData__u_u_c;
    ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* m_ElationEquipList_k_u_BackingField; // 0x10
    ::Il2CppList<::MHFNFINKJKP*>* MemberList; // 0x18
    ::Il2CppList<::IHIDPEDODEN*>* TraitEffectList; // 0x20
    ::FNNMLBJJPBJ* m_ElationPropertyMap_k_u_BackingField; // 0x28
    ::System::UInt32 WhiteBoxActiveCount; // 0x30
    ::System::UInt32 ActiveLayer; // 0x34
    ::RPG::GameCore::FixPoint TraitBonusCrossBattleCounter; // 0x38
    ::System::UInt32 SubTraitId; // 0x40
    ::System::UInt32 SubTraitLayer; // 0x44
    ::System::UInt32 TeamTraitID; // 0x48
    ::System::UInt32 LayerLimit; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberCount { static constexpr ::std::uintptr_t rva = 0xFA3BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberCount"; using Fn = Fn_get_MemberCount; };
    ::System::Int32 get_MemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationEquipList = ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationEquipList { static constexpr ::std::uintptr_t rva = 0xFA3BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationEquipList"; using Fn = Fn_get_ElationEquipList; };
    ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* get_ElationEquipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONEQUIPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONEQUIPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationEquipList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*);
    struct Hook_set_ElationEquipList { static constexpr ::std::uintptr_t rva = 0xFA3BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationEquipList"; using Fn = Fn_set_ElationEquipList; };
    ::System::Void set_ElationEquipList(::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONEQUIPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONEQUIPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationPropertyMap = ::FNNMLBJJPBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationPropertyMap { static constexpr ::std::uintptr_t rva = 0xFA3BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationPropertyMap"; using Fn = Fn_get_ElationPropertyMap; };
    ::FNNMLBJJPBJ* get_ElationPropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONPROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNNMLBJJPBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_ELATIONPROPERTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationPropertyMap = ::System::Void (*)(void*, ::FNNMLBJJPBJ*, const ::MethodInfo*);
    struct Hook_set_ElationPropertyMap { static constexpr ::std::uintptr_t rva = 0xFA3BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationPropertyMap"; using Fn = Fn_set_ElationPropertyMap; };
    ::System::Void set_ElationPropertyMap(::FNNMLBJJPBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONPROPERTYMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNNMLBJJPBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SET_ELATIONPROPERTYMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberCountExceptDummy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberCountExceptDummy { static constexpr ::std::uintptr_t rva = 0xFA3BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberCountExceptDummy"; using Fn = Fn_get_MemberCountExceptDummy; };
    ::System::Int32 get_MemberCountExceptDummy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNTEXCEPTDUMMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_MEMBERCOUNTEXCEPTDUMMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoleIdListBySource = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*);
    struct Hook_GetRoleIdListBySource { static constexpr ::std::uintptr_t rva = 0xFA3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleIdListBySource"; using Fn = Fn_GetRoleIdListBySource; };
    ::Il2CppObject* GetRoleIdListBySource(::RPG::GameCore::GridFightTraitSourceMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETROLEIDLISTBYSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETROLEIDLISTBYSOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRole = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*);
    struct Hook_HasRole { static constexpr ::std::uintptr_t rva = 0xFA3C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRole"; using Fn = Fn_HasRole; };
    ::System::Boolean HasRole(::System::UInt32 a1, ::RPG::GameCore::GridFightTraitSourceMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_HASROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_HASROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MatchesTraitSource = ::System::Boolean (*)(void*, ::ABBHAALIBAH, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*);
    struct Hook_m_MatchesTraitSource { static constexpr ::std::uintptr_t rva = 0xFA3C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MatchesTraitSource"; using Fn = Fn_m_MatchesTraitSource; };
    ::System::Boolean m_MatchesTraitSource(::ABBHAALIBAH a1, ::RPG::GameCore::GridFightTraitSourceMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_MATCHESTRAITSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ABBHAALIBAH, ::RPG::GameCore::GridFightTraitSourceMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_MATCHESTRAITSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RawTraitBonusCrossBattleCounter = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawTraitBonusCrossBattleCounter { static constexpr ::std::uintptr_t rva = 0xFA3C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawTraitBonusCrossBattleCounter"; using Fn = Fn_get_RawTraitBonusCrossBattleCounter; };
    ::RPG::GameCore::FixPoint get_RawTraitBonusCrossBattleCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_RAWTRAITBONUSCROSSBATTLECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GET_RAWTRAITBONUSCROSSBATTLECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA3C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleGridFightTeamTraitData* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleCounter = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleCounter { static constexpr ::std::uintptr_t rva = 0xFA3C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleCounter"; using Fn = Fn_GetBattleCounter; };
    ::RPG::GameCore::FixPoint GetBattleCounter(::RPG::GameCore::GridFightTraitEffectType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETBATTLECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETBATTLECOUNTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttachedTraitBonusID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachedTraitBonusID { static constexpr ::std::uintptr_t rva = 0xFA3CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedTraitBonusID"; using Fn = Fn_GetAttachedTraitBonusID; };
    ::System::UInt32 GetAttachedTraitBonusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttachedTraitBonusEffect = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightTraitBonusType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAttachedTraitBonusEffect { static constexpr ::std::uintptr_t rva = 0xFA3CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedTraitBonusEffect"; using Fn = Fn_GetAttachedTraitBonusEffect; };
    ::RPG::GameCore::FixPoint GetAttachedTraitBonusEffect(::RPG::GameCore::GridFightTraitBonusType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightTraitBonusType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETATTACHEDTRAITBONUSEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTraitEffectInfo = ::IHIDPEDODEN* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetTraitEffectInfo { static constexpr ::std::uintptr_t rva = 0xFA3C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitEffectInfo"; using Fn = Fn_GetTraitEffectInfo; };
    ::IHIDPEDODEN* GetTraitEffectInfo(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHIDPEDODEN* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitEffectParamPhanionUniqueInfo = ::GHCEOIMHKJI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitEffectParamPhanionUniqueInfo { static constexpr ::std::uintptr_t rva = 0xFA3CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitEffectParamPhanionUniqueInfo"; using Fn = Fn_GetTraitEffectParamPhanionUniqueInfo; };
    ::GHCEOIMHKJI* GetTraitEffectParamPhanionUniqueInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMPHANIONUNIQUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCEOIMHKJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMPHANIONUNIQUEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo = ::CPNNACGJFHC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo { static constexpr ::std::uintptr_t rva = 0xFA3CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo"; using Fn = Fn_GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo; };
    ::CPNNACGJFHC* GetTraitEffectParamUpgradeBasicEquipBeforeBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMUPGRADEBASICEQUIPBEFOREBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPNNACGJFHC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_GETTRAITEFFECTPARAMUPGRADEBASICEQUIPBEFOREBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupElationEquipList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupElationEquipList { static constexpr ::std::uintptr_t rva = 0xFA3CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupElationEquipList"; using Fn = Fn_SetupElationEquipList; };
    ::System::Void SetupElationEquipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SETUPELATIONEQUIPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_SETUPELATIONEQUIPLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGridFightTeamTraitData) == 0x50, "BattleGridFightTeamTraitData size mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, m_ElationEquipList_k_u_BackingField) == 0x10, "BattleGridFightTeamTraitData.m_ElationEquipList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, MemberList) == 0x18, "BattleGridFightTeamTraitData.MemberList offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, TraitEffectList) == 0x20, "BattleGridFightTeamTraitData.TraitEffectList offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, m_ElationPropertyMap_k_u_BackingField) == 0x28, "BattleGridFightTeamTraitData.m_ElationPropertyMap_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, WhiteBoxActiveCount) == 0x30, "BattleGridFightTeamTraitData.WhiteBoxActiveCount offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, ActiveLayer) == 0x34, "BattleGridFightTeamTraitData.ActiveLayer offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, TraitBonusCrossBattleCounter) == 0x38, "BattleGridFightTeamTraitData.TraitBonusCrossBattleCounter offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, SubTraitId) == 0x40, "BattleGridFightTeamTraitData.SubTraitId offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, SubTraitLayer) == 0x44, "BattleGridFightTeamTraitData.SubTraitLayer offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, TeamTraitID) == 0x48, "BattleGridFightTeamTraitData.TeamTraitID offset mismatch");
static_assert(offsetof(BattleGridFightTeamTraitData, LayerLimit) == 0x4C, "BattleGridFightTeamTraitData.LayerLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
