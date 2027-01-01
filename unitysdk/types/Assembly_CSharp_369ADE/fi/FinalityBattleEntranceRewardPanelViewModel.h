#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD612B90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD612E60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWLIMITTIMEREWARDPAGE_OFFSET UNITYSDK_OFFSET(0xD612EB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD612F00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD612F10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARDPAGE_OFFSET UNITYSDK_OFFSET(0xD612F20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWLIMITTIMEREWARDPAGE_OFFSET UNITYSDK_OFFSET(0xD612F30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD612F40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD612F50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD612F60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD612F70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD612F80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD612F90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD612FA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD612FB0)

namespace RPG::Client::ActivityFinalityBattle::Entrance {
namespace offsets {
struct FinalityBattleEntranceRewardPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x10u;
    static constexpr ::std::size_t kField_m_ShowBadgeDialog_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BadgeService = 0x20u;
    static constexpr ::std::size_t kField_m_ShowLimitTimeRewardPage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RewardService = 0x30u;
    static constexpr ::std::size_t kField_m_IsShowBadgeButton_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsBadgeObtained_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_BadgeProgress_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD612B90u;
    static constexpr ::std::uintptr_t kRva_m_ShowBadgeDialog = 0xD612E60u;
    static constexpr ::std::uintptr_t kRva_m_ShowLimitTimeRewardPage = 0xD612EB0u;
    static constexpr ::std::uintptr_t kRva_get_ShowBadgeDialog = 0xD612F00u;
    static constexpr ::std::uintptr_t kRva_set_ShowBadgeDialog = 0xD612F10u;
    static constexpr ::std::uintptr_t kRva_get_ShowLimitTimeRewardPage = 0xD612F20u;
    static constexpr ::std::uintptr_t kRva_set_ShowLimitTimeRewardPage = 0xD612F30u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBadgeButton = 0xD612F40u;
    static constexpr ::std::uintptr_t kRva_set_IsShowBadgeButton = 0xD612F50u;
    static constexpr ::std::uintptr_t kRva_get_BadgeProgress = 0xD612F60u;
    static constexpr ::std::uintptr_t kRva_set_BadgeProgress = 0xD612F70u;
    static constexpr ::std::uintptr_t kRva_get_IsBadgeObtained = 0xD612F80u;
    static constexpr ::std::uintptr_t kRva_set_IsBadgeObtained = 0xD612F90u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD612FA0u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xD612FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleEntranceRewardPanelViewModel_TypeDefinitionIndex = 87624u;
#pragma pack(push, 1)
class FinalityBattleEntranceRewardPanelViewModel : public ::Il2CppObject {
public:
    ::BIOAHMPNJCH* m_WindowService; // 0x10
    ::Sofa::Core::SimpleCommand* m_ShowBadgeDialog_k_u_BackingField; // 0x18
    ::LNGHFLMPCFN* m_BadgeService; // 0x20
    ::Sofa::Core::SimpleCommand* m_ShowLimitTimeRewardPage_k_u_BackingField; // 0x28
    ::IAKOBPGILAG* m_RewardService; // 0x30
    ::System::Boolean m_IsShowBadgeButton_k_u_BackingField; // 0x38
    ::System::Boolean m_IsBadgeObtained_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single m_BadgeProgress_k_u_BackingField; // 0x3C
    ::System::UInt32 m_EndTimeStamp_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNGHFLMPCFN*, ::IAKOBPGILAG*, ::BIOAHMPNJCH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD612B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNGHFLMPCFN* a1, ::IAKOBPGILAG* a2, ::BIOAHMPNJCH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGHFLMPCFN*, ::IAKOBPGILAG*, ::BIOAHMPNJCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShowBadgeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD612E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBadgeDialog"; using Fn = Fn_m_ShowBadgeDialog; };
    ::System::Void m_ShowBadgeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWBADGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWBADGEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLimitTimeRewardPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLimitTimeRewardPage { static constexpr ::std::uintptr_t rva = 0xD612EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowLimitTimeRewardPage"; using Fn = Fn_m_ShowLimitTimeRewardPage; };
    ::System::Void m_ShowLimitTimeRewardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWLIMITTIMEREWARDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SHOWLIMITTIMEREWARDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBadgeDialog = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD612F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBadgeDialog"; using Fn = Fn_get_ShowBadgeDialog; };
    ::Sofa::Core::SimpleCommand* get_ShowBadgeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWBADGEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowBadgeDialog = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ShowBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD612F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowBadgeDialog"; using Fn = Fn_set_ShowBadgeDialog; };
    ::System::Void set_ShowBadgeDialog(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWBADGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWBADGEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowLimitTimeRewardPage = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLimitTimeRewardPage { static constexpr ::std::uintptr_t rva = 0xD612F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLimitTimeRewardPage"; using Fn = Fn_get_ShowLimitTimeRewardPage; };
    ::Sofa::Core::SimpleCommand* get_ShowLimitTimeRewardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARDPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_SHOWLIMITTIMEREWARDPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowLimitTimeRewardPage = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ShowLimitTimeRewardPage { static constexpr ::std::uintptr_t rva = 0xD612F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowLimitTimeRewardPage"; using Fn = Fn_set_ShowLimitTimeRewardPage; };
    ::System::Void set_ShowLimitTimeRewardPage(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWLIMITTIMEREWARDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_SHOWLIMITTIMEREWARDPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowBadgeButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD612F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBadgeButton"; using Fn = Fn_get_IsShowBadgeButton; };
    ::System::Boolean get_IsShowBadgeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowBadgeButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD612F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowBadgeButton"; using Fn = Fn_set_IsShowBadgeButton; };
    ::System::Void set_IsShowBadgeButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD612F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeProgress"; using Fn = Fn_get_BadgeProgress; };
    ::System::Single get_BadgeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD612F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeProgress"; using Fn = Fn_set_BadgeProgress; };
    ::System::Void set_BadgeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBadgeObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD612F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBadgeObtained"; using Fn = Fn_get_IsBadgeObtained; };
    ::System::Boolean get_IsBadgeObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBadgeObtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD612F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBadgeObtained"; using Fn = Fn_set_IsBadgeObtained; };
    ::System::Void set_IsBadgeObtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD612FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD612FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEREWARDPANELVIEWMODEL_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleEntranceRewardPanelViewModel) == 0x48, "FinalityBattleEntranceRewardPanelViewModel size mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_WindowService) == 0x10, "FinalityBattleEntranceRewardPanelViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_ShowBadgeDialog_k_u_BackingField) == 0x18, "FinalityBattleEntranceRewardPanelViewModel.m_ShowBadgeDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_BadgeService) == 0x20, "FinalityBattleEntranceRewardPanelViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_ShowLimitTimeRewardPage_k_u_BackingField) == 0x28, "FinalityBattleEntranceRewardPanelViewModel.m_ShowLimitTimeRewardPage_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_RewardService) == 0x30, "FinalityBattleEntranceRewardPanelViewModel.m_RewardService offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_IsShowBadgeButton_k_u_BackingField) == 0x38, "FinalityBattleEntranceRewardPanelViewModel.m_IsShowBadgeButton_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_IsBadgeObtained_k_u_BackingField) == 0x39, "FinalityBattleEntranceRewardPanelViewModel.m_IsBadgeObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_BadgeProgress_k_u_BackingField) == 0x3C, "FinalityBattleEntranceRewardPanelViewModel.m_BadgeProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceRewardPanelViewModel, m_EndTimeStamp_k_u_BackingField) == 0x40, "FinalityBattleEntranceRewardPanelViewModel.m_EndTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Entrance
