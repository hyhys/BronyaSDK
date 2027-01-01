#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD783080)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7836A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET UNITYSDK_OFFSET(0xD783700)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD783760)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD783770)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_RECORDSTATEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD783780)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD783450)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD783790)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xD783800)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xD783860)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD7838C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD783920)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD783930)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCKTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD783940)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD7839E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD7839F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET UNITYSDK_OFFSET(0xD783A00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CANCHALLENGESECONDSTAGE_OFFSET UNITYSDK_OFFSET(0xD783A50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xD783AC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xD783AD0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET UNITYSDK_OFFSET(0xD783AE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET UNITYSDK_OFFSET(0xD783AF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET UNITYSDK_OFFSET(0xD783B00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET UNITYSDK_OFFSET(0xD783B10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_BUILDRECORDSTATE_OFFSET UNITYSDK_OFFSET(0xD7834D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD783B20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONUNLOCK_OFFSET UNITYSDK_OFFSET(0xD783D10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONRECORDSTATEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD783DE0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowEntranceChallengeItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87584u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x20u;
    static constexpr ::std::size_t kField_ChallengeDetailRequested = 0x28u;
    static constexpr ::std::size_t kField_m_OnClick_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Challenge = 0x40u;
    static constexpr ::std::size_t kField_m_RecordStateRefreshed_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Unlock_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x58u;
    static constexpr ::std::size_t kField_m_PreviousState_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x69u;
    static constexpr ::std::size_t kField_m_ShouldRefreshByAnim_k_u_BackingField = 0x6Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD783080u;
    static constexpr ::std::uintptr_t kRva_add_ChallengeDetailRequested = 0xD7836A0u;
    static constexpr ::std::uintptr_t kRva_remove_ChallengeDetailRequested = 0xD783700u;
    static constexpr ::std::uintptr_t kRva_get_OnClick = 0xD783760u;
    static constexpr ::std::uintptr_t kRva_get_Unlock = 0xD783770u;
    static constexpr ::std::uintptr_t kRva_get_RecordStateRefreshed = 0xD783780u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xD783450u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD783790u;
    static constexpr ::std::uintptr_t kRva_get_PortraitPath = 0xD783800u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xD783860u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD7838C0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD783920u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xD783930u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTimeDate = 0xD783940u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xD7839E0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xD7839F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstStageFinished = 0xD783A00u;
    static constexpr ::std::uintptr_t kRva_get_CanChallengeSecondStage = 0xD783A50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xD783AC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0xD783AD0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousState = 0xD783AE0u;
    static constexpr ::std::uintptr_t kRva_set_PreviousState = 0xD783AF0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldRefreshByAnim = 0xD783B00u;
    static constexpr ::std::uintptr_t kRva_set_ShouldRefreshByAnim = 0xD783B10u;
    static constexpr ::std::uintptr_t kRva_m_BuildRecordState = 0xD7834D0u;
    static constexpr ::std::uintptr_t kRva_m_OnClick = 0xD783B20u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlock = 0xD783D10u;
    static constexpr ::std::uintptr_t kRva_m_OnRecordStateRefreshed = 0xD783DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowEntranceChallengeItemViewModel_TypeDefinitionIndex = 87584u;
#pragma pack(push, 1)
class RealityShowEntranceChallengeItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x20
    ::Il2CppObject* ChallengeDetailRequested; // 0x28
    ::Sofa::Core::SimpleCommand* m_OnClick_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* m_CurrentState_k_u_BackingField; // 0x38
    ::MJCMGOEMKCC* m_Challenge; // 0x40
    ::Sofa::Core::SimpleCommand* m_RecordStateRefreshed_k_u_BackingField; // 0x48
    ::Sofa::Core::SimpleCommand* m_Unlock_k_u_BackingField; // 0x50
    ::KDOPLFDBBGD* m_ChallengeService; // 0x58
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* m_PreviousState_k_u_BackingField; // 0x60
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x68
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x69
    ::System::Boolean m_ShouldRefreshByAnim_k_u_BackingField; // 0x6A
    ::std::uint8_t _tail_pad_0x6B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::EDDKLMGIMFP*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD783080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::EDDKLMGIMFP* a2, ::MINAKLCBJMO* a3, ::KDOPLFDBBGD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::EDDKLMGIMFP*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_add_ChallengeDetailRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ChallengeDetailRequested { static constexpr ::std::uintptr_t rva = 0xD7836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChallengeDetailRequested"; using Fn = Fn_add_ChallengeDetailRequested; };
    ::System::Void add_ChallengeDetailRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChallengeDetailRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ChallengeDetailRequested { static constexpr ::std::uintptr_t rva = 0xD783700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChallengeDetailRequested"; using Fn = Fn_remove_ChallengeDetailRequested; };
    ::System::Void remove_ChallengeDetailRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnClick = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClick { static constexpr ::std::uintptr_t rva = 0xD783760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClick"; using Fn = Fn_get_OnClick; };
    ::Sofa::Core::SimpleCommand* get_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unlock = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlock { static constexpr ::std::uintptr_t rva = 0xD783770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlock"; using Fn = Fn_get_Unlock; };
    ::Sofa::Core::SimpleCommand* get_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordStateRefreshed = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordStateRefreshed { static constexpr ::std::uintptr_t rva = 0xD783780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordStateRefreshed"; using Fn = Fn_get_RecordStateRefreshed; };
    ::Sofa::Core::SimpleCommand* get_RecordStateRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_RECORDSTATEREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_RECORDSTATEREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xD783450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD783790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitPath { static constexpr ::std::uintptr_t rva = 0xD783800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortraitPath"; using Fn = Fn_get_PortraitPath; };
    ::System::String* get_PortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xD783860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD7838C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD783920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD783930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTimeDate { static constexpr ::std::uintptr_t rva = 0xD783940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTimeDate"; using Fn = Fn_get_UnlockTimeDate; };
    ::RPG::Client::DateTimePro get_UnlockTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCKTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_UNLOCKTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xD7839E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xD7839F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstStageFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstStageFinished { static constexpr ::std::uintptr_t rva = 0xD783A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstStageFinished"; using Fn = Fn_get_IsFirstStageFinished; };
    ::System::Boolean get_IsFirstStageFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_ISFIRSTSTAGEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanChallengeSecondStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanChallengeSecondStage { static constexpr ::std::uintptr_t rva = 0xD783A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanChallengeSecondStage"; using Fn = Fn_get_CanChallengeSecondStage; };
    ::System::Boolean get_CanChallengeSecondStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CANCHALLENGESECONDSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CANCHALLENGESECONDSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xD783AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState*, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0xD783AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousState = ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousState { static constexpr ::std::uintptr_t rva = 0xD783AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousState"; using Fn = Fn_get_PreviousState; };
    ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* get_PreviousState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousState = ::System::Void (*)(void*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState*, const ::MethodInfo*);
    struct Hook_set_PreviousState { static constexpr ::std::uintptr_t rva = 0xD783AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousState"; using Fn = Fn_set_PreviousState; };
    ::System::Void set_PreviousState(::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldRefreshByAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldRefreshByAnim { static constexpr ::std::uintptr_t rva = 0xD783B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldRefreshByAnim"; using Fn = Fn_get_ShouldRefreshByAnim; };
    ::System::Boolean get_ShouldRefreshByAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldRefreshByAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldRefreshByAnim { static constexpr ::std::uintptr_t rva = 0xD783B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldRefreshByAnim"; using Fn = Fn_set_ShouldRefreshByAnim; };
    ::System::Void set_ShouldRefreshByAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildRecordState = ::System::Void (*)(void*, ::EDDKLMGIMFP*, ::MINAKLCBJMO*, const ::MethodInfo*);
    struct Hook_m_BuildRecordState { static constexpr ::std::uintptr_t rva = 0xD7834D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRecordState"; using Fn = Fn_m_BuildRecordState; };
    ::System::Void m_BuildRecordState(::EDDKLMGIMFP* a1, ::MINAKLCBJMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_BUILDRECORDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDDKLMGIMFP*, ::MINAKLCBJMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_BUILDRECORDSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClick { static constexpr ::std::uintptr_t rva = 0xD783B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClick"; using Fn = Fn_m_OnClick; };
    ::System::Void m_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUnlock { static constexpr ::std::uintptr_t rva = 0xD783D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlock"; using Fn = Fn_m_OnUnlock; };
    ::System::Void m_OnUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRecordStateRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRecordStateRefreshed { static constexpr ::std::uintptr_t rva = 0xD783DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecordStateRefreshed"; using Fn = Fn_m_OnRecordStateRefreshed; };
    ::System::Void m_OnRecordStateRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONRECORDSTATEREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCECHALLENGEITEMVIEWMODEL_ONRECORDSTATEREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowEntranceChallengeItemViewModel) == 0x70, "RealityShowEntranceChallengeItemViewModel size mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_ScheduleData) == 0x20, "RealityShowEntranceChallengeItemViewModel.m_ScheduleData offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, ChallengeDetailRequested) == 0x28, "RealityShowEntranceChallengeItemViewModel.ChallengeDetailRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_OnClick_k_u_BackingField) == 0x30, "RealityShowEntranceChallengeItemViewModel.m_OnClick_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_CurrentState_k_u_BackingField) == 0x38, "RealityShowEntranceChallengeItemViewModel.m_CurrentState_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_Challenge) == 0x40, "RealityShowEntranceChallengeItemViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_RecordStateRefreshed_k_u_BackingField) == 0x48, "RealityShowEntranceChallengeItemViewModel.m_RecordStateRefreshed_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_Unlock_k_u_BackingField) == 0x50, "RealityShowEntranceChallengeItemViewModel.m_Unlock_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_ChallengeService) == 0x58, "RealityShowEntranceChallengeItemViewModel.m_ChallengeService offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_PreviousState_k_u_BackingField) == 0x60, "RealityShowEntranceChallengeItemViewModel.m_PreviousState_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_IsUnlocked_k_u_BackingField) == 0x68, "RealityShowEntranceChallengeItemViewModel.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_IsNew_k_u_BackingField) == 0x69, "RealityShowEntranceChallengeItemViewModel.m_IsNew_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceChallengeItemViewModel, m_ShouldRefreshByAnim_k_u_BackingField) == 0x6A, "RealityShowEntranceChallengeItemViewModel.m_ShouldRefreshByAnim_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
