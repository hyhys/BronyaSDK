#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78D870)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_SURPASSEDFRIENDCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xD78DBE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_SURPASSEDFRIENDCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xD78DC40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DCA0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DD00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DD60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DDC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DE20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xD78DE80)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET UNITYSDK_OFFSET(0xD78DEE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xD78DF50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD78DF60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xD78DFB0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET UNITYSDK_OFFSET(0xD78E0E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD78E140)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_MEDALICONPATH_OFFSET UNITYSDK_OFFSET(0xD78E190)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_SURPASSEDFRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xD78E1A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_SET_SURPASSEDFRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xD78E1B0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD78E1C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_OPENRANK_OFFSET UNITYSDK_OFFSET(0xD78E1D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET UNITYSDK_OFFSET(0xD78E1E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET UNITYSDK_OFFSET(0xD78E1F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD78E200)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ONRANKBOARDRECEIVED_OFFSET UNITYSDK_OFFSET(0xD78E260)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xD78E2E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xD78E360)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0xD78E3E0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowSecondStageResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87571u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RestartRequested = 0x20u;
    static constexpr ::std::size_t kField_m_MedalIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ExitRequested = 0x30u;
    static constexpr ::std::size_t kField_FriendRankRequested = 0x38u;
    static constexpr ::std::size_t kField_m_OpenRank_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Challenge = 0x48u;
    static constexpr ::std::size_t kField_SurpassedFriendCountChanged = 0x50u;
    static constexpr ::std::size_t kField_m_Exit_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Restart_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Result = 0x68u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x70u;
    static constexpr ::std::size_t kField_m_IsRankUnlocked_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x72u;
    static constexpr ::std::size_t kField_m_SurpassedFriendCount_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78D870u;
    static constexpr ::std::uintptr_t kRva_add_SurpassedFriendCountChanged = 0xD78DBE0u;
    static constexpr int kSlot_add_SurpassedFriendCountChanged = 18;
    static constexpr ::std::uintptr_t kRva_remove_SurpassedFriendCountChanged = 0xD78DC40u;
    static constexpr int kSlot_remove_SurpassedFriendCountChanged = 19;
    static constexpr ::std::uintptr_t kRva_add_FriendRankRequested = 0xD78DCA0u;
    static constexpr int kSlot_add_FriendRankRequested = 20;
    static constexpr ::std::uintptr_t kRva_remove_FriendRankRequested = 0xD78DD00u;
    static constexpr int kSlot_remove_FriendRankRequested = 21;
    static constexpr ::std::uintptr_t kRva_add_RestartRequested = 0xD78DD60u;
    static constexpr int kSlot_add_RestartRequested = 22;
    static constexpr ::std::uintptr_t kRva_remove_RestartRequested = 0xD78DDC0u;
    static constexpr int kSlot_remove_RestartRequested = 23;
    static constexpr ::std::uintptr_t kRva_add_ExitRequested = 0xD78DE20u;
    static constexpr int kSlot_add_ExitRequested = 24;
    static constexpr ::std::uintptr_t kRva_remove_ExitRequested = 0xD78DE80u;
    static constexpr int kSlot_remove_ExitRequested = 25;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTitle = 0xD78DEE0u;
    static constexpr int kSlot_get_ChallengeTitle = 6;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xD78DF50u;
    static constexpr int kSlot_get_IsWin = 7;
    static constexpr ::std::uintptr_t kRva_get_BreakCount = 0xD78DF60u;
    static constexpr int kSlot_get_BreakCount = 8;
    static constexpr ::std::uintptr_t kRva_get_ConsumedActionValue = 0xD78DFB0u;
    static constexpr int kSlot_get_ConsumedActionValue = 9;
    static constexpr ::std::uintptr_t kRva_get_IsBreakCountMaxed = 0xD78E0E0u;
    static constexpr int kSlot_get_IsBreakCountMaxed = 10;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xD78E140u;
    static constexpr int kSlot_get_IsNewRecord = 11;
    static constexpr ::std::uintptr_t kRva_get_MedalIconPath = 0xD78E190u;
    static constexpr int kSlot_get_MedalIconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_SurpassedFriendCount = 0xD78E1A0u;
    static constexpr int kSlot_get_SurpassedFriendCount = 13;
    static constexpr ::std::uintptr_t kRva_set_SurpassedFriendCount = 0xD78E1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsRankUnlocked = 0xD78E1C0u;
    static constexpr int kSlot_get_IsRankUnlocked = 14;
    static constexpr ::std::uintptr_t kRva_get_OpenRank = 0xD78E1D0u;
    static constexpr int kSlot_get_OpenRank = 15;
    static constexpr ::std::uintptr_t kRva_get_Restart = 0xD78E1E0u;
    static constexpr int kSlot_get_Restart = 16;
    static constexpr ::std::uintptr_t kRva_get_Exit = 0xD78E1F0u;
    static constexpr int kSlot_get_Exit = 17;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD78E200u;
    static constexpr int kSlot_Dispose = 26;
    static constexpr ::std::uintptr_t kRva_m_OnRankBoardReceived = 0xD78E260u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xD78E2E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xD78E360u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0xD78E3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowSecondStageResultViewModel_TypeDefinitionIndex = 87571u;
#pragma pack(push, 1)
class RealityShowSecondStageResultViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppObject* RestartRequested; // 0x20
    ::System::String* m_MedalIconPath_k_u_BackingField; // 0x28
    ::Il2CppObject* ExitRequested; // 0x30
    ::Il2CppObject* FriendRankRequested; // 0x38
    ::Sofa::Core::SimpleCommand* m_OpenRank_k_u_BackingField; // 0x40
    ::MJCMGOEMKCC* m_Challenge; // 0x48
    ::System::Action* SurpassedFriendCountChanged; // 0x50
    ::Sofa::Core::SimpleCommand* m_Exit_k_u_BackingField; // 0x58
    ::Sofa::Core::SimpleCommand* m_Restart_k_u_BackingField; // 0x60
    ::NDPFAOKFLLJ* m_Result; // 0x68
    ::System::Boolean m_IsDisposed; // 0x70
    ::System::Boolean m_IsRankUnlocked_k_u_BackingField; // 0x71
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x72
    ::std::uint8_t _pad_0x73[0x1];
    ::System::UInt32 m_SurpassedFriendCount_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::NDPFAOKFLLJ*, ::System::Boolean, ::EDDKLMGIMFP*, ::MKPKHAOGJHA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::NDPFAOKFLLJ* a2, ::System::Boolean a3, ::EDDKLMGIMFP* a4, ::MKPKHAOGJHA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::NDPFAOKFLLJ*, ::System::Boolean, ::EDDKLMGIMFP*, ::MKPKHAOGJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_add_SurpassedFriendCountChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_SurpassedFriendCountChanged { static constexpr ::std::uintptr_t rva = 0xD78DBE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "add_SurpassedFriendCountChanged"; using Fn = Fn_add_SurpassedFriendCountChanged; };
    ::System::Void add_SurpassedFriendCountChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_SURPASSEDFRIENDCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_SURPASSEDFRIENDCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_SurpassedFriendCountChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_remove_SurpassedFriendCountChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_SurpassedFriendCountChanged { static constexpr ::std::uintptr_t rva = 0xD78DC40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "remove_SurpassedFriendCountChanged"; using Fn = Fn_remove_SurpassedFriendCountChanged; };
    ::System::Void remove_SurpassedFriendCountChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_SURPASSEDFRIENDCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_SURPASSEDFRIENDCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_SurpassedFriendCountChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_add_FriendRankRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_FriendRankRequested { static constexpr ::std::uintptr_t rva = 0xD78DCA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "add_FriendRankRequested"; using Fn = Fn_add_FriendRankRequested; };
    ::System::Void add_FriendRankRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_FriendRankRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_remove_FriendRankRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_FriendRankRequested { static constexpr ::std::uintptr_t rva = 0xD78DD00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "remove_FriendRankRequested"; using Fn = Fn_remove_FriendRankRequested; };
    ::System::Void remove_FriendRankRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_FriendRankRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_add_RestartRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_RestartRequested { static constexpr ::std::uintptr_t rva = 0xD78DD60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "add_RestartRequested"; using Fn = Fn_add_RestartRequested; };
    ::System::Void add_RestartRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_RestartRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_remove_RestartRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_RestartRequested { static constexpr ::std::uintptr_t rva = 0xD78DDC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "remove_RestartRequested"; using Fn = Fn_remove_RestartRequested; };
    ::System::Void remove_RestartRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_RestartRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_add_ExitRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ExitRequested { static constexpr ::std::uintptr_t rva = 0xD78DE20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "add_ExitRequested"; using Fn = Fn_add_ExitRequested; };
    ::System::Void add_ExitRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ExitRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_remove_ExitRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ExitRequested { static constexpr ::std::uintptr_t rva = 0xD78DE80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "remove_ExitRequested"; using Fn = Fn_remove_ExitRequested; };
    ::System::Void remove_ExitRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ExitRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_ChallengeTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTitle { static constexpr ::std::uintptr_t rva = 0xD78DEE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChallengeTitle"; using Fn = Fn_get_ChallengeTitle; };
    ::RPG::Client::TextID get_ChallengeTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ChallengeTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xD78DF50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsWin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakCount { static constexpr ::std::uintptr_t rva = 0xD78DF60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BreakCount"; using Fn = Fn_get_BreakCount; };
    ::System::UInt32 get_BreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_BREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_BREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BreakCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ConsumedActionValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xD78DFB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConsumedActionValue"; using Fn = Fn_get_ConsumedActionValue; };
    ::System::Int32 get_ConsumedActionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ConsumedActionValue() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsBreakCountMaxed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBreakCountMaxed { static constexpr ::std::uintptr_t rva = 0xD78E0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsBreakCountMaxed"; using Fn = Fn_get_IsBreakCountMaxed; };
    ::System::Boolean get_IsBreakCountMaxed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISBREAKCOUNTMAXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBreakCountMaxed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xD78E140u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNewRecord() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MedalIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MedalIconPath { static constexpr ::std::uintptr_t rva = 0xD78E190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MedalIconPath"; using Fn = Fn_get_MedalIconPath; };
    ::System::String* get_MedalIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_MEDALICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_MEDALICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MedalIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SurpassedFriendCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurpassedFriendCount { static constexpr ::std::uintptr_t rva = 0xD78E1A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SurpassedFriendCount"; using Fn = Fn_get_SurpassedFriendCount; };
    ::System::UInt32 get_SurpassedFriendCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_SURPASSEDFRIENDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_SURPASSEDFRIENDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SurpassedFriendCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_SurpassedFriendCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurpassedFriendCount { static constexpr ::std::uintptr_t rva = 0xD78E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurpassedFriendCount"; using Fn = Fn_set_SurpassedFriendCount; };
    ::System::Void set_SurpassedFriendCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_SET_SURPASSEDFRIENDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_SET_SURPASSEDFRIENDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRankUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankUnlocked { static constexpr ::std::uintptr_t rva = 0xD78E1C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsRankUnlocked"; using Fn = Fn_get_IsRankUnlocked; };
    ::System::Boolean get_IsRankUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRankUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_OpenRank = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenRank { static constexpr ::std::uintptr_t rva = 0xD78E1D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OpenRank"; using Fn = Fn_get_OpenRank; };
    ::Sofa::Core::SimpleCommand* get_OpenRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_OPENRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_OPENRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_OpenRank() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Restart = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Restart { static constexpr ::std::uintptr_t rva = 0xD78E1E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Restart"; using Fn = Fn_get_Restart; };
    ::Sofa::Core::SimpleCommand* get_Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_Restart() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Exit = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exit { static constexpr ::std::uintptr_t rva = 0xD78E1F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Exit"; using Fn = Fn_get_Exit; };
    ::Sofa::Core::SimpleCommand* get_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_Exit() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD78E200u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_OnRankBoardReceived = ::System::Void (*)(void*, ::BJIKNDKJDLG*, const ::MethodInfo*);
    struct Hook_m_OnRankBoardReceived { static constexpr ::std::uintptr_t rva = 0xD78E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRankBoardReceived"; using Fn = Fn_m_OnRankBoardReceived; };
    ::System::Void m_OnRankBoardReceived(::BJIKNDKJDLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ONRANKBOARDRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIKNDKJDLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_ONRANKBOARDRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD78E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xD78E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xD78E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::System::Void u_u_ctor_b_u_0_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowSecondStageResultViewModel) == 0x78, "RealityShowSecondStageResultViewModel size mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, RestartRequested) == 0x20, "RealityShowSecondStageResultViewModel.RestartRequested offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_MedalIconPath_k_u_BackingField) == 0x28, "RealityShowSecondStageResultViewModel.m_MedalIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, ExitRequested) == 0x30, "RealityShowSecondStageResultViewModel.ExitRequested offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, FriendRankRequested) == 0x38, "RealityShowSecondStageResultViewModel.FriendRankRequested offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_OpenRank_k_u_BackingField) == 0x40, "RealityShowSecondStageResultViewModel.m_OpenRank_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_Challenge) == 0x48, "RealityShowSecondStageResultViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, SurpassedFriendCountChanged) == 0x50, "RealityShowSecondStageResultViewModel.SurpassedFriendCountChanged offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_Exit_k_u_BackingField) == 0x58, "RealityShowSecondStageResultViewModel.m_Exit_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_Restart_k_u_BackingField) == 0x60, "RealityShowSecondStageResultViewModel.m_Restart_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_Result) == 0x68, "RealityShowSecondStageResultViewModel.m_Result offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_IsDisposed) == 0x70, "RealityShowSecondStageResultViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_IsRankUnlocked_k_u_BackingField) == 0x71, "RealityShowSecondStageResultViewModel.m_IsRankUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_IsWin_k_u_BackingField) == 0x72, "RealityShowSecondStageResultViewModel.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowSecondStageResultViewModel, m_SurpassedFriendCount_k_u_BackingField) == 0x74, "RealityShowSecondStageResultViewModel.m_SurpassedFriendCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
