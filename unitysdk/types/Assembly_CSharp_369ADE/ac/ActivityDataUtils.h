#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYDATAUTILS_GETACTIVITYDISPLAYARRAYBYITEMCONFIGS_OFFSET UNITYSDK_OFFSET(0xD602CB0)
#define RPG_CLIENT_ACTIVITYDATAUTILS_GETSORTEDDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xD602E50)
#define RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET UNITYSDK_OFFSET(0xD602EE0)
#define RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET_2 UNITYSDK_OFFSET(0xD602F80)
#define RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET UNITYSDK_OFFSET(0xD603260)
#define RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xD603300)
#define RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWEARLYACCESSCLICKREDDOTTODAY_OFFSET UNITYSDK_OFFSET(0xD6035C0)
#define RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYTABCLICKREDDOT_OFFSET UNITYSDK_OFFSET(0xD603820)

namespace RPG::Client {
namespace offsets {
struct ActivityDataUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetActivityDisplayArrayByItemConfigs = 0xD602CB0u;
    static constexpr ::std::uintptr_t kRva_GetSortedDisplayItemList = 0xD602E50u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoClickRedDotToday = 0xD602EE0u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoClickRedDotToday_2 = 0xD602F80u;
    static constexpr ::std::uintptr_t kRva_UpdateDailyGotoClickRedDot = 0xD603260u;
    static constexpr ::std::uintptr_t kRva_UpdateDailyGotoClickRedDot_2 = 0xD603300u;
    static constexpr ::std::uintptr_t kRva_IsShowEarlyAccessClickRedDotToday = 0xD6035C0u;
    static constexpr ::std::uintptr_t kRva_UpdateDailyTabClickRedDot = 0xD603820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDataUtils_TypeDefinitionIndex = 64155u;
#pragma pack(push, 1)
class ActivityDataUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetActivityDisplayArrayByItemConfigs = ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_GetActivityDisplayArrayByItemConfigs { static constexpr ::std::uintptr_t rva = 0xD602CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityDisplayArrayByItemConfigs"; using Fn = Fn_GetActivityDisplayArrayByItemConfigs; };
    static ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* GetActivityDisplayArrayByItemConfigs(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_GETACTIVITYDISPLAYARRAYBYITEMCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_GETACTIVITYDISPLAYARRAYBYITEMCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortedDisplayItemList = ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_GetSortedDisplayItemList { static constexpr ::std::uintptr_t rva = 0xD602E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedDisplayItemList"; using Fn = Fn_GetSortedDisplayItemList; };
    static ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* GetSortedDisplayItemList(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_GETSORTEDDISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_GETSORTEDDISPLAYITEMLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsShowDailyGotoClickRedDotToday = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoClickRedDotToday { static constexpr ::std::uintptr_t rva = 0xD602EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoClickRedDotToday"; using Fn = Fn_IsShowDailyGotoClickRedDotToday; };
    static ::System::Boolean IsShowDailyGotoClickRedDotToday(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsShowDailyGotoClickRedDotToday_2 = ::System::Boolean (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoClickRedDotToday_2 { static constexpr ::std::uintptr_t rva = 0xD602F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoClickRedDotToday"; using Fn = Fn_IsShowDailyGotoClickRedDotToday_2; };
    static ::System::Boolean IsShowDailyGotoClickRedDotToday_2(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWDAILYGOTOCLICKREDDOTTODAY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDailyGotoClickRedDot = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateDailyGotoClickRedDot { static constexpr ::std::uintptr_t rva = 0xD603260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDailyGotoClickRedDot"; using Fn = Fn_UpdateDailyGotoClickRedDot; };
    static ::System::Void UpdateDailyGotoClickRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDailyGotoClickRedDot_2 = ::System::Void (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_UpdateDailyGotoClickRedDot_2 { static constexpr ::std::uintptr_t rva = 0xD603300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDailyGotoClickRedDot"; using Fn = Fn_UpdateDailyGotoClickRedDot_2; };
    static ::System::Void UpdateDailyGotoClickRedDot_2(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYGOTOCLICKREDDOT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsShowEarlyAccessClickRedDotToday = ::System::Boolean (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsShowEarlyAccessClickRedDotToday { static constexpr ::std::uintptr_t rva = 0xD6035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowEarlyAccessClickRedDotToday"; using Fn = Fn_IsShowEarlyAccessClickRedDotToday; };
    static ::System::Boolean IsShowEarlyAccessClickRedDotToday(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWEARLYACCESSCLICKREDDOTTODAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_ISSHOWEARLYACCESSCLICKREDDOTTODAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDailyTabClickRedDot = ::System::Void (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_UpdateDailyTabClickRedDot { static constexpr ::std::uintptr_t rva = 0xD603820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDailyTabClickRedDot"; using Fn = Fn_UpdateDailyTabClickRedDot; };
    static ::System::Void UpdateDailyTabClickRedDot(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYTABCLICKREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATAUTILS_UPDATEDAILYTABCLICKREDDOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDataUtils) == 0x10, "ActivityDataUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
