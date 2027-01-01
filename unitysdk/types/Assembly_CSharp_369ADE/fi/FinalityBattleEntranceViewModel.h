#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD612FC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD6130D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD613760)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GETRANKOFBATTLEITEM_OFFSET UNITYSDK_OFFSET(0xD613B60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD613BF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD613C60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET UNITYSDK_OFFSET(0xD613CC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD613D50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD613D60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET UNITYSDK_OFFSET(0xD613D70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_ONWINDOWSHOW_OFFSET UNITYSDK_OFFSET(0xD613D80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD613D90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD613DF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_BATTLES_OFFSET UNITYSDK_OFFSET(0xD613E50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD613F50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD613F60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET UNITYSDK_OFFSET(0xD613F70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_REWARDPANEL_OFFSET UNITYSDK_OFFSET(0xD613F80)

namespace RPG::Client::ActivityFinalityBattle::Entrance {
namespace offsets {
struct FinalityBattleEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87625u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardPanel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BadgeService = 0x28u;
    static constexpr ::std::size_t kField_OnActivityClose = 0x30u;
    static constexpr ::std::size_t kField_m_RewardService = 0x38u;
    static constexpr ::std::size_t kField_m_LevelService = 0x40u;
    static constexpr ::std::size_t kField_m_Battles = 0x48u;
    static constexpr ::std::size_t kField_m_UIDispose_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnWindowShow_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RecordRepository = 0x60u;
    static constexpr ::std::size_t kField_m_LevelRepository = 0x68u;
    static constexpr ::std::size_t kField_m_RecordService = 0x70u;
    static constexpr ::std::size_t kField_m_Messenger = 0x78u;
    static constexpr ::std::size_t kField_m_WindowService = 0x80u;
    static constexpr ::std::size_t kField_m_ActivityService = 0x88u;
    static constexpr ::std::size_t kField_m_InitSelectIndex_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD612FC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6130D0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateInitSelectIndex = 0xD613760u;
    static constexpr ::std::uintptr_t kRva_m_GetRankOfBattleItem = 0xD613B60u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityCloseMessage = 0xD613BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIDispose = 0xD613C60u;
    static constexpr ::std::uintptr_t kRva_m_OnWindowShow = 0xD613CC0u;
    static constexpr ::std::uintptr_t kRva_get_UIDispose = 0xD613D50u;
    static constexpr ::std::uintptr_t kRva_set_UIDispose = 0xD613D60u;
    static constexpr ::std::uintptr_t kRva_get_OnWindowShow = 0xD613D70u;
    static constexpr ::std::uintptr_t kRva_set_OnWindowShow = 0xD613D80u;
    static constexpr ::std::uintptr_t kRva_add_OnActivityClose = 0xD613D90u;
    static constexpr ::std::uintptr_t kRva_remove_OnActivityClose = 0xD613DF0u;
    static constexpr ::std::uintptr_t kRva_get_Battles = 0xD613E50u;
    static constexpr ::std::uintptr_t kRva_get_InitSelectIndex = 0xD613F50u;
    static constexpr ::std::uintptr_t kRva_set_InitSelectIndex = 0xD613F60u;
    static constexpr ::std::uintptr_t kRva_get_RewardPanel = 0xD613F70u;
    static constexpr ::std::uintptr_t kRva_set_RewardPanel = 0xD613F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleEntranceViewModel_TypeDefinitionIndex = 87625u;
#pragma pack(push, 1)
class FinalityBattleEntranceViewModel : public ::Sofa::BaseViewModel {
public:
    using m_LevelRank = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceViewModel__m_LevelRank;
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel* m_RewardPanel_k_u_BackingField; // 0x20
    ::LNGHFLMPCFN* m_BadgeService; // 0x28
    ::System::Action* OnActivityClose; // 0x30
    ::IAKOBPGILAG* m_RewardService; // 0x38
    ::HNJNCGPBEJB* m_LevelService; // 0x40
    ::Il2CppList<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemViewModel*>* m_Battles; // 0x48
    ::Sofa::Core::SimpleCommand* m_UIDispose_k_u_BackingField; // 0x50
    ::Sofa::Core::SimpleCommand* m_OnWindowShow_k_u_BackingField; // 0x58
    ::EBGGEOGBOGN* m_RecordRepository; // 0x60
    ::COPMGEHDGNP* m_LevelRepository; // 0x68
    ::DMHHMEOEDAI* m_RecordService; // 0x70
    ::OBJANKHLNGO* m_Messenger; // 0x78
    ::BIOAHMPNJCH* m_WindowService; // 0x80
    ::OKIBHNGFOLI* m_ActivityService; // 0x88
    ::System::UInt32 m_InitSelectIndex_k_u_BackingField; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD612FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateInitSelectIndex = ::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CalculateInitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD613760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateInitSelectIndex"; using Fn = Fn_m_CalculateInitSelectIndex; };
    ::System::UInt32 m_CalculateInitSelectIndex(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRankOfBattleItem = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceViewModel__m_LevelRank (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemViewModel*, const ::MethodInfo*);
    struct Hook_m_GetRankOfBattleItem { static constexpr ::std::uintptr_t rva = 0xD613B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRankOfBattleItem"; using Fn = Fn_m_GetRankOfBattleItem; };
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceViewModel__m_LevelRank m_GetRankOfBattleItem(::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GETRANKOFBATTLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceViewModel__m_LevelRank (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GETRANKOFBATTLEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityCloseMessage = ::System::Void (*)(void*, ::KBCKKEDGIKN*, const ::MethodInfo*);
    struct Hook_m_OnActivityCloseMessage { static constexpr ::std::uintptr_t rva = 0xD613BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityCloseMessage"; using Fn = Fn_m_OnActivityCloseMessage; };
    ::System::Void m_OnActivityCloseMessage(::KBCKKEDGIKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBCKKEDGIKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xD613C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIDispose"; using Fn = Fn_m_OnUIDispose; };
    ::System::Void m_OnUIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONUIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONUIDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWindowShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnWindowShow { static constexpr ::std::uintptr_t rva = 0xD613CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWindowShow"; using Fn = Fn_m_OnWindowShow; };
    ::System::Void m_OnWindowShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIDispose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIDispose { static constexpr ::std::uintptr_t rva = 0xD613D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIDispose"; using Fn = Fn_get_UIDispose; };
    ::Sofa::Core::SimpleCommand* get_UIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_UIDISPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_UIDISPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIDispose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_UIDispose { static constexpr ::std::uintptr_t rva = 0xD613D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIDispose"; using Fn = Fn_set_UIDispose; };
    ::System::Void set_UIDispose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_UIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_UIDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnWindowShow = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnWindowShow { static constexpr ::std::uintptr_t rva = 0xD613D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnWindowShow"; using Fn = Fn_get_OnWindowShow; };
    ::Sofa::Core::SimpleCommand* get_OnWindowShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnWindowShow = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnWindowShow { static constexpr ::std::uintptr_t rva = 0xD613D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnWindowShow"; using Fn = Fn_set_OnWindowShow; };
    ::System::Void set_OnWindowShow(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_ONWINDOWSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_ONWINDOWSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD613D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnActivityClose"; using Fn = Fn_add_OnActivityClose; };
    ::System::Void add_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD613DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnActivityClose"; using Fn = Fn_remove_OnActivityClose; };
    ::System::Void remove_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Battles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Battles { static constexpr ::std::uintptr_t rva = 0xD613E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Battles"; using Fn = Fn_get_Battles; };
    ::Il2CppObject* get_Battles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_BATTLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_BATTLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitSelectIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD613F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitSelectIndex"; using Fn = Fn_get_InitSelectIndex; };
    ::System::UInt32 get_InitSelectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitSelectIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD613F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitSelectIndex"; using Fn = Fn_set_InitSelectIndex; };
    ::System::Void set_InitSelectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardPanel = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardPanel { static constexpr ::std::uintptr_t rva = 0xD613F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardPanel"; using Fn = Fn_get_RewardPanel; };
    ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel* get_RewardPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardPanel = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel*, const ::MethodInfo*);
    struct Hook_set_RewardPanel { static constexpr ::std::uintptr_t rva = 0xD613F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardPanel"; using Fn = Fn_set_RewardPanel; };
    ::System::Void set_RewardPanel(::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_REWARDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceRewardPanelViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEVIEWMODEL_SET_REWARDPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleEntranceViewModel) == 0x98, "FinalityBattleEntranceViewModel size mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_RewardPanel_k_u_BackingField) == 0x20, "FinalityBattleEntranceViewModel.m_RewardPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_BadgeService) == 0x28, "FinalityBattleEntranceViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, OnActivityClose) == 0x30, "FinalityBattleEntranceViewModel.OnActivityClose offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_RewardService) == 0x38, "FinalityBattleEntranceViewModel.m_RewardService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_LevelService) == 0x40, "FinalityBattleEntranceViewModel.m_LevelService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_Battles) == 0x48, "FinalityBattleEntranceViewModel.m_Battles offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_UIDispose_k_u_BackingField) == 0x50, "FinalityBattleEntranceViewModel.m_UIDispose_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_OnWindowShow_k_u_BackingField) == 0x58, "FinalityBattleEntranceViewModel.m_OnWindowShow_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_RecordRepository) == 0x60, "FinalityBattleEntranceViewModel.m_RecordRepository offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_LevelRepository) == 0x68, "FinalityBattleEntranceViewModel.m_LevelRepository offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_RecordService) == 0x70, "FinalityBattleEntranceViewModel.m_RecordService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_Messenger) == 0x78, "FinalityBattleEntranceViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_WindowService) == 0x80, "FinalityBattleEntranceViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_ActivityService) == 0x88, "FinalityBattleEntranceViewModel.m_ActivityService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceViewModel, m_InitSelectIndex_k_u_BackingField) == 0x90, "FinalityBattleEntranceViewModel.m_InitSelectIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Entrance
