#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINTOROGUESCENE_OFFSET UNITYSDK_OFFSET(0xF3AD5F0)
#define RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTOUTOFROGUESCENE_OFFSET UNITYSDK_OFFSET(0xF3AD760)
#define RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINSIDEROGUESCENE_OFFSET UNITYSDK_OFFSET(0xF3AD840)
#define RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEINROGUE_OFFSET UNITYSDK_OFFSET(0xF3AD930)
#define RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEOUTOFROGUE_OFFSET UNITYSDK_OFFSET(0xF3AD6D0)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICBATTLE_OFFSET UNITYSDK_OFFSET(0xF3ADA10)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEAREAPASSED_OFFSET UNITYSDK_OFFSET(0xF3ADB40)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETSCEPTERFUNCTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xF3ADC80)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISSCEPTERFUNCTYPEACTIVE_OFFSET UNITYSDK_OFFSET(0xF3ADDC0)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISSPECIFICSCEPTERFUNCTYPEACTIVE_OFFSET UNITYSDK_OFFSET(0xF3ADE30)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISSTYLETYPEACTIVE_OFFSET UNITYSDK_OFFSET(0xF3ADE90)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETCURGAMEDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF3A44E0)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETMISCDISPLAYTEXTID_OFFSET UNITYSDK_OFFSET(0xF3A6720)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETCONTENTDISPLAYTEXTID_OFFSET UNITYSDK_OFFSET(0xF3A9940)
#define RPG_CLIENT_ROGUEMAGICUTILS_LOG_OFFSET UNITYSDK_OFFSET(0xF3ADF80)
#define RPG_CLIENT_ROGUEMAGICUTILS_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xF3ADFD0)
#define RPG_CLIENT_ROGUEMAGICUTILS_LOGERROR_OFFSET UNITYSDK_OFFSET(0xF3A7A70)
#define RPG_CLIENT_ROGUEMAGICUTILS_ASSERT_OFFSET UNITYSDK_OFFSET(0xF3AE020)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERTOTALPOWER_OFFSET UNITYSDK_OFFSET(0xF3A2B40)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF3A2CC0)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITSTOTALBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF3AE070)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF3A31A0)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITSTOTALFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AE430)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AE840)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITPERCENT_OFFSET UNITYSDK_OFFSET(0xF3A3530)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPEFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AE920)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPECONFIGFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AEE60)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEULTRAUNITSPECIALFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AEB30)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETFUNCTYPEMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AEF70)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETRANGETYPEMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AF210)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICSTYLETYPEMATCH_OFFSET UNITYSDK_OFFSET(0xF3AE780)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICFUNCTYPEMATCH_OFFSET UNITYSDK_OFFSET(0xF3AE8C0)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICRANGTYPEMATCH_OFFSET UNITYSDK_OFFSET(0xF3AE7E0)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETROGUEMAGICEFFECTTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xF3AED60)
#define RPG_CLIENT_ROGUEMAGICUTILS_PREPAREACTIVITYPANELMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF3AF4A0)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3AF750)
#define RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF3AF860)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETGUIDEGOTOID_OFFSET UNITYSDK_OFFSET(0xF3AFA30)
#define RPG_CLIENT_ROGUEMAGICUTILS_GETACTIVITYGOTOID_OFFSET UNITYSDK_OFFSET(0xF3AFB20)

namespace RPG::Client {
namespace offsets {
struct RogueMagicUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TeleportIntoRogueScene = 0xF3AD5F0u;
    static constexpr ::std::uintptr_t kRva_TeleportOutOfRogueScene = 0xF3AD760u;
    static constexpr ::std::uintptr_t kRva_TeleportInsideRogueScene = 0xF3AD840u;
    static constexpr ::std::uintptr_t kRva_m_SetTransitionPerformanceTypeInRogue = 0xF3AD930u;
    static constexpr ::std::uintptr_t kRva_m_SetTransitionPerformanceTypeOutOfRogue = 0xF3AD6D0u;
    static constexpr ::std::uintptr_t kRva_IsRogueMagicBattle = 0xF3ADA10u;
    static constexpr ::std::uintptr_t kRva_IsGuideAreaPassed = 0xF3ADB40u;
    static constexpr ::std::uintptr_t kRva_GetScepterFuncTypeTextID = 0xF3ADC80u;
    static constexpr ::std::uintptr_t kRva_IsScepterFuncTypeActive = 0xF3ADDC0u;
    static constexpr ::std::uintptr_t kRva_IsSpecificScepterFuncTypeActive = 0xF3ADE30u;
    static constexpr ::std::uintptr_t kRva_IsStyleTypeActive = 0xF3ADE90u;
    static constexpr ::std::uintptr_t kRva_GetCurGameDiffCompLevel = 0xF3A44E0u;
    static constexpr ::std::uintptr_t kRva_GetMiscDisplayTextID = 0xF3A6720u;
    static constexpr ::std::uintptr_t kRva_GetContentDisplayTextID = 0xF3A9940u;
    static constexpr ::std::uintptr_t kRva_Log = 0xF3ADF80u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xF3ADFD0u;
    static constexpr ::std::uintptr_t kRva_LogError = 0xF3A7A70u;
    static constexpr ::std::uintptr_t kRva_Assert = 0xF3AE020u;
    static constexpr ::std::uintptr_t kRva_GetScpterTotalPower = 0xF3A2B40u;
    static constexpr ::std::uintptr_t kRva_GetScpterBasicPower = 0xF3A2CC0u;
    static constexpr ::std::uintptr_t kRva_GetAttachUnitsTotalBasicPower = 0xF3AE070u;
    static constexpr ::std::uintptr_t kRva_GetAttachUnitBasicPower = 0xF3A31A0u;
    static constexpr ::std::uintptr_t kRva_GetPassiveUnitsTotalFactor = 0xF3AE430u;
    static constexpr ::std::uintptr_t kRva_GetPassiveUnitFactor = 0xF3AE840u;
    static constexpr ::std::uintptr_t kRva_GetPassiveUnitPercent = 0xF3A3530u;
    static constexpr ::std::uintptr_t kRva_m_GetPassiveUnitEffectTypeFactor = 0xF3AE920u;
    static constexpr ::std::uintptr_t kRva_m_GetPassiveUnitEffectTypeConfigFactor = 0xF3AEE60u;
    static constexpr ::std::uintptr_t kRva_m_GetPassiveUltraUnitSpecialFactor = 0xF3AEB30u;
    static constexpr ::std::uintptr_t kRva_m_GetFuncTypeMatchCount = 0xF3AEF70u;
    static constexpr ::std::uintptr_t kRva_m_GetRangeTypeMatchCount = 0xF3AF210u;
    static constexpr ::std::uintptr_t kRva_m_IsRogueMagicStyleTypeMatch = 0xF3AE780u;
    static constexpr ::std::uintptr_t kRva_m_IsRogueMagicFuncTypeMatch = 0xF3AE8C0u;
    static constexpr ::std::uintptr_t kRva_m_IsRogueMagicRangTypeMatch = 0xF3AE7E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueMagicEffectTypeCount = 0xF3AED60u;
    static constexpr ::std::uintptr_t kRva_PrepareActivityPanelMainMissionData = 0xF3AF4A0u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xF3AF750u;
    static constexpr ::std::uintptr_t kRva_IsGuideMissionFinished = 0xF3AF860u;
    static constexpr ::std::uintptr_t kRva_GetGuideGotoID = 0xF3AFA30u;
    static constexpr ::std::uintptr_t kRva_GetActivityGotoID = 0xF3AFB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicUtils_TypeDefinitionIndex = 70557u;
#pragma pack(push, 1)
class RogueMagicUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::RogueMagicUtils__u_u_c_u_DisplayClass26_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TeleportIntoRogueScene = ::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*);
    struct Hook_TeleportIntoRogueScene { static constexpr ::std::uintptr_t rva = 0xF3AD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportIntoRogueScene"; using Fn = Fn_TeleportIntoRogueScene; };
    static ::System::Void TeleportIntoRogueScene(::EEILAINOLPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINTOROGUESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINTOROGUESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TeleportOutOfRogueScene = ::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*);
    struct Hook_TeleportOutOfRogueScene { static constexpr ::std::uintptr_t rva = 0xF3AD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportOutOfRogueScene"; using Fn = Fn_TeleportOutOfRogueScene; };
    static ::System::Void TeleportOutOfRogueScene(::EEILAINOLPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTOUTOFROGUESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTOUTOFROGUESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TeleportInsideRogueScene = ::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*);
    struct Hook_TeleportInsideRogueScene { static constexpr ::std::uintptr_t rva = 0xF3AD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportInsideRogueScene"; using Fn = Fn_TeleportInsideRogueScene; };
    static ::System::Void TeleportInsideRogueScene(::EEILAINOLPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINSIDEROGUESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EEILAINOLPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_TELEPORTINSIDEROGUESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetTransitionPerformanceTypeInRogue = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTransitionPerformanceTypeInRogue { static constexpr ::std::uintptr_t rva = 0xF3AD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTransitionPerformanceTypeInRogue"; using Fn = Fn_m_SetTransitionPerformanceTypeInRogue; };
    static ::System::Void m_SetTransitionPerformanceTypeInRogue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEINROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEINROGUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetTransitionPerformanceTypeOutOfRogue = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTransitionPerformanceTypeOutOfRogue { static constexpr ::std::uintptr_t rva = 0xF3AD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTransitionPerformanceTypeOutOfRogue"; using Fn = Fn_m_SetTransitionPerformanceTypeOutOfRogue; };
    static ::System::Void m_SetTransitionPerformanceTypeOutOfRogue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEOUTOFROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_SETTRANSITIONPERFORMANCETYPEOUTOFROGUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRogueMagicBattle = ::System::Boolean (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*);
    struct Hook_IsRogueMagicBattle { static constexpr ::std::uintptr_t rva = 0xF3ADA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueMagicBattle"; using Fn = Fn_IsRogueMagicBattle; };
    static ::System::Boolean IsRogueMagicBattle(::RPG::Client::BattleGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGuideAreaPassed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideAreaPassed { static constexpr ::std::uintptr_t rva = 0xF3ADB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideAreaPassed"; using Fn = Fn_IsGuideAreaPassed; };
    static ::System::Boolean IsGuideAreaPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEAREAPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEAREAPASSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetScepterFuncTypeTextID = ::RPG::Client::TextID (*)(::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_GetScepterFuncTypeTextID { static constexpr ::std::uintptr_t rva = 0xF3ADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScepterFuncTypeTextID"; using Fn = Fn_GetScepterFuncTypeTextID; };
    static ::RPG::Client::TextID GetScepterFuncTypeTextID(::RPG::GameCore::RogueMagicScepterFuncType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETSCEPTERFUNCTYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETSCEPTERFUNCTYPETEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsScepterFuncTypeActive = ::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_IsScepterFuncTypeActive { static constexpr ::std::uintptr_t rva = 0xF3ADDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScepterFuncTypeActive"; using Fn = Fn_IsScepterFuncTypeActive; };
    static ::System::Boolean IsScepterFuncTypeActive(::RPG::GameCore::RogueMagicScepterFuncType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISSCEPTERFUNCTYPEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISSCEPTERFUNCTYPEACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSpecificScepterFuncTypeActive = ::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_IsSpecificScepterFuncTypeActive { static constexpr ::std::uintptr_t rva = 0xF3ADE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecificScepterFuncTypeActive"; using Fn = Fn_IsSpecificScepterFuncTypeActive; };
    static ::System::Boolean IsSpecificScepterFuncTypeActive(::RPG::GameCore::RogueMagicScepterFuncType a1, ::RPG::GameCore::RogueMagicScepterFuncType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISSPECIFICSCEPTERFUNCTYPEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISSPECIFICSCEPTERFUNCTYPEACTIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsStyleTypeActive = ::System::Boolean (*)(::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_IsStyleTypeActive { static constexpr ::std::uintptr_t rva = 0xF3ADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStyleTypeActive"; using Fn = Fn_IsStyleTypeActive; };
    static ::System::Boolean IsStyleTypeActive(::RPG::GameCore::RogueMagicStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISSTYLETYPEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISSTYLETYPEACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurGameDiffCompLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurGameDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF3A44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurGameDiffCompLevel"; using Fn = Fn_GetCurGameDiffCompLevel; };
    static ::System::UInt32 GetCurGameDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETCURGAMEDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETCURGAMEDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMiscDisplayTextID = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiscDisplayTextID { static constexpr ::std::uintptr_t rva = 0xF3A6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiscDisplayTextID"; using Fn = Fn_GetMiscDisplayTextID; };
    static ::RPG::Client::TextID GetMiscDisplayTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETMISCDISPLAYTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETMISCDISPLAYTEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetContentDisplayTextID = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetContentDisplayTextID { static constexpr ::std::uintptr_t rva = 0xF3A9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentDisplayTextID"; using Fn = Fn_GetContentDisplayTextID; };
    static ::RPG::Client::TextID GetContentDisplayTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETCONTENTDISPLAYTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETCONTENTDISPLAYTEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xF3ADF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_LOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xF3ADFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_LOGWARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0xF3A7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_LOGERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0xF3AE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ASSERT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetScpterTotalPower = ::System::Single (*)(::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetScpterTotalPower { static constexpr ::std::uintptr_t rva = 0xF3A2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScpterTotalPower"; using Fn = Fn_GetScpterTotalPower; };
    static ::System::Single GetScpterTotalPower(::GIHIEMMKHIP* a1, ::Il2CppList<::GIHIEMMKHIP*>* a2, ::RPG::GameCore::RogueMagicStyleType a3, ::RPG::GameCore::RogueMagicPowerConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERTOTALPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERTOTALPOWER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetScpterBasicPower = ::System::Single (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetScpterBasicPower { static constexpr ::std::uintptr_t rva = 0xF3A2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScpterBasicPower"; using Fn = Fn_GetScpterBasicPower; };
    static ::System::Single GetScpterBasicPower(::GIHIEMMKHIP* a1, ::RPG::GameCore::RogueMagicStyleType a2, ::RPG::GameCore::RogueMagicPowerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETSCPTERBASICPOWER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttachUnitsTotalBasicPower = ::System::Single (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetAttachUnitsTotalBasicPower { static constexpr ::std::uintptr_t rva = 0xF3AE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachUnitsTotalBasicPower"; using Fn = Fn_GetAttachUnitsTotalBasicPower; };
    static ::System::Single GetAttachUnitsTotalBasicPower(::GIHIEMMKHIP* a1, ::RPG::GameCore::RogueMagicStyleType a2, ::RPG::GameCore::RogueMagicPowerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITSTOTALBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITSTOTALBASICPOWER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttachUnitBasicPower = ::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::RPG::GameCore::RogueMagicRangeType, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetAttachUnitBasicPower { static constexpr ::std::uintptr_t rva = 0xF3A31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachUnitBasicPower"; using Fn = Fn_GetAttachUnitBasicPower; };
    static ::System::Single GetAttachUnitBasicPower(::RPG::Client::RogueMagicUnitDataItem* a1, ::RPG::GameCore::RogueMagicRangeType a2, ::RPG::GameCore::RogueMagicStyleType a3, ::RPG::GameCore::RogueMagicPowerConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::RPG::GameCore::RogueMagicRangeType, ::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETATTACHUNITBASICPOWER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPassiveUnitsTotalFactor = ::System::Single (*)(::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetPassiveUnitsTotalFactor { static constexpr ::std::uintptr_t rva = 0xF3AE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveUnitsTotalFactor"; using Fn = Fn_GetPassiveUnitsTotalFactor; };
    static ::System::Single GetPassiveUnitsTotalFactor(::GIHIEMMKHIP* a1, ::Il2CppList<::GIHIEMMKHIP*>* a2, ::RPG::GameCore::RogueMagicPowerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITSTOTALFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITSTOTALFACTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPassiveUnitFactor = ::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetPassiveUnitFactor { static constexpr ::std::uintptr_t rva = 0xF3AE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveUnitFactor"; using Fn = Fn_GetPassiveUnitFactor; };
    static ::System::Single GetPassiveUnitFactor(::RPG::Client::RogueMagicUnitDataItem* a1, ::GIHIEMMKHIP* a2, ::Il2CppList<::GIHIEMMKHIP*>* a3, ::RPG::GameCore::RogueMagicPowerConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITFACTOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPassiveUnitPercent = ::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_GetPassiveUnitPercent { static constexpr ::std::uintptr_t rva = 0xF3A3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveUnitPercent"; using Fn = Fn_GetPassiveUnitPercent; };
    static ::System::Single GetPassiveUnitPercent(::RPG::Client::RogueMagicUnitDataItem* a1, ::GIHIEMMKHIP* a2, ::Il2CppList<::GIHIEMMKHIP*>* a3, ::RPG::GameCore::RogueMagicPowerConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITPERCENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetPassiveUnitEffectTypeFactor = ::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_m_GetPassiveUnitEffectTypeFactor { static constexpr ::std::uintptr_t rva = 0xF3AE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPassiveUnitEffectTypeFactor"; using Fn = Fn_m_GetPassiveUnitEffectTypeFactor; };
    static ::System::Single m_GetPassiveUnitEffectTypeFactor(::RPG::Client::RogueMagicUnitDataItem* a1, ::GIHIEMMKHIP* a2, ::RPG::GameCore::RogueMagicPowerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPEFACTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPassiveUnitEffectTypeConfigFactor = ::System::Single (*)(::RPG::GameCore::RogueMagicPowerConfig*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*);
    struct Hook_m_GetPassiveUnitEffectTypeConfigFactor { static constexpr ::std::uintptr_t rva = 0xF3AEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPassiveUnitEffectTypeConfigFactor"; using Fn = Fn_m_GetPassiveUnitEffectTypeConfigFactor; };
    static ::System::Single m_GetPassiveUnitEffectTypeConfigFactor(::RPG::GameCore::RogueMagicPowerConfig* a1, ::RPG::GameCore::RogueMagicEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPECONFIGFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RogueMagicPowerConfig*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEUNITEFFECTTYPECONFIGFACTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetPassiveUltraUnitSpecialFactor = ::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*);
    struct Hook_m_GetPassiveUltraUnitSpecialFactor { static constexpr ::std::uintptr_t rva = 0xF3AEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPassiveUltraUnitSpecialFactor"; using Fn = Fn_m_GetPassiveUltraUnitSpecialFactor; };
    static ::System::Single m_GetPassiveUltraUnitSpecialFactor(::RPG::Client::RogueMagicUnitDataItem* a1, ::Il2CppList<::GIHIEMMKHIP*>* a2, ::RPG::GameCore::RogueMagicPowerConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEULTRAUNITSPECIALFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RogueMagicUnitDataItem*, ::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicPowerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETPASSIVEULTRAUNITSPECIALFACTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetFuncTypeMatchCount = ::System::UInt32 (*)(::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_m_GetFuncTypeMatchCount { static constexpr ::std::uintptr_t rva = 0xF3AEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFuncTypeMatchCount"; using Fn = Fn_m_GetFuncTypeMatchCount; };
    static ::System::UInt32 m_GetFuncTypeMatchCount(::Il2CppList<::GIHIEMMKHIP*>* a1, ::RPG::GameCore::RogueMagicScepterFuncType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETFUNCTYPEMATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETFUNCTYPEMATCHCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetRangeTypeMatchCount = ::System::UInt32 (*)(::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicRangeType, const ::MethodInfo*);
    struct Hook_m_GetRangeTypeMatchCount { static constexpr ::std::uintptr_t rva = 0xF3AF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRangeTypeMatchCount"; using Fn = Fn_m_GetRangeTypeMatchCount; };
    static ::System::UInt32 m_GetRangeTypeMatchCount(::Il2CppList<::GIHIEMMKHIP*>* a1, ::RPG::GameCore::RogueMagicRangeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETRANGETYPEMATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppList<::GIHIEMMKHIP*>*, ::RPG::GameCore::RogueMagicRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETRANGETYPEMATCHCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsRogueMagicStyleTypeMatch = ::System::Boolean (*)(::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_m_IsRogueMagicStyleTypeMatch { static constexpr ::std::uintptr_t rva = 0xF3AE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRogueMagicStyleTypeMatch"; using Fn = Fn_m_IsRogueMagicStyleTypeMatch; };
    static ::System::Boolean m_IsRogueMagicStyleTypeMatch(::RPG::GameCore::RogueMagicStyleType a1, ::RPG::GameCore::RogueMagicStyleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICSTYLETYPEMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicStyleType, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICSTYLETYPEMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsRogueMagicFuncTypeMatch = ::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_m_IsRogueMagicFuncTypeMatch { static constexpr ::std::uintptr_t rva = 0xF3AE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRogueMagicFuncTypeMatch"; using Fn = Fn_m_IsRogueMagicFuncTypeMatch; };
    static ::System::Boolean m_IsRogueMagicFuncTypeMatch(::RPG::GameCore::RogueMagicScepterFuncType a1, ::RPG::GameCore::RogueMagicScepterFuncType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICFUNCTYPEMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicScepterFuncType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICFUNCTYPEMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsRogueMagicRangTypeMatch = ::System::Boolean (*)(::RPG::GameCore::RogueMagicRangeType, ::RPG::GameCore::RogueMagicRangeType, const ::MethodInfo*);
    struct Hook_m_IsRogueMagicRangTypeMatch { static constexpr ::std::uintptr_t rva = 0xF3AE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRogueMagicRangTypeMatch"; using Fn = Fn_m_IsRogueMagicRangTypeMatch; };
    static ::System::Boolean m_IsRogueMagicRangTypeMatch(::RPG::GameCore::RogueMagicRangeType a1, ::RPG::GameCore::RogueMagicRangeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICRANGTYPEMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicRangeType, ::RPG::GameCore::RogueMagicRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISROGUEMAGICRANGTYPEMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRogueMagicEffectTypeCount = ::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*);
    struct Hook_GetRogueMagicEffectTypeCount { static constexpr ::std::uintptr_t rva = 0xF3AED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMagicEffectTypeCount"; using Fn = Fn_GetRogueMagicEffectTypeCount; };
    static ::System::UInt32 GetRogueMagicEffectTypeCount(::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* a1, ::RPG::GameCore::RogueMagicEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETROGUEMAGICEFFECTTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETROGUEMAGICEFFECTTYPECOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrepareActivityPanelMainMissionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PrepareActivityPanelMainMissionData { static constexpr ::std::uintptr_t rva = 0xF3AF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareActivityPanelMainMissionData"; using Fn = Fn_PrepareActivityPanelMainMissionData; };
    static ::System::Void PrepareActivityPanelMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_PREPAREACTIVITYPANELMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_PREPAREACTIVITYPANELMAINMISSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3AF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    static ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideMissionFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideMissionFinished { static constexpr ::std::uintptr_t rva = 0xF3AF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideMissionFinished"; using Fn = Fn_IsGuideMissionFinished; };
    static ::System::Boolean IsGuideMissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_ISGUIDEMISSIONFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideGotoID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGuideGotoID { static constexpr ::std::uintptr_t rva = 0xF3AFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideGotoID"; using Fn = Fn_GetGuideGotoID; };
    static ::System::UInt32 GetGuideGotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETGUIDEGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETGUIDEGOTOID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityGotoID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityGotoID { static constexpr ::std::uintptr_t rva = 0xF3AFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityGotoID"; using Fn = Fn_GetActivityGotoID; };
    static ::System::UInt32 GetActivityGotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUTILS_GETACTIVITYGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUTILS_GETACTIVITYGOTOID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicUtils) == 0x10, "RogueMagicUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
