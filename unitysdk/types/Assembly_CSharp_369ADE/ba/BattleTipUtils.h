#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLETIPUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA6B3B0)
#define RPG_CLIENT_BATTLETIPUTILS_GETONEFAILURETIP_OFFSET UNITYSDK_OFFSET(0xDA68FA0)
#define RPG_CLIENT_BATTLETIPUTILS_ISPLAYERLEVELVALID_OFFSET UNITYSDK_OFFSET(0xDA69930)
#define RPG_CLIENT_BATTLETIPUTILS_ISWORLDPLACEVALID_OFFSET UNITYSDK_OFFSET(0xDA69A50)
#define RPG_CLIENT_BATTLETIPUTILS_ISBATTLESCENEVALID_OFFSET UNITYSDK_OFFSET(0xDA69AF0)
#define RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONTAKENFORCE_OFFSET UNITYSDK_OFFSET(0xDA69C40)
#define RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONFINISHFORCE_OFFSET UNITYSDK_OFFSET(0xDA69D90)
#define RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONUNFINISHFORCE_OFFSET UNITYSDK_OFFSET(0xDA69ED0)
#define RPG_CLIENT_BATTLETIPUTILS_ISGAMEMODEVALID_OFFSET UNITYSDK_OFFSET(0xDA69860)
#define RPG_CLIENT_BATTLETIPUTILS_FILTERTIPSBYPRIORITY_OFFSET UNITYSDK_OFFSET(0xDA6A7A0)
#define RPG_CLIENT_BATTLETIPUTILS_ISFAILURETYPEVALID_OFFSET UNITYSDK_OFFSET(0xDA6A010)
#define RPG_CLIENT_BATTLETIPUTILS_ISMAZEBUFFVALID_OFFSET UNITYSDK_OFFSET(0xDA6A1F0)
#define RPG_CLIENT_BATTLETIPUTILS_ISMONSTERVALID_OFFSET UNITYSDK_OFFSET(0xDA6A3F0)
#define RPG_CLIENT_BATTLETIPUTILS_ISCUSTOMSTRINGVALID_OFFSET UNITYSDK_OFFSET(0xDA6A590)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDA6A8F0)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKSKILLTREE_OFFSET UNITYSDK_OFFSET(0xDA6A9D0)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xDA6AAB0)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKRELIC_OFFSET UNITYSDK_OFFSET(0xDA6AB90)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKROGUESKILLTREE_OFFSET UNITYSDK_OFFSET(0xDA6AC70)
#define RPG_CLIENT_BATTLETIPUTILS_CHECKITEMCONSUME_OFFSET UNITYSDK_OFFSET(0xDA6AF30)
#define RPG_CLIENT_BATTLETIPUTILS_GETTEAMCOMBATPOWER_OFFSET UNITYSDK_OFFSET(0xDA6B120)
#define RPG_CLIENT_BATTLETIPUTILS_UPDATEREF_OFFSET UNITYSDK_OFFSET(0xDA694F0)
#define RPG_CLIENT_BATTLETIPUTILS_CLEARREF_OFFSET UNITYSDK_OFFSET(0xDA6A710)

namespace RPG::Client {
namespace offsets {
struct BattleTipUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BattleInst = 0x6A7C0u;
    static constexpr ::std::uint32_t kStatic_m_StatisticsCmpt = 0x6A7C8u;
    static constexpr ::std::uint32_t kStatic_m_CombatPowerListRef = 0x6A7D0u;
    static constexpr ::std::uint32_t kStatic_m_MonsterCombatPowerRatio = 0x152B0u;
    static constexpr ::std::uint32_t kStatic_m_CurStageID = 0x152B4u;
    static constexpr ::std::uint32_t kStatic_m_CurStageType = 0x152B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA6B3B0u;
    static constexpr ::std::uintptr_t kRva_GetOneFailureTip = 0xDA68FA0u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerLevelValid = 0xDA69930u;
    static constexpr ::std::uintptr_t kRva_m_IsWorldPlaceValid = 0xDA69A50u;
    static constexpr ::std::uintptr_t kRva_m_IsBattleSceneValid = 0xDA69AF0u;
    static constexpr ::std::uintptr_t kRva_m_IsMainMissionTakenForce = 0xDA69C40u;
    static constexpr ::std::uintptr_t kRva_m_IsMainMissionFinishForce = 0xDA69D90u;
    static constexpr ::std::uintptr_t kRva_m_IsMainMissionUnfinishForce = 0xDA69ED0u;
    static constexpr ::std::uintptr_t kRva_m_IsGameModeValid = 0xDA69860u;
    static constexpr ::std::uintptr_t kRva_m_FilterTipsByPriority = 0xDA6A7A0u;
    static constexpr ::std::uintptr_t kRva_m_IsFailureTypeValid = 0xDA6A010u;
    static constexpr ::std::uintptr_t kRva_m_IsMazeBuffValid = 0xDA6A1F0u;
    static constexpr ::std::uintptr_t kRva_m_IsMonsterValid = 0xDA6A3F0u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomStringValid = 0xDA6A590u;
    static constexpr ::std::uintptr_t kRva_m_CheckAvatarLevel = 0xDA6A8F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckSkillTree = 0xDA6A9D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckLightCone = 0xDA6AAB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRelic = 0xDA6AB90u;
    static constexpr ::std::uintptr_t kRva_m_CheckRogueSkillTree = 0xDA6AC70u;
    static constexpr ::std::uintptr_t kRva_m_CheckItemConsume = 0xDA6AF30u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamCombatPower = 0xDA6B120u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRef = 0xDA694F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearRef = 0xDA6A710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleTipUtils_TypeDefinitionIndex = 65514u;
#pragma pack(push, 1)
class BattleTipUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::BattleInstance** StaticGet_m_BattleInst() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattleInstance**>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x6A7C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StatisticsComponent** StaticGet_m_StatisticsCmpt() noexcept {
        return reinterpret_cast<::RPG::GameCore::StatisticsComponent**>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x6A7C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::FixPoint>** StaticGet_m_CombatPowerListRef() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x6A7D0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MonsterCombatPowerRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x152B0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CurStageID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x152B4u));
    }
    [[nodiscard]] static ::RPG::GameCore::StageType* StaticGet_m_CurStageType() noexcept {
        return reinterpret_cast<::RPG::GameCore::StageType*>(::Il2CppClass::GetStaticFieldFromIndex(BattleTipUtils_TypeDefinitionIndex, 0x152B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA6B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOneFailureTip = ::RPG::GameCore::BattleFailureTipsConfigRow* (*)(const ::MethodInfo*);
    struct Hook_GetOneFailureTip { static constexpr ::std::uintptr_t rva = 0xDA68FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneFailureTip"; using Fn = Fn_GetOneFailureTip; };
    static ::RPG::GameCore::BattleFailureTipsConfigRow* GetOneFailureTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_GETONEFAILURETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleFailureTipsConfigRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_GETONEFAILURETIP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsPlayerLevelValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsPlayerLevelValid { static constexpr ::std::uintptr_t rva = 0xDA69930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerLevelValid"; using Fn = Fn_m_IsPlayerLevelValid; };
    static ::System::Boolean m_IsPlayerLevelValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISPLAYERLEVELVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISPLAYERLEVELVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsWorldPlaceValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsWorldPlaceValid { static constexpr ::std::uintptr_t rva = 0xDA69A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsWorldPlaceValid"; using Fn = Fn_m_IsWorldPlaceValid; };
    static ::System::Boolean m_IsWorldPlaceValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISWORLDPLACEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISWORLDPLACEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsBattleSceneValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsBattleSceneValid { static constexpr ::std::uintptr_t rva = 0xDA69AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBattleSceneValid"; using Fn = Fn_m_IsBattleSceneValid; };
    static ::System::Boolean m_IsBattleSceneValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISBATTLESCENEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISBATTLESCENEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMainMissionTakenForce = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsMainMissionTakenForce { static constexpr ::std::uintptr_t rva = 0xDA69C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainMissionTakenForce"; using Fn = Fn_m_IsMainMissionTakenForce; };
    static ::System::Boolean m_IsMainMissionTakenForce(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONTAKENFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONTAKENFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMainMissionFinishForce = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsMainMissionFinishForce { static constexpr ::std::uintptr_t rva = 0xDA69D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainMissionFinishForce"; using Fn = Fn_m_IsMainMissionFinishForce; };
    static ::System::Boolean m_IsMainMissionFinishForce(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONFINISHFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONFINISHFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMainMissionUnfinishForce = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsMainMissionUnfinishForce { static constexpr ::std::uintptr_t rva = 0xDA69ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainMissionUnfinishForce"; using Fn = Fn_m_IsMainMissionUnfinishForce; };
    static ::System::Boolean m_IsMainMissionUnfinishForce(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONUNFINISHFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISMAINMISSIONUNFINISHFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsGameModeValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsGameModeValid { static constexpr ::std::uintptr_t rva = 0xDA69860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGameModeValid"; using Fn = Fn_m_IsGameModeValid; };
    static ::System::Boolean m_IsGameModeValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISGAMEMODEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISGAMEMODEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FilterTipsByPriority = ::System::Void (*)(::Il2CppList<::RPG::GameCore::BattleFailureTipsConfigRow*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FilterTipsByPriority { static constexpr ::std::uintptr_t rva = 0xDA6A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterTipsByPriority"; using Fn = Fn_m_FilterTipsByPriority; };
    static ::System::Void m_FilterTipsByPriority(::Il2CppList<::RPG::GameCore::BattleFailureTipsConfigRow*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_FILTERTIPSBYPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::BattleFailureTipsConfigRow*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_FILTERTIPSBYPRIORITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsFailureTypeValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsFailureTypeValid { static constexpr ::std::uintptr_t rva = 0xDA6A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFailureTypeValid"; using Fn = Fn_m_IsFailureTypeValid; };
    static ::System::Boolean m_IsFailureTypeValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISFAILURETYPEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISFAILURETYPEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMazeBuffValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsMazeBuffValid { static constexpr ::std::uintptr_t rva = 0xDA6A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMazeBuffValid"; using Fn = Fn_m_IsMazeBuffValid; };
    static ::System::Boolean m_IsMazeBuffValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISMAZEBUFFVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISMAZEBUFFVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMonsterValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsMonsterValid { static constexpr ::std::uintptr_t rva = 0xDA6A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonsterValid"; using Fn = Fn_m_IsMonsterValid; };
    static ::System::Boolean m_IsMonsterValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISMONSTERVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISMONSTERVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsCustomStringValid = ::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsCustomStringValid { static constexpr ::std::uintptr_t rva = 0xDA6A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomStringValid"; using Fn = Fn_m_IsCustomStringValid; };
    static ::System::Boolean m_IsCustomStringValid(::RPG::GameCore::BattleFailureTipsConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_ISCUSTOMSTRINGVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_ISCUSTOMSTRINGVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckAvatarLevel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDA6A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAvatarLevel"; using Fn = Fn_m_CheckAvatarLevel; };
    static ::System::Boolean m_CheckAvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKAVATARLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckSkillTree = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckSkillTree { static constexpr ::std::uintptr_t rva = 0xDA6A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSkillTree"; using Fn = Fn_m_CheckSkillTree; };
    static ::System::Boolean m_CheckSkillTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKSKILLTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKSKILLTREE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckLightCone = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckLightCone { static constexpr ::std::uintptr_t rva = 0xDA6AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLightCone"; using Fn = Fn_m_CheckLightCone; };
    static ::System::Boolean m_CheckLightCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKLIGHTCONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKLIGHTCONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckRelic = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckRelic { static constexpr ::std::uintptr_t rva = 0xDA6AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRelic"; using Fn = Fn_m_CheckRelic; };
    static ::System::Boolean m_CheckRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKRELIC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckRogueSkillTree = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckRogueSkillTree { static constexpr ::std::uintptr_t rva = 0xDA6AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRogueSkillTree"; using Fn = Fn_m_CheckRogueSkillTree; };
    static ::System::Boolean m_CheckRogueSkillTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKROGUESKILLTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKROGUESKILLTREE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CheckItemConsume = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CheckItemConsume { static constexpr ::std::uintptr_t rva = 0xDA6AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckItemConsume"; using Fn = Fn_m_CheckItemConsume; };
    static ::System::Boolean m_CheckItemConsume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CHECKITEMCONSUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CHECKITEMCONSUME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetTeamCombatPower = ::System::Single (*)(::RPG::GameCore::CombatPowerSource, const ::MethodInfo*);
    struct Hook_m_GetTeamCombatPower { static constexpr ::std::uintptr_t rva = 0xDA6B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamCombatPower"; using Fn = Fn_m_GetTeamCombatPower; };
    static ::System::Single m_GetTeamCombatPower(::RPG::GameCore::CombatPowerSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_GETTEAMCOMBATPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::CombatPowerSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_GETTEAMCOMBATPOWER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateRef = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_UpdateRef { static constexpr ::std::uintptr_t rva = 0xDA694F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRef"; using Fn = Fn_m_UpdateRef; };
    static ::System::Void m_UpdateRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_UPDATEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_UPDATEREF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ClearRef = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ClearRef { static constexpr ::std::uintptr_t rva = 0xDA6A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRef"; using Fn = Fn_m_ClearRef; };
    static ::System::Void m_ClearRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETIPUTILS_CLEARREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETIPUTILS_CLEARREF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleTipUtils) == 0x10, "BattleTipUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
