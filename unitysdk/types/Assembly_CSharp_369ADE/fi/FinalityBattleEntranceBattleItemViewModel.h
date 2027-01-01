#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD612120)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDTEXTSTATE_OFFSET UNITYSDK_OFFSET(0xD612400)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xD612600)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD612710)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD612800)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_TEXTSTATEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD6128A0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD6128E0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD6128F0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD612900)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD612910)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TEXTSTATEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD612920)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_TEXTSTATEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD612930)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_LEVELGROUPID_OFFSET UNITYSDK_OFFSET(0xD6126C0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD612940)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BIGICONPATH_OFFSET UNITYSDK_OFFSET(0xD6129A0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD6129F0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD612A40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD612A90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD612AA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD612AB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xD612B30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xD612B40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET UNITYSDK_OFFSET(0xD612B50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET UNITYSDK_OFFSET(0xD612B60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET UNITYSDK_OFFSET(0xD612B70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET UNITYSDK_OFFSET(0xD612B80)

namespace RPG::Client::ActivityFinalityBattle::Entrance {
namespace offsets {
struct FinalityBattleEntranceBattleItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87622u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelService = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService = 0x28u;
    static constexpr ::std::size_t kField_m_PreviousState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Unlock_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LevelGroupModel = 0x48u;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x50u;
    static constexpr ::std::size_t kField_m_TextStateRefreshed_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnClick_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ShouldRefreshByAnim_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD612120u;
    static constexpr ::std::uintptr_t kRva_m_BuildTextState = 0xD612400u;
    static constexpr ::std::uintptr_t kRva_m_BuildUnlockState = 0xD612600u;
    static constexpr ::std::uintptr_t kRva_m_OnClick = 0xD612710u;
    static constexpr ::std::uintptr_t kRva_m_Unlock = 0xD612800u;
    static constexpr ::std::uintptr_t kRva_m_TextStateRefreshed = 0xD6128A0u;
    static constexpr ::std::uintptr_t kRva_get_OnClick = 0xD6128E0u;
    static constexpr ::std::uintptr_t kRva_set_OnClick = 0xD6128F0u;
    static constexpr ::std::uintptr_t kRva_get_Unlock = 0xD612900u;
    static constexpr ::std::uintptr_t kRva_set_Unlock = 0xD612910u;
    static constexpr ::std::uintptr_t kRva_get_TextStateRefreshed = 0xD612920u;
    static constexpr ::std::uintptr_t kRva_set_TextStateRefreshed = 0xD612930u;
    static constexpr ::std::uintptr_t kRva_get_LevelGroupID = 0xD6126C0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD612940u;
    static constexpr ::std::uintptr_t kRva_get_BigIconPath = 0xD6129A0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xD6129F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD612A40u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD612A90u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xD612AA0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0xD612AB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xD612B30u;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0xD612B40u;
    static constexpr ::std::uintptr_t kRva_get_PreviousState = 0xD612B50u;
    static constexpr ::std::uintptr_t kRva_set_PreviousState = 0xD612B60u;
    static constexpr ::std::uintptr_t kRva_get_ShouldRefreshByAnim = 0xD612B70u;
    static constexpr ::std::uintptr_t kRva_set_ShouldRefreshByAnim = 0xD612B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleEntranceBattleItemViewModel_TypeDefinitionIndex = 87622u;
#pragma pack(push, 1)
class FinalityBattleEntranceBattleItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::HNJNCGPBEJB* m_LevelService; // 0x20
    ::BIOAHMPNJCH* m_WindowService; // 0x28
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* m_PreviousState_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* m_CurrentState_k_u_BackingField; // 0x38
    ::Sofa::Core::SimpleCommand* m_Unlock_k_u_BackingField; // 0x40
    ::CPKHHHPKFBN* m_LevelGroupModel; // 0x48
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x50
    ::Sofa::Core::SimpleCommand* m_TextStateRefreshed_k_u_BackingField; // 0x58
    ::Sofa::Core::SimpleCommand* m_OnClick_k_u_BackingField; // 0x60
    ::System::Boolean m_ShouldRefreshByAnim_k_u_BackingField; // 0x68
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CPKHHHPKFBN*, ::HNJNCGPBEJB*, ::EBGGEOGBOGN*, ::DMHHMEOEDAI*, ::BIOAHMPNJCH*, ::OKIBHNGFOLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD612120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CPKHHHPKFBN* a1, ::HNJNCGPBEJB* a2, ::EBGGEOGBOGN* a3, ::DMHHMEOEDAI* a4, ::BIOAHMPNJCH* a5, ::OKIBHNGFOLI* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPKHHHPKFBN*, ::HNJNCGPBEJB*, ::EBGGEOGBOGN*, ::DMHHMEOEDAI*, ::BIOAHMPNJCH*, ::OKIBHNGFOLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_BuildTextState = ::System::Void (*)(void*, ::EBGGEOGBOGN*, ::DMHHMEOEDAI*, const ::MethodInfo*);
    struct Hook_m_BuildTextState { static constexpr ::std::uintptr_t rva = 0xD612400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTextState"; using Fn = Fn_m_BuildTextState; };
    ::System::Void m_BuildTextState(::EBGGEOGBOGN* a1, ::DMHHMEOEDAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDTEXTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBGGEOGBOGN*, ::DMHHMEOEDAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDTEXTSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildUnlockState = ::System::Void (*)(void*, ::OKIBHNGFOLI*, const ::MethodInfo*);
    struct Hook_m_BuildUnlockState { static constexpr ::std::uintptr_t rva = 0xD612600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildUnlockState"; using Fn = Fn_m_BuildUnlockState; };
    ::System::Void m_BuildUnlockState(::OKIBHNGFOLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBHNGFOLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_BUILDUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClick { static constexpr ::std::uintptr_t rva = 0xD612710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClick"; using Fn = Fn_m_OnClick; };
    ::System::Void m_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Unlock { static constexpr ::std::uintptr_t rva = 0xD612800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Unlock"; using Fn = Fn_m_Unlock; };
    ::System::Void m_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_UNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TextStateRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TextStateRefreshed { static constexpr ::std::uintptr_t rva = 0xD6128A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TextStateRefreshed"; using Fn = Fn_m_TextStateRefreshed; };
    ::System::Void m_TextStateRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_TEXTSTATEREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_TEXTSTATEREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClick = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClick { static constexpr ::std::uintptr_t rva = 0xD6128E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClick"; using Fn = Fn_get_OnClick; };
    ::Sofa::Core::SimpleCommand* get_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnClick = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnClick { static constexpr ::std::uintptr_t rva = 0xD6128F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnClick"; using Fn = Fn_set_OnClick; };
    ::System::Void set_OnClick(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unlock = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlock { static constexpr ::std::uintptr_t rva = 0xD612900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlock"; using Fn = Fn_get_Unlock; };
    ::Sofa::Core::SimpleCommand* get_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_UNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_UNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Unlock = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_Unlock { static constexpr ::std::uintptr_t rva = 0xD612910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Unlock"; using Fn = Fn_set_Unlock; };
    ::System::Void set_Unlock(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextStateRefreshed = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextStateRefreshed { static constexpr ::std::uintptr_t rva = 0xD612920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextStateRefreshed"; using Fn = Fn_get_TextStateRefreshed; };
    ::Sofa::Core::SimpleCommand* get_TextStateRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TEXTSTATEREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TEXTSTATEREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextStateRefreshed = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_TextStateRefreshed { static constexpr ::std::uintptr_t rva = 0xD612930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextStateRefreshed"; using Fn = Fn_set_TextStateRefreshed; };
    ::System::Void set_TextStateRefreshed(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_TEXTSTATEREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_TEXTSTATEREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGroupID { static constexpr ::std::uintptr_t rva = 0xD6126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGroupID"; using Fn = Fn_get_LevelGroupID; };
    ::System::UInt32 get_LevelGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_LEVELGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_LEVELGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD612940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigIconPath { static constexpr ::std::uintptr_t rva = 0xD6129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigIconPath"; using Fn = Fn_get_BigIconPath; };
    ::System::String* get_BigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xD6129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD612A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD612A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD612AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xD612AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xD612B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState*, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0xD612B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousState = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousState { static constexpr ::std::uintptr_t rva = 0xD612B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousState"; using Fn = Fn_get_PreviousState; };
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* get_PreviousState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_PREVIOUSSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousState = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState*, const ::MethodInfo*);
    struct Hook_set_PreviousState { static constexpr ::std::uintptr_t rva = 0xD612B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousState"; using Fn = Fn_set_PreviousState; };
    ::System::Void set_PreviousState(::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_PREVIOUSSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldRefreshByAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldRefreshByAnim { static constexpr ::std::uintptr_t rva = 0xD612B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldRefreshByAnim"; using Fn = Fn_get_ShouldRefreshByAnim; };
    ::System::Boolean get_ShouldRefreshByAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_GET_SHOULDREFRESHBYANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldRefreshByAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldRefreshByAnim { static constexpr ::std::uintptr_t rva = 0xD612B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldRefreshByAnim"; using Fn = Fn_set_ShouldRefreshByAnim; };
    ::System::Void set_ShouldRefreshByAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMVIEWMODEL_SET_SHOULDREFRESHBYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleEntranceBattleItemViewModel) == 0x70, "FinalityBattleEntranceBattleItemViewModel size mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_LevelService) == 0x20, "FinalityBattleEntranceBattleItemViewModel.m_LevelService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_WindowService) == 0x28, "FinalityBattleEntranceBattleItemViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_PreviousState_k_u_BackingField) == 0x30, "FinalityBattleEntranceBattleItemViewModel.m_PreviousState_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_CurrentState_k_u_BackingField) == 0x38, "FinalityBattleEntranceBattleItemViewModel.m_CurrentState_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_Unlock_k_u_BackingField) == 0x40, "FinalityBattleEntranceBattleItemViewModel.m_Unlock_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_LevelGroupModel) == 0x48, "FinalityBattleEntranceBattleItemViewModel.m_LevelGroupModel offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_ScheduleData) == 0x50, "FinalityBattleEntranceBattleItemViewModel.m_ScheduleData offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_TextStateRefreshed_k_u_BackingField) == 0x58, "FinalityBattleEntranceBattleItemViewModel.m_TextStateRefreshed_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_OnClick_k_u_BackingField) == 0x60, "FinalityBattleEntranceBattleItemViewModel.m_OnClick_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_ShouldRefreshByAnim_k_u_BackingField) == 0x68, "FinalityBattleEntranceBattleItemViewModel.m_ShouldRefreshByAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemViewModel, m_IsUnlocked_k_u_BackingField) == 0x69, "FinalityBattleEntranceBattleItemViewModel.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Entrance
