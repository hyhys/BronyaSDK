#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC01500)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC00BD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_TABS_OFFSET UNITYSDK_OFFSET(0xDC00BE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_VORACITYINVASION_OFFSET UNITYSDK_OFFSET(0xDC00BF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTEDSTAGE_OFFSET UNITYSDK_OFFSET(0xDC00C00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00CC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00D80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00E40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00F00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_ADD_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xDC00FC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_REMOVE_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xDC01020)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC01080)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC01140)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC01200)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC012C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC01380)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC01440)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC01D70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_RELOADSTAGES_OFFSET UNITYSDK_OFFSET(0xDC01B00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_NOTIFYSELECTEDSTAGECHANGED_OFFSET UNITYSDK_OFFSET(0xDC021A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_B_19_0_OFFSET UNITYSDK_OFFSET(0xDC024D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_0_OFFSET UNITYSDK_OFFSET(0xDC02510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_1_OFFSET UNITYSDK_OFFSET(0xDC025E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_B_25_0_OFFSET UNITYSDK_OFFSET(0xDC02720)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_B_28_0_OFFSET UNITYSDK_OFFSET(0xDC02760)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_B_34_0_OFFSET UNITYSDK_OFFSET(0xDC02790)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_B_37_0_OFFSET UNITYSDK_OFFSET(0xDC027F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_B_40_0_OFFSET UNITYSDK_OFFSET(0xDC02A40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_B_43_0_OFFSET UNITYSDK_OFFSET(0xDC02B00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_0_OFFSET UNITYSDK_OFFSET(0xDC02B90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_1_OFFSET UNITYSDK_OFFSET(0xDC03170)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_2_OFFSET UNITYSDK_OFFSET(0xDC032C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_0_OFFSET UNITYSDK_OFFSET(0xDC03410)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_1_OFFSET UNITYSDK_OFFSET(0xDC03570)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87076u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x18u;
    static constexpr ::std::size_t kField_ExitHandler = 0x20u;
    static constexpr ::std::size_t kField_m_ConfirmCommand = 0x28u;
    static constexpr ::std::size_t kField_m_Tierce = 0x30u;
    static constexpr ::std::size_t kField_m_StageFactory = 0x38u;
    static constexpr ::std::size_t kField_m_EditCommand = 0x40u;
    static constexpr ::std::size_t kField_m_ShowAvatarsCommand = 0x48u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x50u;
    static constexpr ::std::size_t kField_m_SelectBuffCommand = 0x58u;
    static constexpr ::std::size_t kField_m_ShowMonstersCommand = 0x60u;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_VoracityInvasion_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_HandleEnteredCommand = 0x78u;
    static constexpr ::std::size_t kField_m_TeamInfoProviderFactory = 0x80u;
    static constexpr ::std::size_t kField_m_HandleInitializedCommand = 0x88u;
    static constexpr ::std::size_t kField_m_Stages = 0x90u;
    static constexpr ::std::size_t kField_m_Challenge_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_HandleFocusedCommand = 0xA0u;
    static constexpr ::std::size_t kField_m_ExitCommand = 0xA8u;
    static constexpr ::std::size_t kField_m_ShowBossIntroCommand = 0xB0u;
    static constexpr ::std::size_t kField_m_ExpirationDetect = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC01500u;
    static constexpr ::std::uintptr_t kRva_get_Challenge = 0xDC00BD0u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xDC00BE0u;
    static constexpr ::std::uintptr_t kRva_get_VoracityInvasion = 0xDC00BF0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedStage = 0xDC00C00u;
    static constexpr ::std::uintptr_t kRva_get_HandleInitializedCommand = 0xDC00CC0u;
    static constexpr ::std::uintptr_t kRva_get_HandleEnteredCommand = 0xDC00D80u;
    static constexpr ::std::uintptr_t kRva_get_HandleFocusedCommand = 0xDC00E40u;
    static constexpr ::std::uintptr_t kRva_get_ExitCommand = 0xDC00F00u;
    static constexpr ::std::uintptr_t kRva_add_ExitHandler = 0xDC00FC0u;
    static constexpr ::std::uintptr_t kRva_remove_ExitHandler = 0xDC01020u;
    static constexpr ::std::uintptr_t kRva_get_EditCommand = 0xDC01080u;
    static constexpr ::std::uintptr_t kRva_get_ShowAvatarsCommand = 0xDC01140u;
    static constexpr ::std::uintptr_t kRva_get_ShowMonstersCommand = 0xDC01200u;
    static constexpr ::std::uintptr_t kRva_get_ShowBossIntroCommand = 0xDC012C0u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffCommand = 0xDC01380u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCommand = 0xDC01440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC01D70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_ReloadStages = 0xDC01B00u;
    static constexpr ::std::uintptr_t kRva_m_NotifySelectedStageChanged = 0xDC021A0u;
    static constexpr ::std::uintptr_t kRva__get_HandleInitializedCommand_b_u_19_0 = 0xDC024D0u;
    static constexpr ::std::uintptr_t kRva__get_HandleEnteredCommand_b_u_22_0 = 0xDC02510u;
    static constexpr ::std::uintptr_t kRva__get_HandleEnteredCommand_b_u_22_1 = 0xDC025E0u;
    static constexpr ::std::uintptr_t kRva__get_HandleFocusedCommand_b_u_25_0 = 0xDC02720u;
    static constexpr ::std::uintptr_t kRva__get_ExitCommand_b_u_28_0 = 0xDC02760u;
    static constexpr ::std::uintptr_t kRva__get_EditCommand_b_u_34_0 = 0xDC02790u;
    static constexpr ::std::uintptr_t kRva__get_ShowAvatarsCommand_b_u_37_0 = 0xDC027F0u;
    static constexpr ::std::uintptr_t kRva__get_ShowMonstersCommand_b_u_40_0 = 0xDC02A40u;
    static constexpr ::std::uintptr_t kRva__get_ShowBossIntroCommand_b_u_43_0 = 0xDC02B00u;
    static constexpr ::std::uintptr_t kRva__get_SelectBuffCommand_b_u_46_0 = 0xDC02B90u;
    static constexpr ::std::uintptr_t kRva__get_SelectBuffCommand_b_u_46_1 = 0xDC03170u;
    static constexpr ::std::uintptr_t kRva__get_SelectBuffCommand_b_u_46_2 = 0xDC032C0u;
    static constexpr ::std::uintptr_t kRva__get_ConfirmCommand_b_u_49_0 = 0xDC03410u;
    static constexpr ::std::uintptr_t kRva__get_ConfirmCommand_b_u_49_1 = 0xDC03570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectViewModel_TypeDefinitionIndex = 87076u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel__Factory;
    ::JBKNCCIENIP* m_WindowService; // 0x18
    ::System::Action* ExitHandler; // 0x20
    ::Sofa::Core::SimpleCommand* m_ConfirmCommand; // 0x28
    ::CKCJOCJGHKC* m_Tierce; // 0x30
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* m_StageFactory; // 0x38
    ::Sofa::Core::SimpleCommand* m_EditCommand; // 0x40
    ::Sofa::Core::SimpleCommand* m_ShowAvatarsCommand; // 0x48
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x50
    ::Sofa::Core::SimpleCommand* m_SelectBuffCommand; // 0x58
    ::Sofa::Core::SimpleCommand* m_ShowMonstersCommand; // 0x60
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsViewModel* m_Tabs_k_u_BackingField; // 0x68
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* m_VoracityInvasion_k_u_BackingField; // 0x70
    ::Sofa::Core::SimpleCommand* m_HandleEnteredCommand; // 0x78
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory* m_TeamInfoProviderFactory; // 0x80
    ::Sofa::Core::SimpleCommand* m_HandleInitializedCommand; // 0x88
    ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*>* m_Stages; // 0x90
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* m_Challenge_k_u_BackingField; // 0x98
    ::Sofa::Core::SimpleCommand* m_HandleFocusedCommand; // 0xA0
    ::Sofa::Core::SimpleCommand* m_ExitCommand; // 0xA8
    ::Sofa::Core::SimpleCommand* m_ShowBossIntroCommand; // 0xB0
    ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* m_ExpirationDetect; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC01500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBKNCCIENIP* a1, ::ACNNMGIJMFK* a2, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory* a3, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* a4, ::RPG::Client::ChallengeGroupData* a5, ::CKCJOCJGHKC* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Challenge = ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenge { static constexpr ::std::uintptr_t rva = 0xDC00BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challenge"; using Fn = Fn_get_Challenge; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* get_Challenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tabs = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xDC00BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsViewModel* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoracityInvasion = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoracityInvasion { static constexpr ::std::uintptr_t rva = 0xDC00BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoracityInvasion"; using Fn = Fn_get_VoracityInvasion; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* get_VoracityInvasion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_VORACITYINVASION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectVoracityInvasionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_VORACITYINVASION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedStage = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedStage { static constexpr ::std::uintptr_t rva = 0xDC00C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedStage"; using Fn = Fn_get_SelectedStage; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* get_SelectedStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTEDSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTEDSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleInitializedCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleInitializedCommand { static constexpr ::std::uintptr_t rva = 0xDC00CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleInitializedCommand"; using Fn = Fn_get_HandleInitializedCommand; };
    ::CEEGMMCFCBG* get_HandleInitializedCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleEnteredCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleEnteredCommand { static constexpr ::std::uintptr_t rva = 0xDC00D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleEnteredCommand"; using Fn = Fn_get_HandleEnteredCommand; };
    ::CEEGMMCFCBG* get_HandleEnteredCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleFocusedCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleFocusedCommand { static constexpr ::std::uintptr_t rva = 0xDC00E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleFocusedCommand"; using Fn = Fn_get_HandleFocusedCommand; };
    ::CEEGMMCFCBG* get_HandleFocusedCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCommand { static constexpr ::std::uintptr_t rva = 0xDC00F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCommand"; using Fn = Fn_get_ExitCommand; };
    ::CEEGMMCFCBG* get_ExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitHandler { static constexpr ::std::uintptr_t rva = 0xDC00FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitHandler"; using Fn = Fn_add_ExitHandler; };
    ::System::Void add_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_ADD_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_ADD_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitHandler { static constexpr ::std::uintptr_t rva = 0xDC01020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitHandler"; using Fn = Fn_remove_ExitHandler; };
    ::System::Void remove_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_REMOVE_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_REMOVE_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditCommand { static constexpr ::std::uintptr_t rva = 0xDC01080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditCommand"; using Fn = Fn_get_EditCommand; };
    ::CEEGMMCFCBG* get_EditCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowAvatarsCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAvatarsCommand { static constexpr ::std::uintptr_t rva = 0xDC01140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAvatarsCommand"; using Fn = Fn_get_ShowAvatarsCommand; };
    ::CEEGMMCFCBG* get_ShowAvatarsCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowMonstersCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowMonstersCommand { static constexpr ::std::uintptr_t rva = 0xDC01200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowMonstersCommand"; using Fn = Fn_get_ShowMonstersCommand; };
    ::CEEGMMCFCBG* get_ShowMonstersCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBossIntroCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBossIntroCommand { static constexpr ::std::uintptr_t rva = 0xDC012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBossIntroCommand"; using Fn = Fn_get_ShowBossIntroCommand; };
    ::CEEGMMCFCBG* get_ShowBossIntroCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectBuffCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffCommand { static constexpr ::std::uintptr_t rva = 0xDC01380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffCommand"; using Fn = Fn_get_SelectBuffCommand; };
    ::CEEGMMCFCBG* get_SelectBuffCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfirmCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xDC01440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmCommand"; using Fn = Fn_get_ConfirmCommand; };
    ::CEEGMMCFCBG* get_ConfirmCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC01D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ReloadStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReloadStages { static constexpr ::std::uintptr_t rva = 0xDC01B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReloadStages"; using Fn = Fn_m_ReloadStages; };
    ::System::Void m_ReloadStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_RELOADSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_RELOADSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifySelectedStageChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifySelectedStageChanged { static constexpr ::std::uintptr_t rva = 0xDC021A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySelectedStageChanged"; using Fn = Fn_m_NotifySelectedStageChanged; };
    ::System::Void m_NotifySelectedStageChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_NOTIFYSELECTEDSTAGECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_NOTIFYSELECTEDSTAGECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleInitializedCommand_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleInitializedCommand_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDC024D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleInitializedCommand>b__19_0"; using Fn = Fn__get_HandleInitializedCommand_b_u_19_0; };
    ::System::Void _get_HandleInitializedCommand_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEINITIALIZEDCOMMAND_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleEnteredCommand_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleEnteredCommand_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDC02510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleEnteredCommand>b__22_0"; using Fn = Fn__get_HandleEnteredCommand_b_u_22_0; };
    ::System::Void _get_HandleEnteredCommand_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleEnteredCommand_b_u_22_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleEnteredCommand_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0xDC025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleEnteredCommand>b__22_1"; using Fn = Fn__get_HandleEnteredCommand_b_u_22_1; };
    ::System::Void _get_HandleEnteredCommand_b_u_22_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEENTEREDCOMMAND_B_22_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleFocusedCommand_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleFocusedCommand_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xDC02720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleFocusedCommand>b__25_0"; using Fn = Fn__get_HandleFocusedCommand_b_u_25_0; };
    ::System::Void _get_HandleFocusedCommand_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_HANDLEFOCUSEDCOMMAND_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ExitCommand_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ExitCommand_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xDC02760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExitCommand>b__28_0"; using Fn = Fn__get_ExitCommand_b_u_28_0; };
    ::System::Void _get_ExitCommand_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EXITCOMMAND_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_EditCommand_b_u_34_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_EditCommand_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xDC02790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EditCommand>b__34_0"; using Fn = Fn__get_EditCommand_b_u_34_0; };
    ::System::Void _get_EditCommand_b_u_34_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_EDITCOMMAND_B_34_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowAvatarsCommand_b_u_37_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ShowAvatarsCommand_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xDC027F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowAvatarsCommand>b__37_0"; using Fn = Fn__get_ShowAvatarsCommand_b_u_37_0; };
    ::System::Void _get_ShowAvatarsCommand_b_u_37_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_B_37_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWAVATARSCOMMAND_B_37_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowMonstersCommand_b_u_40_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ShowMonstersCommand_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xDC02A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowMonstersCommand>b__40_0"; using Fn = Fn__get_ShowMonstersCommand_b_u_40_0; };
    ::System::Void _get_ShowMonstersCommand_b_u_40_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_B_40_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWMONSTERSCOMMAND_B_40_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowBossIntroCommand_b_u_43_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ShowBossIntroCommand_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xDC02B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowBossIntroCommand>b__43_0"; using Fn = Fn__get_ShowBossIntroCommand_b_u_43_0; };
    ::System::Void _get_ShowBossIntroCommand_b_u_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SHOWBOSSINTROCOMMAND_B_43_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SelectBuffCommand_b_u_46_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SelectBuffCommand_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xDC02B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SelectBuffCommand>b__46_0"; using Fn = Fn__get_SelectBuffCommand_b_u_46_0; };
    ::System::Void _get_SelectBuffCommand_b_u_46_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SelectBuffCommand_b_u_46_1 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_SelectBuffCommand_b_u_46_1 { static constexpr ::std::uintptr_t rva = 0xDC03170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SelectBuffCommand>b__46_1"; using Fn = Fn__get_SelectBuffCommand_b_u_46_1; };
    ::System::Void _get_SelectBuffCommand_b_u_46_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SelectBuffCommand_b_u_46_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_SelectBuffCommand_b_u_46_2 { static constexpr ::std::uintptr_t rva = 0xDC032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SelectBuffCommand>b__46_2"; using Fn = Fn__get_SelectBuffCommand_b_u_46_2; };
    ::System::Void _get_SelectBuffCommand_b_u_46_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_SELECTBUFFCOMMAND_B_46_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ConfirmCommand_b_u_49_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ConfirmCommand_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xDC03410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConfirmCommand>b__49_0"; using Fn = Fn__get_ConfirmCommand_b_u_49_0; };
    ::System::Void _get_ConfirmCommand_b_u_49_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ConfirmCommand_b_u_49_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__get_ConfirmCommand_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0xDC03570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConfirmCommand>b__49_1"; using Fn = Fn__get_ConfirmCommand_b_u_49_1; };
    ::System::Void _get_ConfirmCommand_b_u_49_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_GET_CONFIRMCOMMAND_B_49_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectViewModel) == 0xC0, "ChallengeTierceStageSelectViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_WindowService) == 0x18, "ChallengeTierceStageSelectViewModel.m_WindowService offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, ExitHandler) == 0x20, "ChallengeTierceStageSelectViewModel.ExitHandler offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ConfirmCommand) == 0x28, "ChallengeTierceStageSelectViewModel.m_ConfirmCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_Tierce) == 0x30, "ChallengeTierceStageSelectViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_StageFactory) == 0x38, "ChallengeTierceStageSelectViewModel.m_StageFactory offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_EditCommand) == 0x40, "ChallengeTierceStageSelectViewModel.m_EditCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ShowAvatarsCommand) == 0x48, "ChallengeTierceStageSelectViewModel.m_ShowAvatarsCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_TeamConflictCheckService) == 0x50, "ChallengeTierceStageSelectViewModel.m_TeamConflictCheckService offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_SelectBuffCommand) == 0x58, "ChallengeTierceStageSelectViewModel.m_SelectBuffCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ShowMonstersCommand) == 0x60, "ChallengeTierceStageSelectViewModel.m_ShowMonstersCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_Tabs_k_u_BackingField) == 0x68, "ChallengeTierceStageSelectViewModel.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_VoracityInvasion_k_u_BackingField) == 0x70, "ChallengeTierceStageSelectViewModel.m_VoracityInvasion_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_HandleEnteredCommand) == 0x78, "ChallengeTierceStageSelectViewModel.m_HandleEnteredCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_TeamInfoProviderFactory) == 0x80, "ChallengeTierceStageSelectViewModel.m_TeamInfoProviderFactory offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_HandleInitializedCommand) == 0x88, "ChallengeTierceStageSelectViewModel.m_HandleInitializedCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_Stages) == 0x90, "ChallengeTierceStageSelectViewModel.m_Stages offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_Challenge_k_u_BackingField) == 0x98, "ChallengeTierceStageSelectViewModel.m_Challenge_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_HandleFocusedCommand) == 0xA0, "ChallengeTierceStageSelectViewModel.m_HandleFocusedCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ExitCommand) == 0xA8, "ChallengeTierceStageSelectViewModel.m_ExitCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ShowBossIntroCommand) == 0xB0, "ChallengeTierceStageSelectViewModel.m_ShowBossIntroCommand offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel, m_ExpirationDetect) == 0xB8, "ChallengeTierceStageSelectViewModel.m_ExpirationDetect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
