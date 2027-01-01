#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD802900)
#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD802910)
#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xD802D80)
#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD802A40)
#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVENEWUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xD802BC0)
#define RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xD802B10)

namespace RPG::Client {
namespace offsets {
struct ActivityTelevisionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64159u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD802900u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD802910u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEndedCustom = 0xD802D80u;
    static constexpr int kSlot_m_OnActivityEndedCustom = 39;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD802A40u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_m_HaveNewUnlockLevel = 0xD802BC0u;
    static constexpr ::std::uintptr_t kRva_m_HaveRewardNotTaken = 0xD802B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionActivityData_TypeDefinitionIndex = 64159u;
#pragma pack(push, 1)
class ActivityTelevisionActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::ActivityTelevisionActivityData__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD802900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD802910u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_OnActivityEndedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityEndedCustom { static constexpr ::std::uintptr_t rva = 0xD802D80u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnActivityEndedCustom"; using Fn = Fn_m_OnActivityEndedCustom; };
    ::System::Void m_OnActivityEndedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityEndedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD802A40u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_m_HaveNewUnlockLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HaveNewUnlockLevel { static constexpr ::std::uintptr_t rva = 0xD802BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveNewUnlockLevel"; using Fn = Fn_m_HaveNewUnlockLevel; };
    ::System::Boolean m_HaveNewUnlockLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVENEWUNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVENEWUNLOCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HaveRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HaveRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xD802B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveRewardNotTaken"; using Fn = Fn_m_HaveRewardNotTaken; };
    ::System::Boolean m_HaveRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionActivityData) == 0xA0, "ActivityTelevisionActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
