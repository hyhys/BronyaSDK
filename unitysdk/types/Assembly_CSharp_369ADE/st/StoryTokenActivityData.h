#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DailyLoginRewardActivityData.h"

#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5EB3C0)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ONSYNCDATA_OFFSET UNITYSDK_OFFSET(0xF5EB460)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF5EB560)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISREWARDTOKEN_OFFSET UNITYSDK_OFFSET(0xF5EB5F0)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_CANGETREWARD_OFFSET UNITYSDK_OFFSET(0xF5EB650)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF5EB6B0)
#define RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xF5EB710)

namespace RPG::Client::StoryToken {
namespace offsets {
struct StoryTokenActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77781u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NotDisplayInActivityPageIDList = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5EB3C0u;
    static constexpr ::std::uintptr_t kRva_OnSyncData = 0xF5EB460u;
    static constexpr int kSlot_OnSyncData = 53;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF5EB560u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_get_IsRewardToken = 0xF5EB5F0u;
    static constexpr ::std::uintptr_t kRva_get_CanGetReward = 0xF5EB650u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF5EB6B0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xF5EB710u;
    static constexpr int kSlot_get_IsDisplay = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryTokenActivityData_TypeDefinitionIndex = 77781u;
#pragma pack(push, 1)
class StoryTokenActivityData : public ::RPG::Client::DailyLoginRewardActivityData {
public:
    ::Il2CppList<::System::UInt32>* m_NotDisplayInActivityPageIDList; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5EB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSyncData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncData { static constexpr ::std::uintptr_t rva = 0xF5EB460u; static constexpr int slot = 53; static constexpr ::std::string_view name = "OnSyncData"; using Fn = Fn_OnSyncData; };
    ::System::Void OnSyncData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ONSYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ONSYNCDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF5EB560u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsRewardToken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardToken { static constexpr ::std::uintptr_t rva = 0xF5EB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardToken"; using Fn = Fn_get_IsRewardToken; };
    ::System::Boolean get_IsRewardToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISREWARDTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISREWARDTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanGetReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGetReward { static constexpr ::std::uintptr_t rva = 0xF5EB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGetReward"; using Fn = Fn_get_CanGetReward; };
    ::System::Boolean get_CanGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_CANGETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_CANGETREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF5EB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xF5EB710u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYTOKEN_STORYTOKENACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryTokenActivityData) == 0xB0, "StoryTokenActivityData size mismatch");
static_assert(offsetof(StoryTokenActivityData, m_NotDisplayInActivityPageIDList) == 0xA8, "StoryTokenActivityData.m_NotDisplayInActivityPageIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::StoryToken
