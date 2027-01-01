#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78ED50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xD78F070)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xD78F0D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONWINDOWCLOSE_OFFSET UNITYSDK_OFFSET(0xD78F130)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONWINDOWCLOSE_OFFSET UNITYSDK_OFFSET(0xD78F190)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD78F1F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xD78F270)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD78F280)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD78F2F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F340)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_OBTAINEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F390)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CURRENTAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F410)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xD78F420)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGESTART_OFFSET UNITYSDK_OFFSET(0xD78F430)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SETLINEUP_OFFSET UNITYSDK_OFFSET(0xD78F440)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xD78F450)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD78F460)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONSETLINEUP_OFFSET UNITYSDK_OFFSET(0xD78F4D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONCLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xD78F5E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONLINEUPCHANGEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xD78F650)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowTeamEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87602u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLineupChanged = 0x20u;
    static constexpr ::std::size_t kField_m_Challenge = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarSet = 0x38u;
    static constexpr ::std::size_t kField_m_ChallengeStart_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentAvatars_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Messenger = 0x50u;
    static constexpr ::std::size_t kField_OnWindowClose = 0x58u;
    static constexpr ::std::size_t kField_m_SetLineup_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Lineup_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_CloseWindow_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ActivityName_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x88u;
    static constexpr ::std::size_t kField_m_IsWindowClosed = 0x89u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78ED50u;
    static constexpr ::std::uintptr_t kRva_add_OnLineupChanged = 0xD78F070u;
    static constexpr int kSlot_add_OnLineupChanged = 17;
    static constexpr ::std::uintptr_t kRva_remove_OnLineupChanged = 0xD78F0D0u;
    static constexpr int kSlot_remove_OnLineupChanged = 18;
    static constexpr ::std::uintptr_t kRva_add_OnWindowClose = 0xD78F130u;
    static constexpr int kSlot_add_OnWindowClose = 19;
    static constexpr ::std::uintptr_t kRva_remove_OnWindowClose = 0xD78F190u;
    static constexpr int kSlot_remove_OnWindowClose = 20;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xD78F1F0u;
    static constexpr int kSlot_get_ChallengeID = 6;
    static constexpr ::std::uintptr_t kRva_get_ActivityName = 0xD78F270u;
    static constexpr int kSlot_get_ActivityName = 7;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD78F280u;
    static constexpr int kSlot_get_Title = 8;
    static constexpr ::std::uintptr_t kRva_get_SlotCount = 0xD78F2F0u;
    static constexpr int kSlot_get_SlotCount = 9;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatars = 0xD78F340u;
    static constexpr int kSlot_get_TrialAvatars = 10;
    static constexpr ::std::uintptr_t kRva_get_ObtainedAvatars = 0xD78F390u;
    static constexpr int kSlot_get_ObtainedAvatars = 11;
    static constexpr ::std::uintptr_t kRva_get_CurrentAvatars = 0xD78F410u;
    static constexpr int kSlot_get_CurrentAvatars = 12;
    static constexpr ::std::uintptr_t kRva_get_Lineup = 0xD78F420u;
    static constexpr int kSlot_get_Lineup = 13;
    static constexpr ::std::uintptr_t kRva_get_ChallengeStart = 0xD78F430u;
    static constexpr int kSlot_get_ChallengeStart = 14;
    static constexpr ::std::uintptr_t kRva_get_SetLineup = 0xD78F440u;
    static constexpr int kSlot_get_SetLineup = 15;
    static constexpr ::std::uintptr_t kRva_get_CloseWindow = 0xD78F450u;
    static constexpr int kSlot_get_CloseWindow = 16;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD78F460u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_m_OnSetLineup = 0xD78F4D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseWindow = 0xD78F5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLineupChangedMessage = 0xD78F650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowTeamEditViewModel_TypeDefinitionIndex = 87602u;
#pragma pack(push, 1)
class RealityShowTeamEditViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Action* OnLineupChanged; // 0x20
    ::MJCMGOEMKCC* m_Challenge; // 0x28
    ::KDOPLFDBBGD* m_ChallengeService; // 0x30
    ::JOEHFJMCKLA* m_AvatarSet; // 0x38
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* m_ChallengeStart_k_u_BackingField; // 0x40
    ::Il2CppObject* m_CurrentAvatars_k_u_BackingField; // 0x48
    ::OBJANKHLNGO* m_Messenger; // 0x50
    ::System::Action* OnWindowClose; // 0x58
    ::Il2CppObject* m_SetLineup_k_u_BackingField; // 0x60
    ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* m_Lineup_k_u_BackingField; // 0x68
    ::Sofa::Core::SimpleCommand* m_CloseWindow_k_u_BackingField; // 0x70
    ::RPG::Client::TextID m_ActivityName_k_u_BackingField; // 0x78
    ::System::Boolean m_IsDisposed; // 0x88
    ::System::Boolean m_IsWindowClosed; // 0x89
    ::std::uint8_t _tail_pad_0x8A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel*, ::RPG::Client::TextID, ::KDOPLFDBBGD*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* a2, ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* a3, ::RPG::Client::TextID a4, ::KDOPLFDBBGD* a5, ::OBJANKHLNGO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel*, ::RPG::Client::TextID, ::KDOPLFDBBGD*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_add_OnLineupChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnLineupChanged { static constexpr ::std::uintptr_t rva = 0xD78F070u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_OnLineupChanged"; using Fn = Fn_add_OnLineupChanged; };
    ::System::Void add_OnLineupChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONLINEUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONLINEUPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnLineupChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_OnLineupChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnLineupChanged { static constexpr ::std::uintptr_t rva = 0xD78F0D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_OnLineupChanged"; using Fn = Fn_remove_OnLineupChanged; };
    ::System::Void remove_OnLineupChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONLINEUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONLINEUPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnLineupChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_add_OnWindowClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnWindowClose { static constexpr ::std::uintptr_t rva = 0xD78F130u; static constexpr int slot = 19; static constexpr ::std::string_view name = "add_OnWindowClose"; using Fn = Fn_add_OnWindowClose; };
    ::System::Void add_OnWindowClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONWINDOWCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONWINDOWCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnWindowClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_remove_OnWindowClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnWindowClose { static constexpr ::std::uintptr_t rva = 0xD78F190u; static constexpr int slot = 20; static constexpr ::std::string_view name = "remove_OnWindowClose"; using Fn = Fn_remove_OnWindowClose; };
    ::System::Void remove_OnWindowClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONWINDOWCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONWINDOWCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnWindowClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xD78F1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ChallengeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ActivityName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityName { static constexpr ::std::uintptr_t rva = 0xD78F270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ActivityName"; using Fn = Fn_get_ActivityName; };
    ::RPG::Client::TextID get_ActivityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_ACTIVITYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_ACTIVITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ActivityName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD78F280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCount { static constexpr ::std::uintptr_t rva = 0xD78F2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SlotCount"; using Fn = Fn_get_SlotCount; };
    ::System::UInt32 get_SlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SlotCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TrialAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatars { static constexpr ::std::uintptr_t rva = 0xD78F340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TrialAvatars"; using Fn = Fn_get_TrialAvatars; };
    ::Il2CppObject* get_TrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TrialAvatars() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ObtainedAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedAvatars { static constexpr ::std::uintptr_t rva = 0xD78F390u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ObtainedAvatars"; using Fn = Fn_get_ObtainedAvatars; };
    ::Il2CppObject* get_ObtainedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_OBTAINEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_OBTAINEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ObtainedAvatars() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurrentAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAvatars { static constexpr ::std::uintptr_t rva = 0xD78F410u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurrentAvatars"; using Fn = Fn_get_CurrentAvatars; };
    ::Il2CppObject* get_CurrentAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CURRENTAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CURRENTAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentAvatars() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Lineup = ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineup { static constexpr ::std::uintptr_t rva = 0xD78F420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Lineup"; using Fn = Fn_get_Lineup; };
    ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* get_Lineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_LINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_LINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* CallVirtual_get_Lineup() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ChallengeStart = ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeStart { static constexpr ::std::uintptr_t rva = 0xD78F430u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ChallengeStart"; using Fn = Fn_get_ChallengeStart; };
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* get_ChallengeStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* CallVirtual_get_ChallengeStart() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_SetLineup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetLineup { static constexpr ::std::uintptr_t rva = 0xD78F440u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SetLineup"; using Fn = Fn_get_SetLineup; };
    ::Il2CppObject* get_SetLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SETLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SETLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SetLineup() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CloseWindow = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseWindow { static constexpr ::std::uintptr_t rva = 0xD78F450u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CloseWindow"; using Fn = Fn_get_CloseWindow; };
    ::Sofa::Core::SimpleCommand* get_CloseWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CLOSEWINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CLOSEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_CloseWindow() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD78F460u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_OnSetLineup = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_OnSetLineup { static constexpr ::std::uintptr_t rva = 0xD78F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetLineup"; using Fn = Fn_m_OnSetLineup; };
    ::System::Void m_OnSetLineup(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONSETLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONSETLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCloseWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCloseWindow { static constexpr ::std::uintptr_t rva = 0xD78F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseWindow"; using Fn = Fn_m_OnCloseWindow; };
    ::System::Void m_OnCloseWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONCLOSEWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONCLOSEWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLineupChangedMessage = ::System::Void (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*);
    struct Hook_m_OnLineupChangedMessage { static constexpr ::std::uintptr_t rva = 0xD78F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLineupChangedMessage"; using Fn = Fn_m_OnLineupChangedMessage; };
    ::System::Void m_OnLineupChangedMessage(::NEIHDJONAKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONLINEUPCHANGEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ONLINEUPCHANGEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowTeamEditViewModel) == 0x90, "RealityShowTeamEditViewModel size mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, OnLineupChanged) == 0x20, "RealityShowTeamEditViewModel.OnLineupChanged offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_Challenge) == 0x28, "RealityShowTeamEditViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_ChallengeService) == 0x30, "RealityShowTeamEditViewModel.m_ChallengeService offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_AvatarSet) == 0x38, "RealityShowTeamEditViewModel.m_AvatarSet offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_ChallengeStart_k_u_BackingField) == 0x40, "RealityShowTeamEditViewModel.m_ChallengeStart_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_CurrentAvatars_k_u_BackingField) == 0x48, "RealityShowTeamEditViewModel.m_CurrentAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_Messenger) == 0x50, "RealityShowTeamEditViewModel.m_Messenger offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, OnWindowClose) == 0x58, "RealityShowTeamEditViewModel.OnWindowClose offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_SetLineup_k_u_BackingField) == 0x60, "RealityShowTeamEditViewModel.m_SetLineup_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_Lineup_k_u_BackingField) == 0x68, "RealityShowTeamEditViewModel.m_Lineup_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_CloseWindow_k_u_BackingField) == 0x70, "RealityShowTeamEditViewModel.m_CloseWindow_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_ActivityName_k_u_BackingField) == 0x78, "RealityShowTeamEditViewModel.m_ActivityName_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_IsDisposed) == 0x88, "RealityShowTeamEditViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(RealityShowTeamEditViewModel, m_IsWindowClosed) == 0x89, "RealityShowTeamEditViewModel.m_IsWindowClosed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
