#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AFFA0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1B1080)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1AFC80)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LASTLEVELPERCENT_OFFSET UNITYSDK_OFFSET(0xE1AFCD0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1AFD20)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE1AFD70)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEINDEX_OFFSET UNITYSDK_OFFSET(0xE1AFDC0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1AFDD0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTE_OFFSET UNITYSDK_OFFSET(0xE1AFE20)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LEVELDEADAVATARS_OFFSET UNITYSDK_OFFSET(0xE1AFE30)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_LEVELDEADAVATARS_OFFSET UNITYSDK_OFFSET(0xE1AFE40)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_COMPLETIONROUND_OFFSET UNITYSDK_OFFSET(0xE1AFE50)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_FUNS_OFFSET UNITYSDK_OFFSET(0xE1AFEA0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_FUNS_OFFSET UNITYSDK_OFFSET(0xE1AFEB0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_AVATARDAMAGES_OFFSET UNITYSDK_OFFSET(0xE1AFEC0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_AVATARDAMAGES_OFFSET UNITYSDK_OFFSET(0xE1AFED0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AFEE0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AFEF0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASCHALLENGED_OFFSET UNITYSDK_OFFSET(0xE1AFF00)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET UNITYSDK_OFFSET(0xE1AFF60)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITLEVELDEADAVATARS_OFFSET UNITYSDK_OFFSET(0xE1B0020)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITFUNS_OFFSET UNITYSDK_OFFSET(0xE1B0250)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITAVATARDAMAGES_OFFSET UNITYSDK_OFFSET(0xE1B0450)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_ISAVATARCOMBATPOWERPOOR_OFFSET UNITYSDK_OFFSET(0xE1B0A00)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETRECORDIMPROVEMENT_OFFSET UNITYSDK_OFFSET(0xE1B0A60)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SETNOIMPROVEMENT_OFFSET UNITYSDK_OFFSET(0xE1B0B70)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETSTARIMPROVEMENT_OFFSET UNITYSDK_OFFSET(0xE1B0BF0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETPERCENTAGEIMPROVEMENT_OFFSET UNITYSDK_OFFSET(0xE1B0D60)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETTURNIMPROVEMENT_OFFSET UNITYSDK_OFFSET(0xE1B0ED0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRouteRecordViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66578u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndService = 0x10u;
    static constexpr ::std::size_t kField_m_RouteRecord = 0x18u;
    static constexpr ::std::size_t kField_m_MainMonsterIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Route_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Funs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HistoryBestRouteRecord = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarDamages_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x48u;
    static constexpr ::std::size_t kField_m_LevelDeadAvatars_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HasHistoryBestReport = 0x58u;
    static constexpr ::std::size_t kField_m_RouteIndex_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_m_PercentageImprovementTextID = 0x12A00u;
    static constexpr ::std::uint32_t kStatic_m_StarImprovementTextID = 0x12A10u;
    static constexpr ::std::uint32_t kStatic_m_TurnImprovementTextID = 0x12A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AFFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1B1080u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xE1AFC80u;
    static constexpr ::std::uintptr_t kRva_get_LastLevelPercent = 0xE1AFCD0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xE1AFD20u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE1AFD70u;
    static constexpr ::std::uintptr_t kRva_get_RouteIndex = 0xE1AFDC0u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xE1AFDD0u;
    static constexpr ::std::uintptr_t kRva_get_Route = 0xE1AFE20u;
    static constexpr ::std::uintptr_t kRva_get_LevelDeadAvatars = 0xE1AFE30u;
    static constexpr ::std::uintptr_t kRva_set_LevelDeadAvatars = 0xE1AFE40u;
    static constexpr ::std::uintptr_t kRva_get_CompletionRound = 0xE1AFE50u;
    static constexpr ::std::uintptr_t kRva_get_Funs = 0xE1AFEA0u;
    static constexpr ::std::uintptr_t kRva_set_Funs = 0xE1AFEB0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDamages = 0xE1AFEC0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarDamages = 0xE1AFED0u;
    static constexpr ::std::uintptr_t kRva_get_MainMonsterIconPath = 0xE1AFEE0u;
    static constexpr ::std::uintptr_t kRva_set_MainMonsterIconPath = 0xE1AFEF0u;
    static constexpr ::std::uintptr_t kRva_get_HasChallenged = 0xE1AFF00u;
    static constexpr ::std::uintptr_t kRva_get_HasHistoryBestReport = 0xE1AFF60u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelDeadAvatars = 0xE1B0020u;
    static constexpr ::std::uintptr_t kRva_m_InitFuns = 0xE1B0250u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarDamages = 0xE1B0450u;
    static constexpr ::std::uintptr_t kRva_IsAvatarCombatPowerPoor = 0xE1B0A00u;
    static constexpr ::std::uintptr_t kRva_TryGetRecordImprovement = 0xE1B0A60u;
    static constexpr ::std::uintptr_t kRva_m_SetNoImprovement = 0xE1B0B70u;
    static constexpr ::std::uintptr_t kRva_m_TryGetStarImprovement = 0xE1B0BF0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPercentageImprovement = 0xE1B0D60u;
    static constexpr ::std::uintptr_t kRva_m_TryGetTurnImprovement = 0xE1B0ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRouteRecordViewModel_TypeDefinitionIndex = 66578u;
#pragma pack(push, 1)
class ExpeditionBattleRouteRecordViewModel : public ::Il2CppObject {
public:
    ::BLNGCDEDLBC* m_EndService; // 0x10
    ::LBPCONKMBIK* m_RouteRecord; // 0x18
    ::System::String* m_MainMonsterIconPath_k_u_BackingField; // 0x20
    ::RPG::Client::ExpeditionBattleRoute* m_Route_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>* m_Funs_k_u_BackingField; // 0x30
    ::LBPCONKMBIK* m_HistoryBestRouteRecord; // 0x38
    ::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>* m_AvatarDamages_k_u_BackingField; // 0x40
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_LevelDeadAvatars_k_u_BackingField; // 0x50
    ::System::Boolean m_HasHistoryBestReport; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 m_RouteIndex_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_PercentageImprovementTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleRouteRecordViewModel_TypeDefinitionIndex, 0x12A00u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_StarImprovementTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleRouteRecordViewModel_TypeDefinitionIndex, 0x12A10u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TurnImprovementTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleRouteRecordViewModel_TypeDefinitionIndex, 0x12A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LBPCONKMBIK*, ::LBPCONKMBIK*, ::BLNGCDEDLBC*, ::System::Boolean, ::System::Int32, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LBPCONKMBIK* a1, ::LBPCONKMBIK* a2, ::BLNGCDEDLBC* a3, ::System::Boolean a4, ::System::Int32 a5, ::RPG::Client::ExpeditionBattleRoute* a6, ::System::String* a7, ::FONPCMBPHFN* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBPCONKMBIK*, ::LBPCONKMBIK*, ::BLNGCDEDLBC*, ::System::Boolean, ::System::Int32, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1B1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xE1AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastLevelPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevelPercent { static constexpr ::std::uintptr_t rva = 0xE1AFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevelPercent"; using Fn = Fn_get_LastLevelPercent; };
    ::System::UInt32 get_LastLevelPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LASTLEVELPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LASTLEVELPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xE1AFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE1AFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::ExpeditionBattleTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteIndex { static constexpr ::std::uintptr_t rva = 0xE1AFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteIndex"; using Fn = Fn_get_RouteIndex; };
    ::System::Int32 get_RouteIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xE1AFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Route = ::RPG::Client::ExpeditionBattleRoute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Route { static constexpr ::std::uintptr_t rva = 0xE1AFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Route"; using Fn = Fn_get_Route; };
    ::RPG::Client::ExpeditionBattleRoute* get_Route(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRoute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_ROUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDeadAvatars = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDeadAvatars { static constexpr ::std::uintptr_t rva = 0xE1AFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDeadAvatars"; using Fn = Fn_get_LevelDeadAvatars; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* get_LevelDeadAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LEVELDEADAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_LEVELDEADAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelDeadAvatars = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_set_LevelDeadAvatars { static constexpr ::std::uintptr_t rva = 0xE1AFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelDeadAvatars"; using Fn = Fn_set_LevelDeadAvatars; };
    ::System::Void set_LevelDeadAvatars(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_LEVELDEADAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_LEVELDEADAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletionRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletionRound { static constexpr ::std::uintptr_t rva = 0xE1AFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletionRound"; using Fn = Fn_get_CompletionRound; };
    ::System::UInt32 get_CompletionRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_COMPLETIONROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_COMPLETIONROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Funs = ::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Funs { static constexpr ::std::uintptr_t rva = 0xE1AFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Funs"; using Fn = Fn_get_Funs; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>* get_Funs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_FUNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_FUNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Funs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>*, const ::MethodInfo*);
    struct Hook_set_Funs { static constexpr ::std::uintptr_t rva = 0xE1AFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Funs"; using Fn = Fn_set_Funs; };
    ::System::Void set_Funs(::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_FUNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleMapFunViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_FUNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarDamages = ::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDamages { static constexpr ::std::uintptr_t rva = 0xE1AFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDamages"; using Fn = Fn_get_AvatarDamages; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>* get_AvatarDamages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_AVATARDAMAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_AVATARDAMAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarDamages = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>*, const ::MethodInfo*);
    struct Hook_set_AvatarDamages { static constexpr ::std::uintptr_t rva = 0xE1AFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarDamages"; using Fn = Fn_set_AvatarDamages; };
    ::System::Void set_AvatarDamages(::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_AVATARDAMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleAvatarDamageViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_AVATARDAMAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMonsterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1AFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMonsterIconPath"; using Fn = Fn_get_MainMonsterIconPath; };
    ::System::String* get_MainMonsterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMonsterIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1AFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMonsterIconPath"; using Fn = Fn_set_MainMonsterIconPath; };
    ::System::Void set_MainMonsterIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChallenged { static constexpr ::std::uintptr_t rva = 0xE1AFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasChallenged"; using Fn = Fn_get_HasChallenged; };
    ::System::Boolean get_HasChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasHistoryBestReport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHistoryBestReport { static constexpr ::std::uintptr_t rva = 0xE1AFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHistoryBestReport"; using Fn = Fn_get_HasHistoryBestReport; };
    ::System::Boolean get_HasHistoryBestReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_GET_HASHISTORYBESTREPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelDeadAvatars = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelDeadAvatars { static constexpr ::std::uintptr_t rva = 0xE1B0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelDeadAvatars"; using Fn = Fn_m_InitLevelDeadAvatars; };
    ::System::Void m_InitLevelDeadAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITLEVELDEADAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITLEVELDEADAVATARS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFuns = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFuns { static constexpr ::std::uintptr_t rva = 0xE1B0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFuns"; using Fn = Fn_m_InitFuns; };
    ::System::Void m_InitFuns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITFUNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITFUNS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAvatarDamages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvatarDamages { static constexpr ::std::uintptr_t rva = 0xE1B0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarDamages"; using Fn = Fn_m_InitAvatarDamages; };
    ::System::Void m_InitAvatarDamages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITAVATARDAMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_INITAVATARDAMAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvatarCombatPowerPoor = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*);
    struct Hook_IsAvatarCombatPowerPoor { static constexpr ::std::uintptr_t rva = 0xE1B0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarCombatPowerPoor"; using Fn = Fn_IsAvatarCombatPowerPoor; };
    ::System::Boolean IsAvatarCombatPowerPoor(::RPG::Client::ExpeditionBattleTeamMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_ISAVATARCOMBATPOWERPOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_ISAVATARCOMBATPOWERPOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetRecordImprovement = ::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetRecordImprovement { static constexpr ::std::uintptr_t rva = 0xE1B0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRecordImprovement"; using Fn = Fn_TryGetRecordImprovement; };
    ::System::Boolean TryGetRecordImprovement(::RPG::Client::TextID* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETRECORDIMPROVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETRECORDIMPROVEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetNoImprovement = ::System::Void (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_SetNoImprovement { static constexpr ::std::uintptr_t rva = 0xE1B0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNoImprovement"; using Fn = Fn_m_SetNoImprovement; };
    ::System::Void m_SetNoImprovement(::RPG::Client::TextID* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SETNOIMPROVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_SETNOIMPROVEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetStarImprovement = ::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetStarImprovement { static constexpr ::std::uintptr_t rva = 0xE1B0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetStarImprovement"; using Fn = Fn_m_TryGetStarImprovement; };
    ::System::Boolean m_TryGetStarImprovement(::RPG::Client::TextID* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETSTARIMPROVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETSTARIMPROVEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetPercentageImprovement = ::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetPercentageImprovement { static constexpr ::std::uintptr_t rva = 0xE1B0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPercentageImprovement"; using Fn = Fn_m_TryGetPercentageImprovement; };
    ::System::Boolean m_TryGetPercentageImprovement(::RPG::Client::TextID* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETPERCENTAGEIMPROVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETPERCENTAGEIMPROVEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetTurnImprovement = ::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetTurnImprovement { static constexpr ::std::uintptr_t rva = 0xE1B0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetTurnImprovement"; using Fn = Fn_m_TryGetTurnImprovement; };
    ::System::Boolean m_TryGetTurnImprovement(::RPG::Client::TextID* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETTURNIMPROVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTERECORDVIEWMODEL_TRYGETTURNIMPROVEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRouteRecordViewModel) == 0x60, "ExpeditionBattleRouteRecordViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_EndService) == 0x10, "ExpeditionBattleRouteRecordViewModel.m_EndService offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_RouteRecord) == 0x18, "ExpeditionBattleRouteRecordViewModel.m_RouteRecord offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_MainMonsterIconPath_k_u_BackingField) == 0x20, "ExpeditionBattleRouteRecordViewModel.m_MainMonsterIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_Route_k_u_BackingField) == 0x28, "ExpeditionBattleRouteRecordViewModel.m_Route_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_Funs_k_u_BackingField) == 0x30, "ExpeditionBattleRouteRecordViewModel.m_Funs_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_HistoryBestRouteRecord) == 0x38, "ExpeditionBattleRouteRecordViewModel.m_HistoryBestRouteRecord offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_AvatarDamages_k_u_BackingField) == 0x40, "ExpeditionBattleRouteRecordViewModel.m_AvatarDamages_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_ViewModelFactory) == 0x48, "ExpeditionBattleRouteRecordViewModel.m_ViewModelFactory offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_LevelDeadAvatars_k_u_BackingField) == 0x50, "ExpeditionBattleRouteRecordViewModel.m_LevelDeadAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_HasHistoryBestReport) == 0x58, "ExpeditionBattleRouteRecordViewModel.m_HasHistoryBestReport offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteRecordViewModel, m_RouteIndex_k_u_BackingField) == 0x5C, "ExpeditionBattleRouteRecordViewModel.m_RouteIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
