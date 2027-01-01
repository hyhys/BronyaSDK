#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xD705360)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xD7053A0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD7053B0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xD7054E0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0xD705540)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONNAME_OFFSET UNITYSDK_OFFSET(0xD7055A0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_TRACKICONPATH_OFFSET UNITYSDK_OFFSET(0xD705650)
#define RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD705440)

namespace RPG::Client {
namespace offsets {
struct ActivityLightConeMissionCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64259u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionData = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD705360u;
    static constexpr ::std::uintptr_t kRva_get_ConditionID = 0xD7053A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD7053B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xD7054E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClose = 0xD705540u;
    static constexpr ::std::uintptr_t kRva_get_MissionName = 0xD7055A0u;
    static constexpr ::std::uintptr_t kRva_get_TrackIconPath = 0xD705650u;
    static constexpr ::std::uintptr_t kRva_get_MissionData = 0xD705440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLightConeMissionCondition_TypeDefinitionIndex = 64259u;
#pragma pack(push, 1)
class ActivityLightConeMissionCondition : public ::Il2CppObject {
public:
    ::RPG::Client::MainMissionData* m_MissionData; // 0x10
    ::System::UInt32 m_ConditionID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD705360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionID { static constexpr ::std::uintptr_t rva = 0xD7053A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionID"; using Fn = Fn_get_ConditionID; };
    ::System::UInt32 get_ConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_CONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_CONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD7053B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xD7054E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClose { static constexpr ::std::uintptr_t rva = 0xD705540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClose"; using Fn = Fn_get_IsClose; };
    ::System::Boolean get_IsClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_ISCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionName { static constexpr ::std::uintptr_t rva = 0xD7055A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionName"; using Fn = Fn_get_MissionName; };
    ::RPG::Client::TextID get_MissionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIconPath { static constexpr ::std::uintptr_t rva = 0xD705650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIconPath"; using Fn = Fn_get_TrackIconPath; };
    ::System::String* get_TrackIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_TRACKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_TRACKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionData { static constexpr ::std::uintptr_t rva = 0xD705440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionData"; using Fn = Fn_get_MissionData; };
    ::RPG::Client::MainMissionData* get_MissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEMISSIONCONDITION_GET_MISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLightConeMissionCondition) == 0x20, "ActivityLightConeMissionCondition size mismatch");
static_assert(offsetof(ActivityLightConeMissionCondition, m_MissionData) == 0x10, "ActivityLightConeMissionCondition.m_MissionData offset mismatch");
static_assert(offsetof(ActivityLightConeMissionCondition, m_ConditionID_k_u_BackingField) == 0x18, "ActivityLightConeMissionCondition.m_ConditionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
