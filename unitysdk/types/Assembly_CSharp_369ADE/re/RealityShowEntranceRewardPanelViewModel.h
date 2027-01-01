#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD783E20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET UNITYSDK_OFFSET(0xD784000)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET UNITYSDK_OFFSET(0xD784060)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7840C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET UNITYSDK_OFFSET(0xD784120)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD784180)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD784190)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_LIMITTIMEREWARDENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD7841A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEINFO_OFFSET UNITYSDK_OFFSET(0xD7841B0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARD_OFFSET UNITYSDK_OFFSET(0xD7841C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7841D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWBADGEINFO_OFFSET UNITYSDK_OFFSET(0xD784220)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWLIMITTIMEREWARD_OFFSET UNITYSDK_OFFSET(0xD784280)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowEntranceRewardPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87585u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowBadgeInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowLimitTimeReward_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LimitTimeRewardRequested = 0x20u;
    static constexpr ::std::size_t kField_BadgeInfoRequested = 0x28u;
    static constexpr ::std::size_t kField_m_BadgeProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsBadgeObtained_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_LimitTimeRewardEndTimeStamp_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD783E20u;
    static constexpr ::std::uintptr_t kRva_add_BadgeInfoRequested = 0xD784000u;
    static constexpr ::std::uintptr_t kRva_remove_BadgeInfoRequested = 0xD784060u;
    static constexpr ::std::uintptr_t kRva_add_LimitTimeRewardRequested = 0xD7840C0u;
    static constexpr ::std::uintptr_t kRva_remove_LimitTimeRewardRequested = 0xD784120u;
    static constexpr ::std::uintptr_t kRva_get_BadgeProgress = 0xD784180u;
    static constexpr ::std::uintptr_t kRva_get_IsBadgeObtained = 0xD784190u;
    static constexpr ::std::uintptr_t kRva_get_LimitTimeRewardEndTimeStamp = 0xD7841A0u;
    static constexpr ::std::uintptr_t kRva_get_ShowBadgeInfo = 0xD7841B0u;
    static constexpr ::std::uintptr_t kRva_get_ShowLimitTimeReward = 0xD7841C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7841D0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowBadgeInfo = 0xD784220u;
    static constexpr ::std::uintptr_t kRva_m_OnShowLimitTimeReward = 0xD784280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowEntranceRewardPanelViewModel_TypeDefinitionIndex = 87585u;
#pragma pack(push, 1)
class RealityShowEntranceRewardPanelViewModel : public ::Il2CppObject {
public:
    ::Sofa::Core::SimpleCommand* m_ShowBadgeInfo_k_u_BackingField; // 0x10
    ::Sofa::Core::SimpleCommand* m_ShowLimitTimeReward_k_u_BackingField; // 0x18
    ::System::Action* LimitTimeRewardRequested; // 0x20
    ::System::Action* BadgeInfoRequested; // 0x28
    ::System::Single m_BadgeProgress_k_u_BackingField; // 0x30
    ::System::Boolean m_IsBadgeObtained_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 m_LimitTimeRewardEndTimeStamp_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD783E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHHBMBIDKIC* a1, ::MINAKLCBJMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_BadgeInfoRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_BadgeInfoRequested { static constexpr ::std::uintptr_t rva = 0xD784000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BadgeInfoRequested"; using Fn = Fn_add_BadgeInfoRequested; };
    ::System::Void add_BadgeInfoRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BadgeInfoRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_BadgeInfoRequested { static constexpr ::std::uintptr_t rva = 0xD784060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BadgeInfoRequested"; using Fn = Fn_remove_BadgeInfoRequested; };
    ::System::Void remove_BadgeInfoRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_LimitTimeRewardRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_LimitTimeRewardRequested { static constexpr ::std::uintptr_t rva = 0xD7840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_LimitTimeRewardRequested"; using Fn = Fn_add_LimitTimeRewardRequested; };
    ::System::Void add_LimitTimeRewardRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_LimitTimeRewardRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_LimitTimeRewardRequested { static constexpr ::std::uintptr_t rva = 0xD784120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_LimitTimeRewardRequested"; using Fn = Fn_remove_LimitTimeRewardRequested; };
    ::System::Void remove_LimitTimeRewardRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD784180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeProgress"; using Fn = Fn_get_BadgeProgress; };
    ::System::Single get_BadgeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBadgeObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD784190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBadgeObtained"; using Fn = Fn_get_IsBadgeObtained; };
    ::System::Boolean get_IsBadgeObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitTimeRewardEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitTimeRewardEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD7841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitTimeRewardEndTimeStamp"; using Fn = Fn_get_LimitTimeRewardEndTimeStamp; };
    ::System::UInt32 get_LimitTimeRewardEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_LIMITTIMEREWARDENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_LIMITTIMEREWARDENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBadgeInfo = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBadgeInfo { static constexpr ::std::uintptr_t rva = 0xD7841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBadgeInfo"; using Fn = Fn_get_ShowBadgeInfo; };
    ::Sofa::Core::SimpleCommand* get_ShowBadgeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowLimitTimeReward = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLimitTimeReward { static constexpr ::std::uintptr_t rva = 0xD7841C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLimitTimeReward"; using Fn = Fn_get_ShowLimitTimeReward; };
    ::Sofa::Core::SimpleCommand* get_ShowLimitTimeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7841D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowBadgeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowBadgeInfo { static constexpr ::std::uintptr_t rva = 0xD784220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowBadgeInfo"; using Fn = Fn_m_OnShowBadgeInfo; };
    ::System::Void m_OnShowBadgeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWBADGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWBADGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowLimitTimeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowLimitTimeReward { static constexpr ::std::uintptr_t rva = 0xD784280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowLimitTimeReward"; using Fn = Fn_m_OnShowLimitTimeReward; };
    ::System::Void m_OnShowLimitTimeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWLIMITTIMEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEREWARDPANELVIEWMODEL_ONSHOWLIMITTIMEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowEntranceRewardPanelViewModel) == 0x40, "RealityShowEntranceRewardPanelViewModel size mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, m_ShowBadgeInfo_k_u_BackingField) == 0x10, "RealityShowEntranceRewardPanelViewModel.m_ShowBadgeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, m_ShowLimitTimeReward_k_u_BackingField) == 0x18, "RealityShowEntranceRewardPanelViewModel.m_ShowLimitTimeReward_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, LimitTimeRewardRequested) == 0x20, "RealityShowEntranceRewardPanelViewModel.LimitTimeRewardRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, BadgeInfoRequested) == 0x28, "RealityShowEntranceRewardPanelViewModel.BadgeInfoRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, m_BadgeProgress_k_u_BackingField) == 0x30, "RealityShowEntranceRewardPanelViewModel.m_BadgeProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, m_IsBadgeObtained_k_u_BackingField) == 0x34, "RealityShowEntranceRewardPanelViewModel.m_IsBadgeObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceRewardPanelViewModel, m_LimitTimeRewardEndTimeStamp_k_u_BackingField) == 0x38, "RealityShowEntranceRewardPanelViewModel.m_LimitTimeRewardEndTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
