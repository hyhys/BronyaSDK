#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECDCA30)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_ADDSUBMISSION_OFFSET UNITYSDK_OFFSET(0xECDCA70)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_DELETESUBMISSION_OFFSET UNITYSDK_OFFSET(0xECDCCD0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xECDCD60)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xECDCDA0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xECDCF70)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWPROGRESS_OFFSET UNITYSDK_OFFSET(0xECDD0F0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MISSIONPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0xECDD2A0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWFINISHEFFECT_OFFSET UNITYSDK_OFFSET(0xECDD450)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xECDD600)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTMISSIONLOGICTYPE_OFFSET UNITYSDK_OFFSET(0xECDD7A0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xECDD8E0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xECDDA80)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISUNKNOW_OFFSET UNITYSDK_OFFSET(0xECDDB90)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MINSUBMISSIONIDINPROGRESS_OFFSET UNITYSDK_OFFSET(0xECDDCA0)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xECDDE40)
#define RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SUBMISSIONSCOUNT_OFFSET UNITYSDK_OFFSET(0xECDCF20)

namespace RPG::Client {
namespace offsets {
struct MultiExecMissionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69326u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubMissions = 0x10u;
    static constexpr ::std::size_t kField_m_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECDCA30u;
    static constexpr ::std::uintptr_t kRva_AddSubMission = 0xECDCA70u;
    static constexpr int kSlot_AddSubMission = 4;
    static constexpr ::std::uintptr_t kRva_DeleteSubMission = 0xECDCCD0u;
    static constexpr int kSlot_DeleteSubMission = 5;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xECDCD60u;
    static constexpr int kSlot_get_GroupID = 16;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xECDCDA0u;
    static constexpr int kSlot_get_TotalProgress = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xECDCF70u;
    static constexpr int kSlot_get_CurrentProgress = 7;
    static constexpr ::std::uintptr_t kRva_get_IsShowProgress = 0xECDD0F0u;
    static constexpr int kSlot_get_IsShowProgress = 8;
    static constexpr ::std::uintptr_t kRva_get_MissionProgressType = 0xECDD2A0u;
    static constexpr int kSlot_get_MissionProgressType = 9;
    static constexpr ::std::uintptr_t kRva_get_IsShowFinishEffect = 0xECDD450u;
    static constexpr int kSlot_get_IsShowFinishEffect = 10;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xECDD600u;
    static constexpr int kSlot_get_HintText = 11;
    static constexpr ::std::uintptr_t kRva_get_HintMissionLogicType = 0xECDD7A0u;
    static constexpr int kSlot_get_HintMissionLogicType = 12;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xECDD8E0u;
    static constexpr int kSlot_get_Description = 13;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xECDDA80u;
    static constexpr int kSlot_get_IsFinish = 14;
    static constexpr ::std::uintptr_t kRva_get_IsUnknow = 0xECDDB90u;
    static constexpr int kSlot_get_IsUnknow = 15;
    static constexpr ::std::uintptr_t kRva_get_MinSubMissionIDInProgress = 0xECDDCA0u;
    static constexpr int kSlot_get_MinSubMissionIDInProgress = 17;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xECDDE40u;
    static constexpr int kSlot_get_SortID = 18;
    static constexpr ::std::uintptr_t kRva_get_SubMissionsCount = 0xECDCF20u;
    static constexpr int kSlot_get_SubMissionsCount = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiExecMissionGroupData_TypeDefinitionIndex = 69326u;
#pragma pack(push, 1)
class MultiExecMissionGroupData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::SubMissionData*>* m_SubMissions; // 0x10
    ::System::UInt32 m_GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECDCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSubMission = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_AddSubMission { static constexpr ::std::uintptr_t rva = 0xECDCA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddSubMission"; using Fn = Fn_AddSubMission; };
    ::System::Void AddSubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_ADDSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_ADDSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddSubMission(::RPG::Client::SubMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DeleteSubMission = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_DeleteSubMission { static constexpr ::std::uintptr_t rva = 0xECDCCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DeleteSubMission"; using Fn = Fn_DeleteSubMission; };
    ::System::Void DeleteSubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_DELETESUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_DELETESUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteSubMission(::RPG::Client::SubMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xECDCD60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_TotalProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xECDCDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::Int32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TotalProgress() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xECDCF70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::System::Int32 get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_CURRENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentProgress() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsShowProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowProgress { static constexpr ::std::uintptr_t rva = 0xECDD0F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsShowProgress"; using Fn = Fn_get_IsShowProgress; };
    ::System::Boolean get_IsShowProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowProgress() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MissionProgressType = ::RPG::GameCore::MissionProgressType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionProgressType { static constexpr ::std::uintptr_t rva = 0xECDD2A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MissionProgressType"; using Fn = Fn_get_MissionProgressType; };
    ::RPG::GameCore::MissionProgressType get_MissionProgressType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MISSIONPROGRESSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MissionProgressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MISSIONPROGRESSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MissionProgressType CallVirtual_get_MissionProgressType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MissionProgressType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsShowFinishEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowFinishEffect { static constexpr ::std::uintptr_t rva = 0xECDD450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsShowFinishEffect"; using Fn = Fn_get_IsShowFinishEffect; };
    ::System::Boolean get_IsShowFinishEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWFINISHEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISSHOWFINISHEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowFinishEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_HintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xECDD600u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::RPG::Client::TextID get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_HintText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_HintMissionLogicType = ::RPG::GameCore::SubmissionLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintMissionLogicType { static constexpr ::std::uintptr_t rva = 0xECDD7A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_HintMissionLogicType"; using Fn = Fn_get_HintMissionLogicType; };
    ::RPG::GameCore::SubmissionLogicType get_HintMissionLogicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTMISSIONLOGICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubmissionLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_HINTMISSIONLOGICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SubmissionLogicType CallVirtual_get_HintMissionLogicType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SubmissionLogicType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xECDD8E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xECDDA80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsUnknow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnknow { static constexpr ::std::uintptr_t rva = 0xECDDB90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsUnknow"; using Fn = Fn_get_IsUnknow; };
    ::System::Boolean get_IsUnknow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISUNKNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_ISUNKNOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnknow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MinSubMissionIDInProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSubMissionIDInProgress { static constexpr ::std::uintptr_t rva = 0xECDDCA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MinSubMissionIDInProgress"; using Fn = Fn_get_MinSubMissionIDInProgress; };
    ::System::UInt32 get_MinSubMissionIDInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MINSUBMISSIONIDINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_MINSUBMISSIONIDINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MinSubMissionIDInProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xECDDE40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SubMissionsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionsCount { static constexpr ::std::uintptr_t rva = 0xECDCF20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SubMissionsCount"; using Fn = Fn_get_SubMissionsCount; };
    ::System::UInt32 get_SubMissionsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SUBMISSIONSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIEXECMISSIONGROUPDATA_GET_SUBMISSIONSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SubMissionsCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiExecMissionGroupData) == 0x20, "MultiExecMissionGroupData size mismatch");
static_assert(offsetof(MultiExecMissionGroupData, m_SubMissions) == 0x10, "MultiExecMissionGroupData.m_SubMissions offset mismatch");
static_assert(offsetof(MultiExecMissionGroupData, m_GroupID) == 0x18, "MultiExecMissionGroupData.m_GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
