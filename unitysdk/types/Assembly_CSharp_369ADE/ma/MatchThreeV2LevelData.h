#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CDF00)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9CCC10)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE9CCC70)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ENVIRONMENTIDS_OFFSET UNITYSDK_OFFSET(0xE9CCC80)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERBIRDID_OFFSET UNITYSDK_OFFSET(0xE9CCD20)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERID_OFFSET UNITYSDK_OFFSET(0xE9CCDC0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTID_OFFSET UNITYSDK_OFFSET(0xE9CCE60)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TURNSTEP_OFFSET UNITYSDK_OFFSET(0xE9CCF00)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTBIRDID_OFFSET UNITYSDK_OFFSET(0xE9CCFA0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTPROPMAP_OFFSET UNITYSDK_OFFSET(0xE9CD040)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE9CD0E0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VICTORYDESC_OFFSET UNITYSDK_OFFSET(0xE9CD1A0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LOSEDESC_OFFSET UNITYSDK_OFFSET(0xE9CD260)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VSTALKLIST_OFFSET UNITYSDK_OFFSET(0xE9CD320)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_SPECIALRULEIDLIST_OFFSET UNITYSDK_OFFSET(0xE9CD3C0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBIRDLIST_OFFSET UNITYSDK_OFFSET(0xE9CD460)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBATTLEITEMLIST_OFFSET UNITYSDK_OFFSET(0xE9CD500)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRELEVELID_OFFSET UNITYSDK_OFFSET(0xE9CD5A0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRESUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE9CD640)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_FIRSTROLETYPE_OFFSET UNITYSDK_OFFSET(0xE9CD6E0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_MAXRATIOPOWERDIFF_OFFSET UNITYSDK_OFFSET(0xE9CD780)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERID_OFFSET UNITYSDK_OFFSET(0xE9CD820)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERDATA_OFFSET UNITYSDK_OFFSET(0xE9CD880)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xE9CD950)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TALKLIST_OFFSET UNITYSDK_OFFSET(0xE9CDC20)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9CDE80)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9CDF10)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDBIRD_OFFSET UNITYSDK_OFFSET(0xE9CDF50)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDPROP_OFFSET UNITYSDK_OFFSET(0xE9CDFB0)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETSPECIALRULES_OFFSET UNITYSDK_OFFSET(0xE9CE010)
#define RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETOPPONENTPROPS_OFFSET UNITYSDK_OFFSET(0xE9CD9C0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2LevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CDF00u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE9CCC10u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xE9CCC70u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentIDs = 0xE9CCC80u;
    static constexpr ::std::uintptr_t kRva_get_PlayerBirdID = 0xE9CCD20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerID = 0xE9CCDC0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentID = 0xE9CCE60u;
    static constexpr ::std::uintptr_t kRva_get_TurnStep = 0xE9CCF00u;
    static constexpr ::std::uintptr_t kRva_get_OpponentBirdID = 0xE9CCFA0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentPropMap = 0xE9CD040u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE9CD0E0u;
    static constexpr ::std::uintptr_t kRva_get_VictoryDesc = 0xE9CD1A0u;
    static constexpr ::std::uintptr_t kRva_get_LoseDesc = 0xE9CD260u;
    static constexpr ::std::uintptr_t kRva_get_VSTalkList = 0xE9CD320u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRuleIDList = 0xE9CD3C0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendBirdList = 0xE9CD460u;
    static constexpr ::std::uintptr_t kRva_get_RecommendBattleItemList = 0xE9CD500u;
    static constexpr ::std::uintptr_t kRva_get_PreLevelID = 0xE9CD5A0u;
    static constexpr ::std::uintptr_t kRva_get_PreSubMissionID = 0xE9CD640u;
    static constexpr ::std::uintptr_t kRva_get_FirstRoleType = 0xE9CD6E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRatioPowerDiff = 0xE9CD780u;
    static constexpr ::std::uintptr_t kRva_get_ChallengerID = 0xE9CD820u;
    static constexpr ::std::uintptr_t kRva_get_ChallengerData = 0xE9CD880u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xE9CD950u;
    static constexpr ::std::uintptr_t kRva_get_TalkList = 0xE9CDC20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9CDE80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9CDF10u;
    static constexpr ::std::uintptr_t kRva_IsRecommendBird = 0xE9CDF50u;
    static constexpr ::std::uintptr_t kRva_IsRecommendProp = 0xE9CDFB0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialRules = 0xE9CE010u;
    static constexpr ::std::uintptr_t kRva_GetOpponentProps = 0xE9CD9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2LevelData_TypeDefinitionIndex = 69125u;
#pragma pack(push, 1)
class MatchThreeV2LevelData : public ::Il2CppObject {
public:
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MatchThreeV2LevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE9CCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MatchThreeV2LevelRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2LevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xE9CCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentIDs { static constexpr ::std::uintptr_t rva = 0xE9CCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentIDs"; using Fn = Fn_get_EnvironmentIDs; };
    ::Il2CppArray<::System::UInt32>* get_EnvironmentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ENVIRONMENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_ENVIRONMENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerBirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerBirdID { static constexpr ::std::uintptr_t rva = 0xE9CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerBirdID"; using Fn = Fn_get_PlayerBirdID; };
    ::System::UInt32 get_PlayerBirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERBIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERBIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerID { static constexpr ::std::uintptr_t rva = 0xE9CCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerID"; using Fn = Fn_get_PlayerID; };
    ::System::UInt32 get_PlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentID { static constexpr ::std::uintptr_t rva = 0xE9CCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentID"; using Fn = Fn_get_OpponentID; };
    ::System::UInt32 get_OpponentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnStep { static constexpr ::std::uintptr_t rva = 0xE9CCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnStep"; using Fn = Fn_get_TurnStep; };
    ::System::UInt32 get_TurnStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TURNSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TURNSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentBirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentBirdID { static constexpr ::std::uintptr_t rva = 0xE9CCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentBirdID"; using Fn = Fn_get_OpponentBirdID; };
    ::System::UInt32 get_OpponentBirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTBIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTBIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentPropMap = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentPropMap { static constexpr ::std::uintptr_t rva = 0xE9CD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentPropMap"; using Fn = Fn_get_OpponentPropMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_OpponentPropMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTPROPMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTPROPMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE9CD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VictoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VictoryDesc { static constexpr ::std::uintptr_t rva = 0xE9CD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VictoryDesc"; using Fn = Fn_get_VictoryDesc; };
    ::RPG::Client::TextID get_VictoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VICTORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VICTORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoseDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseDesc { static constexpr ::std::uintptr_t rva = 0xE9CD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoseDesc"; using Fn = Fn_get_LoseDesc; };
    ::RPG::Client::TextID get_LoseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LOSEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_LOSEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VSTalkList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VSTalkList { static constexpr ::std::uintptr_t rva = 0xE9CD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VSTalkList"; using Fn = Fn_get_VSTalkList; };
    ::Il2CppArray<::System::UInt32>* get_VSTalkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VSTALKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_VSTALKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialRuleIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRuleIDList { static constexpr ::std::uintptr_t rva = 0xE9CD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRuleIDList"; using Fn = Fn_get_SpecialRuleIDList; };
    ::Il2CppArray<::System::UInt32>* get_SpecialRuleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_SPECIALRULEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_SPECIALRULEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendBirdList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendBirdList { static constexpr ::std::uintptr_t rva = 0xE9CD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendBirdList"; using Fn = Fn_get_RecommendBirdList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendBirdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBIRDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBIRDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendBattleItemList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendBattleItemList { static constexpr ::std::uintptr_t rva = 0xE9CD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendBattleItemList"; using Fn = Fn_get_RecommendBattleItemList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendBattleItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBATTLEITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_RECOMMENDBATTLEITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLevelID { static constexpr ::std::uintptr_t rva = 0xE9CD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLevelID"; using Fn = Fn_get_PreLevelID; };
    ::System::UInt32 get_PreLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRELEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRELEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreSubMissionID { static constexpr ::std::uintptr_t rva = 0xE9CD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreSubMissionID"; using Fn = Fn_get_PreSubMissionID; };
    ::System::UInt32 get_PreSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRESUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_PRESUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstRoleType = ::RPG::GameCore::MatchThreeV2FirstRoleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRoleType { static constexpr ::std::uintptr_t rva = 0xE9CD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRoleType"; using Fn = Fn_get_FirstRoleType; };
    ::RPG::GameCore::MatchThreeV2FirstRoleType get_FirstRoleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_FIRSTROLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2FirstRoleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_FIRSTROLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRatioPowerDiff = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRatioPowerDiff { static constexpr ::std::uintptr_t rva = 0xE9CD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRatioPowerDiff"; using Fn = Fn_get_MaxRatioPowerDiff; };
    ::System::UInt32 get_MaxRatioPowerDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_MAXRATIOPOWERDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_MAXRATIOPOWERDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengerID { static constexpr ::std::uintptr_t rva = 0xE9CD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengerID"; using Fn = Fn_get_ChallengerID; };
    ::System::UInt32 get_ChallengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengerData = ::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengerData { static constexpr ::std::uintptr_t rva = 0xE9CD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengerData"; using Fn = Fn_get_ChallengerData; };
    ::RPG::Client::MatchThreeV2ChallengerData* get_ChallengerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_CHALLENGERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xE9CD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::MatchThreeOpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkList = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkList { static constexpr ::std::uintptr_t rva = 0xE9CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkList"; using Fn = Fn_get_TalkList; };
    ::Il2CppList<::Il2CppObject*>* get_TalkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TALKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GET_TALKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2LevelData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9CDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2LevelData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2LevelData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9CDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRecommendBird = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRecommendBird { static constexpr ::std::uintptr_t rva = 0xE9CDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecommendBird"; using Fn = Fn_IsRecommendBird; };
    ::System::Boolean IsRecommendBird(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDBIRD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDBIRD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRecommendProp = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRecommendProp { static constexpr ::std::uintptr_t rva = 0xE9CDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecommendProp"; using Fn = Fn_IsRecommendProp; };
    ::System::Boolean IsRecommendProp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_ISRECOMMENDPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialRules = ::Il2CppList<::RPG::Client::MatchThreeV2SpecialRuleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialRules { static constexpr ::std::uintptr_t rva = 0xE9CE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialRules"; using Fn = Fn_GetSpecialRules; };
    ::Il2CppList<::RPG::Client::MatchThreeV2SpecialRuleData*>* GetSpecialRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETSPECIALRULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2SpecialRuleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETSPECIALRULES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOpponentProps = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOpponentProps { static constexpr ::std::uintptr_t rva = 0xE9CD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpponentProps"; using Fn = Fn_GetOpponentProps; };
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* GetOpponentProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETOPPONENTPROPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2LEVELDATA_GETOPPONENTPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2LevelData) == 0x18, "MatchThreeV2LevelData size mismatch");
static_assert(offsetof(MatchThreeV2LevelData, m_LevelID_k_u_BackingField) == 0x10, "MatchThreeV2LevelData.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
