#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALSUBMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F2360)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xE9F1250)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9F12A0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE9F1320)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xE9F13A0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_MISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE9F13F0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE9F14A0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE9F14F0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASSUBMITTED_OFFSET UNITYSDK_OFFSET(0xE9F1670)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xE9F1720)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9F17D0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_CANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE9F1920)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE9F1980)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASSTARTED_OFFSET UNITYSDK_OFFSET(0xE9F1AC0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASENDED_OFFSET UNITYSDK_OFFSET(0xE9F1B20)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xE9F19E0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE9F1B80)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE9F1C00)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ISFIRST_OFFSET UNITYSDK_OFFSET(0xE9F1C80)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ISLAST_OFFSET UNITYSDK_OFFSET(0xE9F1DF0)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE9F1F60)
#define RPG_CLIENT_MATERIALSUBMITTER_GET_HASSEENUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE9F2140)
#define RPG_CLIENT_MATERIALSUBMITTER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9F22A0)
#define RPG_CLIENT_MATERIALSUBMITTER_SUBMITMATERIAL_OFFSET UNITYSDK_OFFSET(0xE9F2370)
#define RPG_CLIENT_MATERIALSUBMITTER_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE9F2410)
#define RPG_CLIENT_MATERIALSUBMITTER_GETMATERIALIDS_OFFSET UNITYSDK_OFFSET(0xE9F24B0)
#define RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEENUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE9F25F0)
#define RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xE9F2780)
#define RPG_CLIENT_MATERIALSUBMITTER_EVALUATESTATE_OFFSET UNITYSDK_OFFSET(0xE9F1540)

namespace RPG::Client {
namespace offsets {
struct MaterialSubmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64380u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F2360u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE9F1250u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9F12A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE9F1320u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xE9F13A0u;
    static constexpr ::std::uintptr_t kRva_get_MissionData = 0xE9F13F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE9F14A0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE9F14F0u;
    static constexpr ::std::uintptr_t kRva_get_HasSubmitted = 0xE9F1670u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenReward = 0xE9F1720u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xE9F17D0u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeReward = 0xE9F1920u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xE9F1980u;
    static constexpr ::std::uintptr_t kRva_get_HasStarted = 0xE9F1AC0u;
    static constexpr ::std::uintptr_t kRva_get_HasEnded = 0xE9F1B20u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xE9F19E0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xE9F1B80u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xE9F1C00u;
    static constexpr ::std::uintptr_t kRva_get_IsFirst = 0xE9F1C80u;
    static constexpr ::std::uintptr_t kRva_get_IsLast = 0xE9F1DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE9F1F60u;
    static constexpr ::std::uintptr_t kRva_get_HasSeenUnlockEffect = 0xE9F2140u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9F22A0u;
    static constexpr ::std::uintptr_t kRva_SubmitMaterial = 0xE9F2370u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xE9F2410u;
    static constexpr ::std::uintptr_t kRva_GetMaterialIDs = 0xE9F24B0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeenUnlockEffect = 0xE9F25F0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xE9F2780u;
    static constexpr ::std::uintptr_t kRva_m_EvaluateState = 0xE9F1540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmitter_TypeDefinitionIndex = 64380u;
#pragma pack(push, 1)
class MaterialSubmitter : public ::Il2CppObject {
public:
    ::RPG::GameCore::MaterialSubmitterRow* m_Meta; // 0x10
    ::PNKOJKOOLNO* m_ServerAgent; // 0x18
    ::RPG::Client::MaterialSubmitterGroup* m_Owner; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MaterialSubmitterRow*, ::RPG::Client::MaterialSubmitterGroup*, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MaterialSubmitterRow* a1, ::RPG::Client::MaterialSubmitterGroup* a2, ::PNKOJKOOLNO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MaterialSubmitterRow*, ::RPG::Client::MaterialSubmitterGroup*, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE9F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9F12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MaterialSubmissionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE9F1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xE9F13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionData { static constexpr ::std::uintptr_t rva = 0xE9F13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionData"; using Fn = Fn_get_MissionData; };
    ::RPG::Client::MainMissionData* get_MissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_MISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_MISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE9F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MaterialSubmitterState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE9F14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MaterialSubmitterState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSubmitted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubmitted { static constexpr ::std::uintptr_t rva = 0xE9F1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSubmitted"; using Fn = Fn_get_HasSubmitted; };
    ::System::Boolean get_HasSubmitted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASSUBMITTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASSUBMITTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xE9F1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTakenReward"; using Fn = Fn_get_HasTakenReward; };
    ::System::Boolean get_HasTakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xE9F17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeReward { static constexpr ::std::uintptr_t rva = 0xE9F1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeReward"; using Fn = Fn_get_CanTakeReward; };
    ::System::Boolean get_CanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_CANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_CANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xE9F1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStarted { static constexpr ::std::uintptr_t rva = 0xE9F1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStarted"; using Fn = Fn_get_HasStarted; };
    ::System::Boolean get_HasStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEnded { static constexpr ::std::uintptr_t rva = 0xE9F1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEnded"; using Fn = Fn_get_HasEnded; };
    ::System::Boolean get_HasEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xE9F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE9F1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE9F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirst = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirst { static constexpr ::std::uintptr_t rva = 0xE9F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirst"; using Fn = Fn_get_IsFirst; };
    ::System::Boolean get_IsFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ISFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ISFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLast { static constexpr ::std::uintptr_t rva = 0xE9F1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLast"; using Fn = Fn_get_IsLast; };
    ::System::Boolean get_IsLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ISLAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ISLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE9F1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSeenUnlockEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSeenUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE9F2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSeenUnlockEffect"; using Fn = Fn_get_HasSeenUnlockEffect; };
    ::System::Boolean get_HasSeenUnlockEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GET_HASSEENUNLOCKEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GET_HASSEENUNLOCKEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MaterialSubmitter* (*)(::System::UInt32, ::RPG::Client::MaterialSubmitterGroup*, ::PNKOJKOOLNO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9F22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MaterialSubmitter* Create(::System::UInt32 a1, ::RPG::Client::MaterialSubmitterGroup* a2, ::PNKOJKOOLNO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitter* (*)(::System::UInt32, ::RPG::Client::MaterialSubmitterGroup*, ::PNKOJKOOLNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SubmitMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitMaterial { static constexpr ::std::uintptr_t rva = 0xE9F2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitMaterial"; using Fn = Fn_SubmitMaterial; };
    ::System::Void SubmitMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_SUBMITMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_SUBMITMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xE9F2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialIDs { static constexpr ::std::uintptr_t rva = 0xE9F24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialIDs"; using Fn = Fn_GetMaterialIDs; };
    ::Il2CppList<::System::UInt32>* GetMaterialIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_GETMATERIALIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_GETMATERIALIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeenUnlockEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeenUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE9F25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeenUnlockEffect"; using Fn = Fn_MarkHasSeenUnlockEffect; };
    ::System::Void MarkHasSeenUnlockEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEENUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEENUNLOCKEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xE9F2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EvaluateState = ::RPG::Client::MaterialSubmitterState (*)(void*, const ::MethodInfo*);
    struct Hook_m_EvaluateState { static constexpr ::std::uintptr_t rva = 0xE9F1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateState"; using Fn = Fn_m_EvaluateState; };
    ::RPG::Client::MaterialSubmitterState m_EvaluateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMITTER_EVALUATESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMITTER_EVALUATESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmitter) == 0x28, "MaterialSubmitter size mismatch");
static_assert(offsetof(MaterialSubmitter, m_Meta) == 0x10, "MaterialSubmitter.m_Meta offset mismatch");
static_assert(offsetof(MaterialSubmitter, m_ServerAgent) == 0x18, "MaterialSubmitter.m_ServerAgent offset mismatch");
static_assert(offsetof(MaterialSubmitter, m_Owner) == 0x20, "MaterialSubmitter.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
