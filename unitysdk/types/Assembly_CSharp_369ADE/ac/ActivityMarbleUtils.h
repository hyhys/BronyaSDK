#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xD733170)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSELFSWIMRINGNODEPATH_OFFSET UNITYSDK_OFFSET(0xD72BD80)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETENEMYSWIMRINGNODEPATH_OFFSET UNITYSDK_OFFSET(0xD72BDE0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSEALTALKCONFIGROW_OFFSET UNITYSDK_OFFSET(0xD730390)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_TOMULTIPLAYERGAMEMODE_OFFSET UNITYSDK_OFFSET(0xD7303F0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMATCHPAGE_OFFSET UNITYSDK_OFFSET(0xD730450)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_SWITCHTOMULTIPLAYMARBLEMATCHPAGE_OFFSET UNITYSDK_OFFSET(0xD7309C0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEMARBLETEACHMATCH_OFFSET UNITYSDK_OFFSET(0xD730B40)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVEMARBLETEAMSELECTION_OFFSET UNITYSDK_OFFSET(0xD731000)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVPMARBLETEAMSELECTION_OFFSET UNITYSDK_OFFSET(0xD731040)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPINVITEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD7314E0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPFREEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD7315D0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYFREEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD7316C0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYINVITATIONMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD7317B0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPCOOPBOSSFREEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD7318A0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPREFPVPMARBLESEALIDS_OFFSET UNITYSDK_OFFSET(0xD731330)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPVPMARBLESEALIDS_OFFSET UNITYSDK_OFFSET(0xD731990)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXTEAMMARBLESEALCOUNT_OFFSET UNITYSDK_OFFSET(0xD72D7B0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXDISPLAYMARBLESEALCOUNT_OFFSET UNITYSDK_OFFSET(0xD72AD80)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEOPPONENTNPCENTITY_OFFSET UNITYSDK_OFFSET(0xD732100)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_DISPOSEOPPONENTNPCENTITY_OFFSET UNITYSDK_OFFSET(0xD7323B0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETALLRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xD7325D0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_ISCAMERABLENDING_OFFSET UNITYSDK_OFFSET(0xD732940)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_RECORDMARBLESEALSEEN_OFFSET UNITYSDK_OFFSET(0xD732A70)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD732C20)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENPETMARBLEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD732DD0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_GETGAMEMODEFROMPVPMODE_OFFSET UNITYSDK_OFFSET(0xD733110)

namespace RPG::Client {
namespace offsets {
struct ActivityMarbleUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68918u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MaxTeamMarbleSealCount = 0x203A0u;
    static constexpr ::std::uint32_t kStatic_FightGameModeToActivityID = 0x203A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD733170u;
    static constexpr ::std::uintptr_t kRva_GetSelfSwimRingNodePath = 0xD72BD80u;
    static constexpr ::std::uintptr_t kRva_GetEnemySwimRingNodePath = 0xD72BDE0u;
    static constexpr ::std::uintptr_t kRva_GetSealTalkConfigRow = 0xD730390u;
    static constexpr ::std::uintptr_t kRva_ToMultiPlayerGameMode = 0xD7303F0u;
    static constexpr ::std::uintptr_t kRva_OpenMarbleMatchPage = 0xD730450u;
    static constexpr ::std::uintptr_t kRva_SwitchToMultiplayMarbleMatchPage = 0xD7309C0u;
    static constexpr ::std::uintptr_t kRva_CreateMarbleTeachMatch = 0xD730B40u;
    static constexpr ::std::uintptr_t kRva_SavePVEMarbleTeamSelection = 0xD731000u;
    static constexpr ::std::uintptr_t kRva_SavePVPMarbleTeamSelection = 0xD731040u;
    static constexpr ::std::uintptr_t kRva_CreatePVPInviteMatchContext = 0xD7314E0u;
    static constexpr ::std::uintptr_t kRva_CreatePVPFreeMatchContext = 0xD7315D0u;
    static constexpr ::std::uintptr_t kRva_CreatePVPMultiplayFreeMatchContext = 0xD7316C0u;
    static constexpr ::std::uintptr_t kRva_CreatePVPMultiplayInvitationMatchContext = 0xD7317B0u;
    static constexpr ::std::uintptr_t kRva_CreatePVPCoopBossFreeMatchContext = 0xD7318A0u;
    static constexpr ::std::uintptr_t kRva_GetPrefPVPMarbleSealIDs = 0xD731330u;
    static constexpr ::std::uintptr_t kRva_GetPVPMarbleSealIDs = 0xD731990u;
    static constexpr ::std::uintptr_t kRva_GetMaxTeamMarbleSealCount = 0xD72D7B0u;
    static constexpr ::std::uintptr_t kRva_GetMaxDisplayMarbleSealCount = 0xD72AD80u;
    static constexpr ::std::uintptr_t kRva_CreateOpponentNpcEntity = 0xD732100u;
    static constexpr ::std::uintptr_t kRva_DisposeOpponentNpcEntity = 0xD7323B0u;
    static constexpr ::std::uintptr_t kRva_GetAllRankConfig = 0xD7325D0u;
    static constexpr ::std::uintptr_t kRva_IsCameraBlending = 0xD732940u;
    static constexpr ::std::uintptr_t kRva_RecordMarbleSealSeen = 0xD732A70u;
    static constexpr ::std::uintptr_t kRva_OpenMarbleMainPage = 0xD732C20u;
    static constexpr ::std::uintptr_t kRva_OpenPetMarbleMainPage = 0xD732DD0u;
    static constexpr ::std::uintptr_t kRva_GetGameModeFromPVPMode = 0xD733110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityMarbleUtils_TypeDefinitionIndex = 68918u;
#pragma pack(push, 1)
class ActivityMarbleUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityMarbleUtils__u_u_c;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::ActivityMarbleUtils__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::ActivityMarbleUtils__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityMarbleUtils__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::FJPMJPEKLJL, ::System::UInt32>** StaticGet_m_MaxTeamMarbleSealCount() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::FJPMJPEKLJL, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils_TypeDefinitionIndex, 0x203A0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::FJPMJPEKLJL, ::System::UInt32>** StaticGet_FightGameModeToActivityID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::FJPMJPEKLJL, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils_TypeDefinitionIndex, 0x203A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD733170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSelfSwimRingNodePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetSelfSwimRingNodePath { static constexpr ::std::uintptr_t rva = 0xD72BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfSwimRingNodePath"; using Fn = Fn_GetSelfSwimRingNodePath; };
    static ::System::String* GetSelfSwimRingNodePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSELFSWIMRINGNODEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSELFSWIMRINGNODEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnemySwimRingNodePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetEnemySwimRingNodePath { static constexpr ::std::uintptr_t rva = 0xD72BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemySwimRingNodePath"; using Fn = Fn_GetEnemySwimRingNodePath; };
    static ::System::String* GetEnemySwimRingNodePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETENEMYSWIMRINGNODEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETENEMYSWIMRINGNODEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSealTalkConfigRow = ::RPG::GameCore::MarbleSealTalkConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSealTalkConfigRow { static constexpr ::std::uintptr_t rva = 0xD730390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSealTalkConfigRow"; using Fn = Fn_GetSealTalkConfigRow; };
    static ::RPG::GameCore::MarbleSealTalkConfigRow* GetSealTalkConfigRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSEALTALKCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleSealTalkConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETSEALTALKCONFIGROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToMultiPlayerGameMode = ::RPG::GameCore::MultiPlayerGameMode (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_ToMultiPlayerGameMode { static constexpr ::std::uintptr_t rva = 0xD7303F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMultiPlayerGameMode"; using Fn = Fn_ToMultiPlayerGameMode; };
    static ::RPG::GameCore::MultiPlayerGameMode ToMultiPlayerGameMode(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_TOMULTIPLAYERGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MultiPlayerGameMode (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_TOMULTIPLAYERGAMEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenMarbleMatchPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OpenMarbleMatchPage { static constexpr ::std::uintptr_t rva = 0xD730450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenMarbleMatchPage"; using Fn = Fn_OpenMarbleMatchPage; };
    static ::System::Void OpenMarbleMatchPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMATCHPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMATCHPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SwitchToMultiplayMarbleMatchPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwitchToMultiplayMarbleMatchPage { static constexpr ::std::uintptr_t rva = 0xD7309C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToMultiplayMarbleMatchPage"; using Fn = Fn_SwitchToMultiplayMarbleMatchPage; };
    static ::System::Void SwitchToMultiplayMarbleMatchPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_SWITCHTOMULTIPLAYMARBLEMATCHPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_SWITCHTOMULTIPLAYMARBLEMATCHPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateMarbleTeachMatch = ::RPG::Client::ActivityMarble::MarblePVEMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreateMarbleTeachMatch { static constexpr ::std::uintptr_t rva = 0xD730B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMarbleTeachMatch"; using Fn = Fn_CreateMarbleTeachMatch; };
    static ::RPG::Client::ActivityMarble::MarblePVEMatchContext* CreateMarbleTeachMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEMARBLETEACHMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVEMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEMARBLETEACHMATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SavePVEMarbleTeamSelection = ::System::Void (*)(::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*);
    struct Hook_SavePVEMarbleTeamSelection { static constexpr ::std::uintptr_t rva = 0xD731000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePVEMarbleTeamSelection"; using Fn = Fn_SavePVEMarbleTeamSelection; };
    static ::System::Void SavePVEMarbleTeamSelection(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVEMARBLETEAMSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVEMARBLETEAMSELECTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SavePVPMarbleTeamSelection = ::System::Void (*)(::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_SavePVPMarbleTeamSelection { static constexpr ::std::uintptr_t rva = 0xD731040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePVPMarbleTeamSelection"; using Fn = Fn_SavePVPMarbleTeamSelection; };
    static ::System::Void SavePVPMarbleTeamSelection(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVPMARBLETEAMSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_SAVEPVPMARBLETEAMSELECTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePVPInviteMatchContext = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPInviteMatchContext { static constexpr ::std::uintptr_t rva = 0xD7314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPInviteMatchContext"; using Fn = Fn_CreatePVPInviteMatchContext; };
    static ::RPG::Client::ActivityMarble::MarblePVPMatchContext* CreatePVPInviteMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPINVITEMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPINVITEMATCHCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePVPFreeMatchContext = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPFreeMatchContext { static constexpr ::std::uintptr_t rva = 0xD7315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPFreeMatchContext"; using Fn = Fn_CreatePVPFreeMatchContext; };
    static ::RPG::Client::ActivityMarble::MarblePVPMatchContext* CreatePVPFreeMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPFREEMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPFREEMATCHCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePVPMultiplayFreeMatchContext = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPMultiplayFreeMatchContext { static constexpr ::std::uintptr_t rva = 0xD7316C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPMultiplayFreeMatchContext"; using Fn = Fn_CreatePVPMultiplayFreeMatchContext; };
    static ::RPG::Client::ActivityMarble::MarblePVPMatchContext* CreatePVPMultiplayFreeMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYFREEMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYFREEMATCHCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePVPMultiplayInvitationMatchContext = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPMultiplayInvitationMatchContext { static constexpr ::std::uintptr_t rva = 0xD7317B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPMultiplayInvitationMatchContext"; using Fn = Fn_CreatePVPMultiplayInvitationMatchContext; };
    static ::RPG::Client::ActivityMarble::MarblePVPMatchContext* CreatePVPMultiplayInvitationMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYINVITATIONMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPMULTIPLAYINVITATIONMATCHCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePVPCoopBossFreeMatchContext = ::RPG::Client::PetMarble::PetMarbleMatchContext* (*)(const ::MethodInfo*);
    struct Hook_CreatePVPCoopBossFreeMatchContext { static constexpr ::std::uintptr_t rva = 0xD7318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPCoopBossFreeMatchContext"; using Fn = Fn_CreatePVPCoopBossFreeMatchContext; };
    static ::RPG::Client::PetMarble::PetMarbleMatchContext* CreatePVPCoopBossFreeMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPCOOPBOSSFREEMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEPVPCOOPBOSSFREEMATCHCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPrefPVPMarbleSealIDs = ::Il2CppObject* (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_GetPrefPVPMarbleSealIDs { static constexpr ::std::uintptr_t rva = 0xD731330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefPVPMarbleSealIDs"; using Fn = Fn_GetPrefPVPMarbleSealIDs; };
    static ::Il2CppObject* GetPrefPVPMarbleSealIDs(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPREFPVPMARBLESEALIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPREFPVPMARBLESEALIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPVPMarbleSealIDs = ::Il2CppList<::System::UInt32>* (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_GetPVPMarbleSealIDs { static constexpr ::std::uintptr_t rva = 0xD731990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPVPMarbleSealIDs"; using Fn = Fn_GetPVPMarbleSealIDs; };
    static ::Il2CppList<::System::UInt32>* GetPVPMarbleSealIDs(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPVPMARBLESEALIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETPVPMARBLESEALIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxTeamMarbleSealCount = ::System::Int32 (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_GetMaxTeamMarbleSealCount { static constexpr ::std::uintptr_t rva = 0xD72D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxTeamMarbleSealCount"; using Fn = Fn_GetMaxTeamMarbleSealCount; };
    static ::System::Int32 GetMaxTeamMarbleSealCount(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXTEAMMARBLESEALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXTEAMMARBLESEALCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxDisplayMarbleSealCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxDisplayMarbleSealCount { static constexpr ::std::uintptr_t rva = 0xD72AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDisplayMarbleSealCount"; using Fn = Fn_GetMaxDisplayMarbleSealCount; };
    static ::System::UInt32 GetMaxDisplayMarbleSealCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXDISPLAYMARBLESEALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETMAXDISPLAYMARBLESEALCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateOpponentNpcEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::Client::ActivityMarble::MarblePvePlayer*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateOpponentNpcEntity { static constexpr ::std::uintptr_t rva = 0xD732100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOpponentNpcEntity"; using Fn = Fn_CreateOpponentNpcEntity; };
    static ::RPG::GameCore::GameEntity* CreateOpponentNpcEntity(::RPG::Client::ActivityMarble::MarblePvePlayer* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEOPPONENTNPCENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::Client::ActivityMarble::MarblePvePlayer*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_CREATEOPPONENTNPCENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DisposeOpponentNpcEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DisposeOpponentNpcEntity { static constexpr ::std::uintptr_t rva = 0xD7323B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeOpponentNpcEntity"; using Fn = Fn_DisposeOpponentNpcEntity; };
    static ::System::Void DisposeOpponentNpcEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_DISPOSEOPPONENTNPCENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_DISPOSEOPPONENTNPCENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllRankConfig = ::Il2CppList<::RPG::GameCore::MarblePVPRankConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllRankConfig { static constexpr ::std::uintptr_t rva = 0xD7325D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRankConfig"; using Fn = Fn_GetAllRankConfig; };
    static ::Il2CppList<::RPG::GameCore::MarblePVPRankConfigRow*>* GetAllRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETALLRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MarblePVPRankConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETALLRANKCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCameraBlending = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCameraBlending { static constexpr ::std::uintptr_t rva = 0xD732940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCameraBlending"; using Fn = Fn_IsCameraBlending; };
    static ::System::Boolean IsCameraBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_ISCAMERABLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_ISCAMERABLENDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecordMarbleSealSeen = ::System::Void (*)(::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*);
    struct Hook_RecordMarbleSealSeen { static constexpr ::std::uintptr_t rva = 0xD732A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordMarbleSealSeen"; using Fn = Fn_RecordMarbleSealSeen; };
    static ::System::Void RecordMarbleSealSeen(::RPG::Client::ActivityMarble::MarbleSealData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_RECORDMARBLESEALSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_RECORDMARBLESEALSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenMarbleMainPage = ::System::Void (*)(::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenMarbleMainPage { static constexpr ::std::uintptr_t rva = 0xD732C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenMarbleMainPage"; using Fn = Fn_OpenMarbleMainPage; };
    static ::System::Void OpenMarbleMainPage(::System::UInt32 a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENMARBLEMAINPAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenPetMarbleMainPage = ::System::Void (*)(::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenPetMarbleMainPage { static constexpr ::std::uintptr_t rva = 0xD732DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPetMarbleMainPage"; using Fn = Fn_OpenPetMarbleMainPage; };
    static ::System::Void OpenPetMarbleMainPage(::System::UInt32 a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENPETMARBLEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_OPENPETMARBLEMAINPAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGameModeFromPVPMode = ::FJPMJPEKLJL (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_GetGameModeFromPVPMode { static constexpr ::std::uintptr_t rva = 0xD733110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameModeFromPVPMode"; using Fn = Fn_GetGameModeFromPVPMode; };
    static ::FJPMJPEKLJL GetGameModeFromPVPMode(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_GETGAMEMODEFROMPVPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_GETGAMEMODEFROMPVPMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityMarbleUtils) == 0x10, "ActivityMarbleUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
