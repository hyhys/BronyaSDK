#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityStateEnum.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYSTATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD794320)
#define RPG_CLIENT_ACTIVITYSTATEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD795370)
#define RPG_CLIENT_ACTIVITYSTATEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD794280)
#define RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTREQUIREDMISSION_OFFSET UNITYSDK_OFFSET(0xD794490)
#define RPG_CLIENT_ACTIVITYSTATEDATA_ISINDELAYEDFOREXCHANGE_OFFSET UNITYSDK_OFFSET(0xD794540)
#define RPG_CLIENT_ACTIVITYSTATEDATA_GETCURSTATEENDTIME_OFFSET UNITYSDK_OFFSET(0xD794650)
#define RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTPREMISSIONS_OFFSET UNITYSDK_OFFSET(0xD794A20)
#define RPG_CLIENT_ACTIVITYSTATEDATA_INITCHECKERS_OFFSET UNITYSDK_OFFSET(0xD794330)
#define RPG_CLIENT_ACTIVITYSTATEDATA_REFRESHSTATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD794CB0)
#define RPG_CLIENT_ACTIVITYSTATEDATA_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xD795300)
#define RPG_CLIENT_ACTIVITYSTATEDATA_GET_CONDITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD795350)
#define RPG_CLIENT_ACTIVITYSTATEDATA_SET_CONDITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD795360)

namespace RPG::Client {
namespace offsets {
struct ActivityStateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64337u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerPanelRef = 0x10u;
    static constexpr ::std::size_t kField_m_P2IChecker = 0x18u;
    static constexpr ::std::size_t kField_m_L2PChecker = 0x20u;
    static constexpr ::std::size_t kField_m_ConditionConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurStateInternal = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_ForeverEndDateTime = 0xEF10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD794320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD795370u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD794280u;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMission = 0xD794490u;
    static constexpr ::std::uintptr_t kRva_IsInDelayedForExchange = 0xD794540u;
    static constexpr ::std::uintptr_t kRva_GetCurStateEndTime = 0xD794650u;
    static constexpr ::std::uintptr_t kRva_CollectPreMissions = 0xD794A20u;
    static constexpr ::std::uintptr_t kRva_m_InitCheckers = 0xD794330u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState_Internal = 0xD794CB0u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xD795300u;
    static constexpr ::std::uintptr_t kRva_get_ConditionConfig = 0xD795350u;
    static constexpr ::std::uintptr_t kRva_set_ConditionConfig = 0xD795360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStateData_TypeDefinitionIndex = 64337u;
#pragma pack(push, 1)
class ActivityStateData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityPanelData* m_OwnerPanelRef; // 0x10
    ::RPG::Client::ConditionChecker* m_P2IChecker; // 0x18
    ::RPG::Client::ConditionChecker* m_L2PChecker; // 0x20
    ::RPG::GameCore::ActivityPanelConditionRow* m_ConditionConfig_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityStateEnum m_CurStateInternal; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DateTimePro* StaticGet_m_ForeverEndDateTime() noexcept {
        return reinterpret_cast<::RPG::Client::DateTimePro*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStateData_TypeDefinitionIndex, 0xEF10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD794320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD795370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityStateData* (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD794280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityStateData* Create(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStateData* (*)(::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CollectRequiredMission = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CollectRequiredMission { static constexpr ::std::uintptr_t rva = 0xD794490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMission"; using Fn = Fn_CollectRequiredMission; };
    ::System::Void CollectRequiredMission(::Il2CppObject** a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTREQUIREDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTREQUIREDMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInDelayedForExchange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInDelayedForExchange { static constexpr ::std::uintptr_t rva = 0xD794540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInDelayedForExchange"; using Fn = Fn_IsInDelayedForExchange; };
    ::System::Boolean IsInDelayedForExchange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_ISINDELAYEDFOREXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_ISINDELAYEDFOREXCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurStateEndTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurStateEndTime { static constexpr ::std::uintptr_t rva = 0xD794650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStateEndTime"; using Fn = Fn_GetCurStateEndTime; };
    ::RPG::Client::DateTimePro GetCurStateEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_GETCURSTATEENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_GETCURSTATEENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectPreMissions = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectPreMissions { static constexpr ::std::uintptr_t rva = 0xD794A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectPreMissions"; using Fn = Fn_CollectPreMissions; };
    ::Il2CppList<::System::UInt32>* CollectPreMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTPREMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_COLLECTPREMISSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCheckers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCheckers { static constexpr ::std::uintptr_t rva = 0xD794330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCheckers"; using Fn = Fn_m_InitCheckers; };
    ::System::Void m_InitCheckers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_INITCHECKERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_INITCHECKERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshState_Internal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState_Internal { static constexpr ::std::uintptr_t rva = 0xD794CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState_Internal"; using Fn = Fn_m_RefreshState_Internal; };
    ::System::Void m_RefreshState_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_REFRESHSTATE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_REFRESHSTATE_INTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurState = ::RPG::Client::ActivityStateEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xD795300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::ActivityStateEnum get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStateEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionConfig = ::RPG::GameCore::ActivityPanelConditionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionConfig { static constexpr ::std::uintptr_t rva = 0xD795350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionConfig"; using Fn = Fn_get_ConditionConfig; };
    ::RPG::GameCore::ActivityPanelConditionRow* get_ConditionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_GET_CONDITIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityPanelConditionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_GET_CONDITIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionConfig = ::System::Void (*)(void*, ::RPG::GameCore::ActivityPanelConditionRow*, const ::MethodInfo*);
    struct Hook_set_ConditionConfig { static constexpr ::std::uintptr_t rva = 0xD795360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionConfig"; using Fn = Fn_set_ConditionConfig; };
    ::System::Void set_ConditionConfig(::RPG::GameCore::ActivityPanelConditionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTATEDATA_SET_CONDITIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityPanelConditionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTATEDATA_SET_CONDITIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStateData) == 0x38, "ActivityStateData size mismatch");
static_assert(offsetof(ActivityStateData, m_OwnerPanelRef) == 0x10, "ActivityStateData.m_OwnerPanelRef offset mismatch");
static_assert(offsetof(ActivityStateData, m_P2IChecker) == 0x18, "ActivityStateData.m_P2IChecker offset mismatch");
static_assert(offsetof(ActivityStateData, m_L2PChecker) == 0x20, "ActivityStateData.m_L2PChecker offset mismatch");
static_assert(offsetof(ActivityStateData, m_ConditionConfig_k_u_BackingField) == 0x28, "ActivityStateData.m_ConditionConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStateData, m_CurStateInternal) == 0x30, "ActivityStateData.m_CurStateInternal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
