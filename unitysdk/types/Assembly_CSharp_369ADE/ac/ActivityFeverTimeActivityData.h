#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD60A6C0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD60A6D0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xD60ABC0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD60B0B0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xD60A790)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD60AF20)
#define RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD60AFD0)

namespace RPG::Client {
namespace offsets {
struct ActivityFeverTimeActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64157u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD60A6C0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD60A6D0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xD60ABC0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xD60B0B0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_m_HaveRewardNotTaken = 0xD60A790u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsChallenged = 0xD60AF20u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsUnLock = 0xD60AFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeActivityData_TypeDefinitionIndex = 64157u;
#pragma pack(push, 1)
class ActivityFeverTimeActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD60A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD60A6D0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xD60ABC0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD60B0B0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_HaveRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HaveRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xD60A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveRewardNotTaken"; using Fn = Fn_m_HaveRewardNotTaken; };
    ::System::Boolean m_HaveRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsChallenged = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsChallenged { static constexpr ::std::uintptr_t rva = 0xD60AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsChallenged"; using Fn = Fn_m_CheckIsChallenged; };
    ::System::Boolean m_CheckIsChallenged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISCHALLENGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsUnLock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsUnLock { static constexpr ::std::uintptr_t rva = 0xD60AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsUnLock"; using Fn = Fn_m_CheckIsUnLock; };
    ::System::Boolean m_CheckIsUnLock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEACTIVITYDATA_CHECKISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeActivityData) == 0xA0, "ActivityFeverTimeActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
