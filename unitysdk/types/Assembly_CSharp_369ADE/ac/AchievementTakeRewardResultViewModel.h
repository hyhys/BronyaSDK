#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD552700)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD552530)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD552770)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD552780)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xD552790)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xD5527A0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD5527B0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD5527C0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_LISTVIEWITEMS_OFFSET UNITYSDK_OFFSET(0xD5527D0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_LISTVIEWITEMS_OFFSET UNITYSDK_OFFSET(0xD5527E0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILD_OFFSET UNITYSDK_OFFSET(0xD552710)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDREWARDINFO_OFFSET UNITYSDK_OFFSET(0xD5527F0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_MERGEREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD553470)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDLISTVIEW_OFFSET UNITYSDK_OFFSET(0xD552CE0)

namespace RPG::Client::Achievement {
namespace offsets {
struct AchievementTakeRewardResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88348u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListViewItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HCoinIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HCoinTotalCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD552700u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD552530u;
    static constexpr ::std::uintptr_t kRva_get_HCoinTotalCount = 0xD552770u;
    static constexpr ::std::uintptr_t kRva_set_HCoinTotalCount = 0xD552780u;
    static constexpr ::std::uintptr_t kRva_get_HCoinIconPath = 0xD552790u;
    static constexpr ::std::uintptr_t kRva_set_HCoinIconPath = 0xD5527A0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xD5527B0u;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0xD5527C0u;
    static constexpr ::std::uintptr_t kRva_get_ListViewItems = 0xD5527D0u;
    static constexpr ::std::uintptr_t kRva_set_ListViewItems = 0xD5527E0u;
    static constexpr ::std::uintptr_t kRva_m_Build = 0xD552710u;
    static constexpr ::std::uintptr_t kRva_m_BuildRewardInfo = 0xD5527F0u;
    static constexpr ::std::uintptr_t kRva_m_MergeRewardItems = 0xD553470u;
    static constexpr ::std::uintptr_t kRva_m_BuildListView = 0xD552CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementTakeRewardResultViewModel_TypeDefinitionIndex = 88348u;
#pragma pack(push, 1)
class AchievementTakeRewardResultViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>* m_ListViewItems_k_u_BackingField; // 0x10
    ::System::String* m_HCoinIconPath_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems_k_u_BackingField; // 0x20
    ::System::UInt32 m_HCoinTotalCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD552700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* (*)(::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD552530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* Create(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* (*)(::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HCoinTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HCoinTotalCount { static constexpr ::std::uintptr_t rva = 0xD552770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HCoinTotalCount"; using Fn = Fn_get_HCoinTotalCount; };
    ::System::UInt32 get_HCoinTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HCoinTotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HCoinTotalCount { static constexpr ::std::uintptr_t rva = 0xD552780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HCoinTotalCount"; using Fn = Fn_set_HCoinTotalCount; };
    ::System::Void set_HCoinTotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINTOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINTOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HCoinIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HCoinIconPath { static constexpr ::std::uintptr_t rva = 0xD552790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HCoinIconPath"; using Fn = Fn_get_HCoinIconPath; };
    ::System::String* get_HCoinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_HCOINICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HCoinIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HCoinIconPath { static constexpr ::std::uintptr_t rva = 0xD5527A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HCoinIconPath"; using Fn = Fn_set_HCoinIconPath; };
    ::System::Void set_HCoinIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_HCOINICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xD5527B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0xD5527C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListViewItems = ::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListViewItems { static constexpr ::std::uintptr_t rva = 0xD5527D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListViewItems"; using Fn = Fn_get_ListViewItems; };
    ::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>* get_ListViewItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_LISTVIEWITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_GET_LISTVIEWITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ListViewItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>*, const ::MethodInfo*);
    struct Hook_set_ListViewItems { static constexpr ::std::uintptr_t rva = 0xD5527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListViewItems"; using Fn = Fn_set_ListViewItems; };
    ::System::Void set_ListViewItems(::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_LISTVIEWITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Achievement::IAchievementBatchRewardListViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_SET_LISTVIEWITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Build = ::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_m_Build { static constexpr ::std::uintptr_t rva = 0xD552710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Build"; using Fn = Fn_m_Build; };
    ::System::Void m_Build(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildRewardInfo = ::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_m_BuildRewardInfo { static constexpr ::std::uintptr_t rva = 0xD5527F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRewardInfo"; using Fn = Fn_m_BuildRewardInfo; };
    ::System::Void m_BuildRewardInfo(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDREWARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDREWARDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeRewardItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MergeRewardItems { static constexpr ::std::uintptr_t rva = 0xD553470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeRewardItems"; using Fn = Fn_m_MergeRewardItems; };
    ::System::Void m_MergeRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_MERGEREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_MERGEREWARDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildListView = ::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_m_BuildListView { static constexpr ::std::uintptr_t rva = 0xD552CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildListView"; using Fn = Fn_m_BuildListView; };
    ::System::Void m_BuildListView(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTTAKEREWARDRESULTVIEWMODEL_BUILDLISTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementTakeRewardResultViewModel) == 0x30, "AchievementTakeRewardResultViewModel size mismatch");
static_assert(offsetof(AchievementTakeRewardResultViewModel, m_ListViewItems_k_u_BackingField) == 0x10, "AchievementTakeRewardResultViewModel.m_ListViewItems_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementTakeRewardResultViewModel, m_HCoinIconPath_k_u_BackingField) == 0x18, "AchievementTakeRewardResultViewModel.m_HCoinIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementTakeRewardResultViewModel, m_RewardItems_k_u_BackingField) == 0x20, "AchievementTakeRewardResultViewModel.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementTakeRewardResultViewModel, m_HCoinTotalCount_k_u_BackingField) == 0x28, "AchievementTakeRewardResultViewModel.m_HCoinTotalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Achievement
