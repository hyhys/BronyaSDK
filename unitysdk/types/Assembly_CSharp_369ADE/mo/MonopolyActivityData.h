#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MONOPOLYACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87860)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xEC87870)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xEC879D0)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEPROGRESSREWARD_OFFSET UNITYSDK_OFFSET(0xEC87E90)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xEC87DD0)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEMBTIREPORTREWARD_OFFSET UNITYSDK_OFFSET(0xEC87D70)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKECONTRIBUTIONREWARD_OFFSET UNITYSDK_OFFSET(0xEC87EF0)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET UNITYSDK_OFFSET(0xEC87C80)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWDAILYREWARDHINTREDDOT_OFFSET UNITYSDK_OFFSET(0xEC87CF0)
#define RPG_CLIENT_MONOPOLYACTIVITYDATA_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xEC87FB0)

namespace RPG::Client {
namespace offsets {
struct MonopolyActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64217u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87860u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xEC87870u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsCanTakeReward = 0xEC879D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCanTakeProgressReward = 0xEC87E90u;
    static constexpr ::std::uintptr_t kRva_m_IsCanTakeQuestReward = 0xEC87DD0u;
    static constexpr ::std::uintptr_t kRva_m_IsCanTakeMBTIReportReward = 0xEC87D70u;
    static constexpr ::std::uintptr_t kRva_m_IsCanTakeContributionReward = 0xEC87EF0u;
    static constexpr ::std::uintptr_t kRva_IsShowGoToEveryDayRedDot = 0xEC87C80u;
    static constexpr ::std::uintptr_t kRva_m_IsShowDailyRewardHintRedDot = 0xEC87CF0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllRewardTaken = 0xEC87FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyActivityData_TypeDefinitionIndex = 64217u;
#pragma pack(push, 1)
class MonopolyActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xEC87870u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsCanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanTakeReward { static constexpr ::std::uintptr_t rva = 0xEC879D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanTakeReward"; using Fn = Fn_m_IsCanTakeReward; };
    ::System::Boolean m_IsCanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanTakeProgressReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanTakeProgressReward { static constexpr ::std::uintptr_t rva = 0xEC87E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanTakeProgressReward"; using Fn = Fn_m_IsCanTakeProgressReward; };
    ::System::Boolean m_IsCanTakeProgressReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEPROGRESSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEPROGRESSREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanTakeQuestReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanTakeQuestReward { static constexpr ::std::uintptr_t rva = 0xEC87DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanTakeQuestReward"; using Fn = Fn_m_IsCanTakeQuestReward; };
    ::System::Boolean m_IsCanTakeQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEQUESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanTakeMBTIReportReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanTakeMBTIReportReward { static constexpr ::std::uintptr_t rva = 0xEC87D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanTakeMBTIReportReward"; using Fn = Fn_m_IsCanTakeMBTIReportReward; };
    ::System::Boolean m_IsCanTakeMBTIReportReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEMBTIREPORTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKEMBTIREPORTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanTakeContributionReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanTakeContributionReward { static constexpr ::std::uintptr_t rva = 0xEC87EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanTakeContributionReward"; using Fn = Fn_m_IsCanTakeContributionReward; };
    ::System::Boolean m_IsCanTakeContributionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKECONTRIBUTIONREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISCANTAKECONTRIBUTIONREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowGoToEveryDayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGoToEveryDayRedDot { static constexpr ::std::uintptr_t rva = 0xEC87C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGoToEveryDayRedDot"; using Fn = Fn_IsShowGoToEveryDayRedDot; };
    ::System::Boolean IsShowGoToEveryDayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowDailyRewardHintRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowDailyRewardHintRedDot { static constexpr ::std::uintptr_t rva = 0xEC87CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowDailyRewardHintRedDot"; using Fn = Fn_m_IsShowDailyRewardHintRedDot; };
    ::System::Boolean m_IsShowDailyRewardHintRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWDAILYREWARDHINTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISSHOWDAILYREWARDHINTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xEC87FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllRewardTaken"; using Fn = Fn_m_IsAllRewardTaken; };
    ::System::Boolean m_IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYACTIVITYDATA_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYACTIVITYDATA_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyActivityData) == 0xA0, "MonopolyActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
