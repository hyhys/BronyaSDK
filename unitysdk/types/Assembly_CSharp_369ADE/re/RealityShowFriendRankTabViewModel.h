#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD787C00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ADD_CLICKED_OFFSET UNITYSDK_OFFSET(0xD787E10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_REMOVE_CLICKED_OFFSET UNITYSDK_OFFSET(0xD787E70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD787ED0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD787EE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD787EF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_TUTORIALGUIDEID_OFFSET UNITYSDK_OFFSET(0xD787F00)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD787F10)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD787F20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD787F30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xD787F40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISRANKREADY_OFFSET UNITYSDK_OFFSET(0xD787F50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISRANKREADY_OFFSET UNITYSDK_OFFSET(0xD787F60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRANK_OFFSET UNITYSDK_OFFSET(0xD787F70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD787FC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_RANK_OFFSET UNITYSDK_OFFSET(0xD787FD0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD787FE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD787FF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xD788000)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETRANK_OFFSET UNITYSDK_OFFSET(0xD788050)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD7880A0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFriendRankTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87591u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BadgeIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnClick_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_Clicked = 0x38u;
    static constexpr ::std::size_t kField_m_BreakCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_HasRecord_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_IsRankReady_k_u_BackingField = 0x46u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x47u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TutorialGuideID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD787C00u;
    static constexpr ::std::uintptr_t kRva_add_Clicked = 0xD787E10u;
    static constexpr ::std::uintptr_t kRva_remove_Clicked = 0xD787E70u;
    static constexpr ::std::uintptr_t kRva_get_OnClick = 0xD787ED0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xD787EE0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD787EF0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideID = 0xD787F00u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD787F10u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xD787F20u;
    static constexpr ::std::uintptr_t kRva_get_BreakCount = 0xD787F30u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0xD787F40u;
    static constexpr ::std::uintptr_t kRva_get_IsRankReady = 0xD787F50u;
    static constexpr ::std::uintptr_t kRva_set_IsRankReady = 0xD787F60u;
    static constexpr ::std::uintptr_t kRva_get_HasRank = 0xD787F70u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD787FC0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xD787FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xD787FE0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xD787FF0u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xD788000u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xD788050u;
    static constexpr ::std::uintptr_t kRva_m_OnClick = 0xD7880A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFriendRankTabViewModel_TypeDefinitionIndex = 87591u;
#pragma pack(push, 1)
class RealityShowFriendRankTabViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::String* m_BadgeIconPath_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_OnClick_k_u_BackingField; // 0x30
    ::Il2CppObject* Clicked; // 0x38
    ::System::UInt32 m_BreakCount_k_u_BackingField; // 0x40
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x44
    ::System::Boolean m_HasRecord_k_u_BackingField; // 0x45
    ::System::Boolean m_IsRankReady_k_u_BackingField; // 0x46
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x47
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x48
    ::System::UInt32 m_TutorialGuideID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::System::Boolean, ::EDDKLMGIMFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD787C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::System::Boolean a2, ::EDDKLMGIMFP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::System::Boolean, ::EDDKLMGIMFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_Clicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Clicked { static constexpr ::std::uintptr_t rva = 0xD787E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Clicked"; using Fn = Fn_add_Clicked; };
    ::System::Void add_Clicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ADD_CLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ADD_CLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Clicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Clicked { static constexpr ::std::uintptr_t rva = 0xD787E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Clicked"; using Fn = Fn_remove_Clicked; };
    ::System::Void remove_Clicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_REMOVE_CLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_REMOVE_CLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnClick = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClick { static constexpr ::std::uintptr_t rva = 0xD787ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClick"; using Fn = Fn_get_OnClick; };
    ::Sofa::Core::SimpleCommand* get_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xD787EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD787EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialGuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideID { static constexpr ::std::uintptr_t rva = 0xD787F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideID"; using Fn = Fn_get_TutorialGuideID; };
    ::System::UInt32 get_TutorialGuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_TUTORIALGUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_TUTORIALGUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD787F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xD787F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakCount { static constexpr ::std::uintptr_t rva = 0xD787F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakCount"; using Fn = Fn_get_BreakCount; };
    ::System::UInt32 get_BreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xD787F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRankReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankReady { static constexpr ::std::uintptr_t rva = 0xD787F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRankReady"; using Fn = Fn_get_IsRankReady; };
    ::System::Boolean get_IsRankReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISRANKREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISRANKREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRankReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRankReady { static constexpr ::std::uintptr_t rva = 0xD787F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRankReady"; using Fn = Fn_set_IsRankReady; };
    ::System::Void set_IsRankReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISRANKREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISRANKREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRank = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRank { static constexpr ::std::uintptr_t rva = 0xD787F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRank"; using Fn = Fn_get_HasRank; };
    ::System::Boolean get_HasRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_HASRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD787FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xD787FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xD787FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xD787FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xD788000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xD788050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClick { static constexpr ::std::uintptr_t rva = 0xD7880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClick"; using Fn = Fn_m_OnClick; };
    ::System::Void m_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKTABVIEWMODEL_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFriendRankTabViewModel) == 0x58, "RealityShowFriendRankTabViewModel size mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_IconPath_k_u_BackingField) == 0x20, "RealityShowFriendRankTabViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_BadgeIconPath_k_u_BackingField) == 0x28, "RealityShowFriendRankTabViewModel.m_BadgeIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_OnClick_k_u_BackingField) == 0x30, "RealityShowFriendRankTabViewModel.m_OnClick_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, Clicked) == 0x38, "RealityShowFriendRankTabViewModel.Clicked offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_BreakCount_k_u_BackingField) == 0x40, "RealityShowFriendRankTabViewModel.m_BreakCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_IsUnlocked_k_u_BackingField) == 0x44, "RealityShowFriendRankTabViewModel.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_HasRecord_k_u_BackingField) == 0x45, "RealityShowFriendRankTabViewModel.m_HasRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_IsRankReady_k_u_BackingField) == 0x46, "RealityShowFriendRankTabViewModel.m_IsRankReady_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_IsSelected_k_u_BackingField) == 0x47, "RealityShowFriendRankTabViewModel.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_Rank_k_u_BackingField) == 0x48, "RealityShowFriendRankTabViewModel.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_TutorialGuideID_k_u_BackingField) == 0x4C, "RealityShowFriendRankTabViewModel.m_TutorialGuideID_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFriendRankTabViewModel, m_ChallengeID_k_u_BackingField) == 0x50, "RealityShowFriendRankTabViewModel.m_ChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
