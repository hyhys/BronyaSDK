#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7331D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF7314D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF7331E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_UPDATESTEPLIST_OFFSET UNITYSDK_OFFSET(0xF739450)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ISANYSTEPCANBUILD_OFFSET UNITYSDK_OFFSET(0xF739B10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CLEARSTEPREDDOT_OFFSET UNITYSDK_OFFSET(0xF732510)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOLIST_OFFSET UNITYSDK_OFFSET(0xF739FE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_REMOVEALLFINISHSTEPINFO_OFFSET UNITYSDK_OFFSET(0xF73A0A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNCSTEPINFOS_OFFSET UNITYSDK_OFFSET(0xF738D00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOBYSTEPID_OFFSET UNITYSDK_OFFSET(0xF739760)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ONSTEPSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xF7399B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_GOALID_OFFSET UNITYSDK_OFFSET(0xF73A2C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SET_GOALID_OFFSET UNITYSDK_OFFSET(0xF73A2D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF73A2E0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildGoalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77702u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StepInfoList = 0x10u;
    static constexpr ::std::size_t kField_m_GoalID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7331D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF7314D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF7331E0u;
    static constexpr ::std::uintptr_t kRva_UpdateStepList = 0xF739450u;
    static constexpr ::std::uintptr_t kRva_IsAnyStepCanBuild = 0xF739B10u;
    static constexpr ::std::uintptr_t kRva_ClearStepRedDot = 0xF732510u;
    static constexpr ::std::uintptr_t kRva_GetStepInfoList = 0xF739FE0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllFinishStepInfo = 0xF73A0A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncStepInfos = 0xF738D00u;
    static constexpr ::std::uintptr_t kRva_m_GetStepInfoByStepID = 0xF739760u;
    static constexpr ::std::uintptr_t kRva_m_OnStepStateChanged = 0xF7399B0u;
    static constexpr ::std::uintptr_t kRva_get_GoalID = 0xF73A2C0u;
    static constexpr ::std::uintptr_t kRva_set_GoalID = 0xF73A2D0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF73A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildGoalData_TypeDefinitionIndex = 77702u;
#pragma pack(push, 1)
class TrainPartyBuildGoalData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildStepInfo*>* m_StepInfoList; // 0x10
    ::System::UInt32 m_GoalID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7331D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPLKBFMCGLD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF7314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPLKBFMCGLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPLKBFMCGLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CGKPFHIANDF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF7331E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CGKPFHIANDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGKPFHIANDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStepList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateStepList { static constexpr ::std::uintptr_t rva = 0xF739450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStepList"; using Fn = Fn_UpdateStepList; };
    ::System::Void UpdateStepList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_UPDATESTEPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_UPDATESTEPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAnyStepCanBuild = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAnyStepCanBuild { static constexpr ::std::uintptr_t rva = 0xF739B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyStepCanBuild"; using Fn = Fn_IsAnyStepCanBuild; };
    ::System::Boolean IsAnyStepCanBuild(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ISANYSTEPCANBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ISANYSTEPCANBUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearStepRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearStepRedDot { static constexpr ::std::uintptr_t rva = 0xF732510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStepRedDot"; using Fn = Fn_ClearStepRedDot; };
    ::System::Void ClearStepRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CLEARSTEPREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_CLEARSTEPREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStepInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildStepInfo*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStepInfoList { static constexpr ::std::uintptr_t rva = 0xF739FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStepInfoList"; using Fn = Fn_GetStepInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildStepInfo*>* GetStepInfoList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildStepInfo*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllFinishStepInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllFinishStepInfo { static constexpr ::std::uintptr_t rva = 0xF73A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllFinishStepInfo"; using Fn = Fn_RemoveAllFinishStepInfo; };
    ::System::Void RemoveAllFinishStepInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_REMOVEALLFINISHSTEPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_REMOVEALLFINISHSTEPINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStepInfos = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStepInfos { static constexpr ::std::uintptr_t rva = 0xF738D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStepInfos"; using Fn = Fn_m_SyncStepInfos; };
    ::System::Void m_SyncStepInfos(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNCSTEPINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SYNCSTEPINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStepInfoByStepID = ::RPG::Client::TrainParty::TrainPartyBuildStepInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetStepInfoByStepID { static constexpr ::std::uintptr_t rva = 0xF739760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStepInfoByStepID"; using Fn = Fn_m_GetStepInfoByStepID; };
    ::RPG::Client::TrainParty::TrainPartyBuildStepInfo* m_GetStepInfoByStepID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOBYSTEPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildStepInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GETSTEPINFOBYSTEPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStepStateChanged = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*);
    struct Hook_m_OnStepStateChanged { static constexpr ::std::uintptr_t rva = 0xF7399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStepStateChanged"; using Fn = Fn_m_OnStepStateChanged; };
    ::System::Void m_OnStepStateChanged(::RPG::Client::TrainParty::TrainPartyBuildStepInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ONSTEPSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_ONSTEPSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoalID { static constexpr ::std::uintptr_t rva = 0xF73A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoalID"; using Fn = Fn_get_GoalID; };
    ::System::UInt32 get_GoalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_GOALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_GOALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoalID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoalID { static constexpr ::std::uintptr_t rva = 0xF73A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoalID"; using Fn = Fn_set_GoalID; };
    ::System::Void set_GoalID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SET_GOALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_SET_GOALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrainPartyAreaGoalConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF73A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrainPartyAreaGoalConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyAreaGoalConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDGOALDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildGoalData) == 0x20, "TrainPartyBuildGoalData size mismatch");
static_assert(offsetof(TrainPartyBuildGoalData, m_StepInfoList) == 0x10, "TrainPartyBuildGoalData.m_StepInfoList offset mismatch");
static_assert(offsetof(TrainPartyBuildGoalData, m_GoalID_k_u_BackingField) == 0x18, "TrainPartyBuildGoalData.m_GoalID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
