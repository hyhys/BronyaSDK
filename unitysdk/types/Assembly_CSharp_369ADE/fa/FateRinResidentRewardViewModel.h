#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE275E70)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xE277D50)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REFRESHCLAIMEDCOUNTS_OFFSET UNITYSDK_OFFSET(0xE2766F0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_DECIDEINITSHOWTAB_OFFSET UNITYSDK_OFFSET(0xE277010)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xE277E00)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_STORYQUESTLIST_OFFSET UNITYSDK_OFFSET(0xE277EC0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_LONGTAILREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xE277DC0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABGROUPID_OFFSET UNITYSDK_OFFSET(0xE277ED0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABGROUPID_OFFSET UNITYSDK_OFFSET(0xE277EE0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABID_OFFSET UNITYSDK_OFFSET(0xE277EF0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABID_OFFSET UNITYSDK_OFFSET(0xE277F00)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ADD_ONQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xE277F10)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REMOVE_ONQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xE277F70)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xE277FD0)
#define RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xE277FE0)

namespace RPG::Client::FateRin::Reward {
namespace offsets {
struct FateRinResidentRewardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85439u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryQuestList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnUIDispose_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LongTailRewardItemList = 0x30u;
    static constexpr ::std::size_t kField_OnQuestGetReward = 0x38u;
    static constexpr ::std::size_t kField_m_InitTabID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_InitTabGroupID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE275E70u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestGetReward = 0xE277D50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshClaimedCounts = 0xE2766F0u;
    static constexpr ::std::uintptr_t kRva_m_DecideInitShowTab = 0xE277010u;
    static constexpr ::std::uintptr_t kRva_m_OnUIDispose = 0xE277E00u;
    static constexpr ::std::uintptr_t kRva_get_StoryQuestList = 0xE277EC0u;
    static constexpr ::std::uintptr_t kRva_get_LongTailRewardItemList = 0xE277DC0u;
    static constexpr ::std::uintptr_t kRva_get_InitTabGroupID = 0xE277ED0u;
    static constexpr ::std::uintptr_t kRva_set_InitTabGroupID = 0xE277EE0u;
    static constexpr ::std::uintptr_t kRva_get_InitTabID = 0xE277EF0u;
    static constexpr ::std::uintptr_t kRva_set_InitTabID = 0xE277F00u;
    static constexpr ::std::uintptr_t kRva_add_OnQuestGetReward = 0xE277F10u;
    static constexpr ::std::uintptr_t kRva_remove_OnQuestGetReward = 0xE277F70u;
    static constexpr ::std::uintptr_t kRva_get_OnUIDispose = 0xE277FD0u;
    static constexpr ::std::uintptr_t kRva_set_OnUIDispose = 0xE277FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinResidentRewardViewModel_TypeDefinitionIndex = 85439u;
#pragma pack(push, 1)
class FateRinResidentRewardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::Il2CppObject* m_StoryQuestList_k_u_BackingField; // 0x20
    ::CEEGMMCFCBG* m_OnUIDispose_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::FateRin::Reward::FateRinLongTailRewardItem>* m_LongTailRewardItemList; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnQuestGetReward; // 0x38
    ::System::UInt32 m_InitTabID_k_u_BackingField; // 0x40
    ::System::UInt32 m_InitTabGroupID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBEHJBOGLII*, ::MCPENPHEEFF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE275E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBEHJBOGLII* a1, ::MCPENPHEEFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBEHJBOGLII*, ::MCPENPHEEFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnQuestGetReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestGetReward { static constexpr ::std::uintptr_t rva = 0xE277D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestGetReward"; using Fn = Fn_m_OnQuestGetReward; };
    ::System::Void m_OnQuestGetReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONQUESTGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshClaimedCounts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshClaimedCounts { static constexpr ::std::uintptr_t rva = 0xE2766F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshClaimedCounts"; using Fn = Fn_m_RefreshClaimedCounts; };
    ::System::Void m_RefreshClaimedCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REFRESHCLAIMEDCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REFRESHCLAIMEDCOUNTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DecideInitShowTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DecideInitShowTab { static constexpr ::std::uintptr_t rva = 0xE277010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecideInitShowTab"; using Fn = Fn_m_DecideInitShowTab; };
    ::System::Void m_DecideInitShowTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_DECIDEINITSHOWTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_DECIDEINITSHOWTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xE277E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIDispose"; using Fn = Fn_m_OnUIDispose; };
    ::System::Void m_OnUIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONUIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ONUIDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryQuestList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryQuestList { static constexpr ::std::uintptr_t rva = 0xE277EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryQuestList"; using Fn = Fn_get_StoryQuestList; };
    ::Il2CppObject* get_StoryQuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_STORYQUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_STORYQUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailRewardItemList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailRewardItemList { static constexpr ::std::uintptr_t rva = 0xE277DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailRewardItemList"; using Fn = Fn_get_LongTailRewardItemList; };
    ::Il2CppObject* get_LongTailRewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_LONGTAILREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_LONGTAILREWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitTabGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitTabGroupID { static constexpr ::std::uintptr_t rva = 0xE277ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitTabGroupID"; using Fn = Fn_get_InitTabGroupID; };
    ::System::UInt32 get_InitTabGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitTabGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitTabGroupID { static constexpr ::std::uintptr_t rva = 0xE277EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitTabGroupID"; using Fn = Fn_set_InitTabGroupID; };
    ::System::Void set_InitTabGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitTabID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitTabID { static constexpr ::std::uintptr_t rva = 0xE277EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitTabID"; using Fn = Fn_get_InitTabID; };
    ::System::UInt32 get_InitTabID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_INITTABID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitTabID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitTabID { static constexpr ::std::uintptr_t rva = 0xE277F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitTabID"; using Fn = Fn_set_InitTabID; };
    ::System::Void set_InitTabID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_INITTABID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnQuestGetReward = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnQuestGetReward { static constexpr ::std::uintptr_t rva = 0xE277F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnQuestGetReward"; using Fn = Fn_add_OnQuestGetReward; };
    ::System::Void add_OnQuestGetReward(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ADD_ONQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_ADD_ONQUESTGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnQuestGetReward = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnQuestGetReward { static constexpr ::std::uintptr_t rva = 0xE277F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnQuestGetReward"; using Fn = Fn_remove_OnQuestGetReward; };
    ::System::Void remove_OnQuestGetReward(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REMOVE_ONQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_REMOVE_ONQUESTGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnUIDispose = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xE277FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUIDispose"; using Fn = Fn_get_OnUIDispose; };
    ::CEEGMMCFCBG* get_OnUIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_ONUIDISPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_GET_ONUIDISPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnUIDispose = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xE277FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnUIDispose"; using Fn = Fn_set_OnUIDispose; };
    ::System::Void set_OnUIDispose(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_ONUIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REWARD_FATERINRESIDENTREWARDVIEWMODEL_SET_ONUIDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinResidentRewardViewModel) == 0x48, "FateRinResidentRewardViewModel size mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, m_StoryQuestList_k_u_BackingField) == 0x20, "FateRinResidentRewardViewModel.m_StoryQuestList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, m_OnUIDispose_k_u_BackingField) == 0x28, "FateRinResidentRewardViewModel.m_OnUIDispose_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, m_LongTailRewardItemList) == 0x30, "FateRinResidentRewardViewModel.m_LongTailRewardItemList offset mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, OnQuestGetReward) == 0x38, "FateRinResidentRewardViewModel.OnQuestGetReward offset mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, m_InitTabID_k_u_BackingField) == 0x40, "FateRinResidentRewardViewModel.m_InitTabID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinResidentRewardViewModel, m_InitTabGroupID_k_u_BackingField) == 0x44, "FateRinResidentRewardViewModel.m_InitTabGroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Reward
