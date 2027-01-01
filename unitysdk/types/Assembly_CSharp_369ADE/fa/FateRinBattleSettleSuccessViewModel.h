#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23FA20)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE23FB90)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_EXITACTION_OFFSET UNITYSDK_OFFSET(0xE23FF10)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_DOEXIT_OFFSET UNITYSDK_OFFSET(0xE23FF60)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_OFFSET UNITYSDK_OFFSET(0xE2400F0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESS_OFFSET UNITYSDK_OFFSET(0xE2403F0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESS_OFFSET UNITYSDK_OFFSET(0xE240400)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESSBEFORE_OFFSET UNITYSDK_OFFSET(0xE240410)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESSBEFORE_OFFSET UNITYSDK_OFFSET(0xE240420)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWHARDMODEHINT_OFFSET UNITYSDK_OFFSET(0xE240430)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_SHOWHARDMODEHINT_OFFSET UNITYSDK_OFFSET(0xE240440)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_HAVEREWARDCARD_OFFSET UNITYSDK_OFFSET(0xE240450)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_HAVEREWARDCARD_OFFSET UNITYSDK_OFFSET(0xE240460)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_REWARDCARDICONS_OFFSET UNITYSDK_OFFSET(0xE240470)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_ONVIEWMODELEXIT_OFFSET UNITYSDK_OFFSET(0xE240570)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_ONVIEWMODELEXIT_OFFSET UNITYSDK_OFFSET(0xE2405D0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_SETVIEWEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xE240630)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_SETVIEWEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xE240690)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_EXITACTION_OFFSET UNITYSDK_OFFSET(0xE2406F0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWREPLACECARDPAGE_OFFSET UNITYSDK_OFFSET(0xE240700)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE240710)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_0_OFFSET UNITYSDK_OFFSET(0xE240780)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_1_OFFSET UNITYSDK_OFFSET(0xE240790)

namespace RPG::Client::FateRin::BattleSettle {
namespace offsets {
struct FateRinBattleSettleSuccessViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85348u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowReplaceCardPage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OnViewModelExit = 0x28u;
    static constexpr ::std::size_t kField_m_OnPageSequenceExit = 0x30u;
    static constexpr ::std::size_t kField_m_RewardCardIcons = 0x38u;
    static constexpr ::std::size_t kField_m_CardService = 0x40u;
    static constexpr ::std::size_t kField_m_RewardCards = 0x48u;
    static constexpr ::std::size_t kField_m_HouguMapService = 0x50u;
    static constexpr ::std::size_t kField_m_ExitAction_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_SetViewExitAfterTransition = 0x60u;
    static constexpr ::std::size_t kField_m_CardAcquireProgressBefore_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_CardAcquireProgress_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_HaveRewardCard_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsAfterBattle = 0x71u;
    static constexpr ::std::size_t kField_m_ShowHardModeHint_k_u_BackingField = 0x72u;
    static constexpr ::std::size_t kField_m_IsBoss = 0x73u;
    static constexpr ::std::size_t kField_m_FightName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23FA20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE23FB90u;
    static constexpr ::std::uintptr_t kRva_m_ExitAction = 0xE23FF10u;
    static constexpr ::std::uintptr_t kRva_m_DoExit = 0xE23FF60u;
    static constexpr ::std::uintptr_t kRva_m_ShowReplaceCardPage = 0xE2400F0u;
    static constexpr ::std::uintptr_t kRva_get_CardAcquireProgress = 0xE2403F0u;
    static constexpr ::std::uintptr_t kRva_set_CardAcquireProgress = 0xE240400u;
    static constexpr ::std::uintptr_t kRva_get_CardAcquireProgressBefore = 0xE240410u;
    static constexpr ::std::uintptr_t kRva_set_CardAcquireProgressBefore = 0xE240420u;
    static constexpr ::std::uintptr_t kRva_get_ShowHardModeHint = 0xE240430u;
    static constexpr ::std::uintptr_t kRva_set_ShowHardModeHint = 0xE240440u;
    static constexpr ::std::uintptr_t kRva_get_HaveRewardCard = 0xE240450u;
    static constexpr ::std::uintptr_t kRva_set_HaveRewardCard = 0xE240460u;
    static constexpr ::std::uintptr_t kRva_get_RewardCardIcons = 0xE240470u;
    static constexpr ::std::uintptr_t kRva_add_OnViewModelExit = 0xE240570u;
    static constexpr ::std::uintptr_t kRva_remove_OnViewModelExit = 0xE2405D0u;
    static constexpr ::std::uintptr_t kRva_add_SetViewExitAfterTransition = 0xE240630u;
    static constexpr ::std::uintptr_t kRva_remove_SetViewExitAfterTransition = 0xE240690u;
    static constexpr ::std::uintptr_t kRva_get_ExitAction = 0xE2406F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowReplaceCardPage = 0xE240700u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xE240710u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowReplaceCardPage_b_u_4_0 = 0xE240780u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowReplaceCardPage_b_u_4_1 = 0xE240790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleSettleSuccessViewModel_TypeDefinitionIndex = 85348u;
#pragma pack(push, 1)
class FateRinBattleSettleSuccessViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::CEEGMMCFCBG* m_ShowReplaceCardPage_k_u_BackingField; // 0x20
    ::RPG::Client::FateRin::ViewModelEventHandler* OnViewModelExit; // 0x28
    ::System::Action* m_OnPageSequenceExit; // 0x30
    ::Il2CppList<::System::String*>* m_RewardCardIcons; // 0x38
    ::FNMDEKMKEKH* m_CardService; // 0x40
    ::Il2CppList<::HKAJMEMCBLC*>* m_RewardCards; // 0x48
    ::MAMLJFHHHBN* m_HouguMapService; // 0x50
    ::CEEGMMCFCBG* m_ExitAction_k_u_BackingField; // 0x58
    ::RPG::Client::FateRin::ViewModelEventHandler* SetViewExitAfterTransition; // 0x60
    ::System::Single m_CardAcquireProgressBefore_k_u_BackingField; // 0x68
    ::System::Single m_CardAcquireProgress_k_u_BackingField; // 0x6C
    ::System::Boolean m_HaveRewardCard_k_u_BackingField; // 0x70
    ::System::Boolean m_IsAfterBattle; // 0x71
    ::System::Boolean m_ShowHardModeHint_k_u_BackingField; // 0x72
    ::System::Boolean m_IsBoss; // 0x73
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID m_FightName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAMLJFHHHBN*, ::FNMDEKMKEKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAMLJFHHHBN* a1, ::FNMDEKMKEKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAMLJFHHHBN*, ::FNMDEKMKEKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE23FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ExitAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitAction { static constexpr ::std::uintptr_t rva = 0xE23FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitAction"; using Fn = Fn_m_ExitAction; };
    ::System::Void m_ExitAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_EXITACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_EXITACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoExit { static constexpr ::std::uintptr_t rva = 0xE23FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoExit"; using Fn = Fn_m_DoExit; };
    ::System::Void m_DoExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_DOEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_DOEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReplaceCardPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReplaceCardPage { static constexpr ::std::uintptr_t rva = 0xE2400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowReplaceCardPage"; using Fn = Fn_m_ShowReplaceCardPage; };
    ::System::Void m_ShowReplaceCardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardAcquireProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardAcquireProgress { static constexpr ::std::uintptr_t rva = 0xE2403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardAcquireProgress"; using Fn = Fn_get_CardAcquireProgress; };
    ::System::Single get_CardAcquireProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardAcquireProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CardAcquireProgress { static constexpr ::std::uintptr_t rva = 0xE240400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardAcquireProgress"; using Fn = Fn_set_CardAcquireProgress; };
    ::System::Void set_CardAcquireProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardAcquireProgressBefore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardAcquireProgressBefore { static constexpr ::std::uintptr_t rva = 0xE240410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardAcquireProgressBefore"; using Fn = Fn_get_CardAcquireProgressBefore; };
    ::System::Single get_CardAcquireProgressBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESSBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_CARDACQUIREPROGRESSBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardAcquireProgressBefore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CardAcquireProgressBefore { static constexpr ::std::uintptr_t rva = 0xE240420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardAcquireProgressBefore"; using Fn = Fn_set_CardAcquireProgressBefore; };
    ::System::Void set_CardAcquireProgressBefore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESSBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_CARDACQUIREPROGRESSBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowHardModeHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHardModeHint { static constexpr ::std::uintptr_t rva = 0xE240430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHardModeHint"; using Fn = Fn_get_ShowHardModeHint; };
    ::System::Boolean get_ShowHardModeHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWHARDMODEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWHARDMODEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowHardModeHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowHardModeHint { static constexpr ::std::uintptr_t rva = 0xE240440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowHardModeHint"; using Fn = Fn_set_ShowHardModeHint; };
    ::System::Void set_ShowHardModeHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_SHOWHARDMODEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_SHOWHARDMODEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveRewardCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveRewardCard { static constexpr ::std::uintptr_t rva = 0xE240450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveRewardCard"; using Fn = Fn_get_HaveRewardCard; };
    ::System::Boolean get_HaveRewardCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_HAVEREWARDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_HAVEREWARDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HaveRewardCard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HaveRewardCard { static constexpr ::std::uintptr_t rva = 0xE240460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HaveRewardCard"; using Fn = Fn_set_HaveRewardCard; };
    ::System::Void set_HaveRewardCard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_HAVEREWARDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SET_HAVEREWARDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCardIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCardIcons { static constexpr ::std::uintptr_t rva = 0xE240470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCardIcons"; using Fn = Fn_get_RewardCardIcons; };
    ::Il2CppObject* get_RewardCardIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_REWARDCARDICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_REWARDCARDICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnViewModelExit = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnViewModelExit { static constexpr ::std::uintptr_t rva = 0xE240570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnViewModelExit"; using Fn = Fn_add_OnViewModelExit; };
    ::System::Void add_OnViewModelExit(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_ONVIEWMODELEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_ONVIEWMODELEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnViewModelExit = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnViewModelExit { static constexpr ::std::uintptr_t rva = 0xE2405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnViewModelExit"; using Fn = Fn_remove_OnViewModelExit; };
    ::System::Void remove_OnViewModelExit(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_ONVIEWMODELEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_ONVIEWMODELEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_SetViewExitAfterTransition = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_SetViewExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xE240630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SetViewExitAfterTransition"; using Fn = Fn_add_SetViewExitAfterTransition; };
    ::System::Void add_SetViewExitAfterTransition(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_SETVIEWEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_ADD_SETVIEWEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SetViewExitAfterTransition = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_SetViewExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xE240690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SetViewExitAfterTransition"; using Fn = Fn_remove_SetViewExitAfterTransition; };
    ::System::Void remove_SetViewExitAfterTransition(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_SETVIEWEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_REMOVE_SETVIEWEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitAction = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAction { static constexpr ::std::uintptr_t rva = 0xE2406F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAction"; using Fn = Fn_get_ExitAction; };
    ::CEEGMMCFCBG* get_ExitAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_EXITACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_EXITACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowReplaceCardPage = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowReplaceCardPage { static constexpr ::std::uintptr_t rva = 0xE240700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowReplaceCardPage"; using Fn = Fn_get_ShowReplaceCardPage; };
    ::CEEGMMCFCBG* get_ShowReplaceCardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWREPLACECARDPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_GET_SHOWREPLACECARDPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE240710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::HKAJMEMCBLC* m_Init_b_u_1_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ShowReplaceCardPage_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowReplaceCardPage_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE240780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowReplaceCardPage>b__4_0"; using Fn = Fn_u_u_ShowReplaceCardPage_b_u_4_0; };
    ::System::Void u_u_ShowReplaceCardPage_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowReplaceCardPage_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowReplaceCardPage_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE240790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowReplaceCardPage>b__4_1"; using Fn = Fn_u_u_ShowReplaceCardPage_b_u_4_1; };
    ::System::Void u_u_ShowReplaceCardPage_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLESUCCESSVIEWMODEL_SHOWREPLACECARDPAGE_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleSettleSuccessViewModel) == 0x88, "FateRinBattleSettleSuccessViewModel size mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_ShowReplaceCardPage_k_u_BackingField) == 0x20, "FateRinBattleSettleSuccessViewModel.m_ShowReplaceCardPage_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, OnViewModelExit) == 0x28, "FateRinBattleSettleSuccessViewModel.OnViewModelExit offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_OnPageSequenceExit) == 0x30, "FateRinBattleSettleSuccessViewModel.m_OnPageSequenceExit offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_RewardCardIcons) == 0x38, "FateRinBattleSettleSuccessViewModel.m_RewardCardIcons offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_CardService) == 0x40, "FateRinBattleSettleSuccessViewModel.m_CardService offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_RewardCards) == 0x48, "FateRinBattleSettleSuccessViewModel.m_RewardCards offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_HouguMapService) == 0x50, "FateRinBattleSettleSuccessViewModel.m_HouguMapService offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_ExitAction_k_u_BackingField) == 0x58, "FateRinBattleSettleSuccessViewModel.m_ExitAction_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, SetViewExitAfterTransition) == 0x60, "FateRinBattleSettleSuccessViewModel.SetViewExitAfterTransition offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_CardAcquireProgressBefore_k_u_BackingField) == 0x68, "FateRinBattleSettleSuccessViewModel.m_CardAcquireProgressBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_CardAcquireProgress_k_u_BackingField) == 0x6C, "FateRinBattleSettleSuccessViewModel.m_CardAcquireProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_HaveRewardCard_k_u_BackingField) == 0x70, "FateRinBattleSettleSuccessViewModel.m_HaveRewardCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_IsAfterBattle) == 0x71, "FateRinBattleSettleSuccessViewModel.m_IsAfterBattle offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_ShowHardModeHint_k_u_BackingField) == 0x72, "FateRinBattleSettleSuccessViewModel.m_ShowHardModeHint_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_IsBoss) == 0x73, "FateRinBattleSettleSuccessViewModel.m_IsBoss offset mismatch");
static_assert(offsetof(FateRinBattleSettleSuccessViewModel, m_FightName) == 0x78, "FateRinBattleSettleSuccessViewModel.m_FightName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::BattleSettle
