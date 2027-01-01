#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4F640)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEB4F550)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEB4F6A0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET UNITYSDK_OFFSET(0xEB4FC50)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONNAME_OFFSET UNITYSDK_OFFSET(0xEB4FC90)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERNAME_OFFSET UNITYSDK_OFFSET(0xEB4FD40)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xEB4FDA0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERICONPATH_OFFSET UNITYSDK_OFFSET(0xEB4FDE0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETSHOWIMGPATH_OFFSET UNITYSDK_OFFSET(0xEB4FF00)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONIDSET_OFFSET UNITYSDK_OFFSET(0xEB4FF70)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xEB500A0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISCANREPLAY_OFFSET UNITYSDK_OFFSET(0xEB50130)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISMISSIONHASPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB50350)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETRECORDPAGEID_OFFSET UNITYSDK_OFFSET(0xEB503B0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB4F000)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEB50430)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_B_2_0_OFFSET UNITYSDK_OFFSET(0xEB50480)

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct PenaconyEndmostReplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78082u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PathData = 0x10u;
    static constexpr ::std::size_t kField_m_PerfromantDataList = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterName = 0x20u;
    static constexpr ::std::size_t kField_m_RecordTag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4F640u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEB4F550u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEB4F6A0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDataList = 0xEB4FC50u;
    static constexpr int kSlot_GetPerformanceDataList = 5;
    static constexpr ::std::uintptr_t kRva_GetMissionName = 0xEB4FC90u;
    static constexpr int kSlot_GetMissionName = 7;
    static constexpr ::std::uintptr_t kRva_GetChapterName = 0xEB4FD40u;
    static constexpr int kSlot_GetChapterName = 8;
    static constexpr ::std::uintptr_t kRva_IsReplayFeatureClosed = 0xEB4FDA0u;
    static constexpr int kSlot_IsReplayFeatureClosed = 9;
    static constexpr ::std::uintptr_t kRva_GetChapterIconPath = 0xEB4FDE0u;
    static constexpr int kSlot_GetChapterIconPath = 10;
    static constexpr ::std::uintptr_t kRva_GetShowImgPath = 0xEB4FF00u;
    static constexpr int kSlot_GetShowImgPath = 11;
    static constexpr ::std::uintptr_t kRva_GetMissionIDSet = 0xEB4FF70u;
    static constexpr int kSlot_GetMissionIDSet = 12;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDataByIndex = 0xEB500A0u;
    static constexpr int kSlot_GetPerformanceDataByIndex = 6;
    static constexpr ::std::uintptr_t kRva_IsCanReplay = 0xEB50130u;
    static constexpr int kSlot_IsCanReplay = 14;
    static constexpr ::std::uintptr_t kRva_m_IsMissionHasPerformance = 0xEB50350u;
    static constexpr ::std::uintptr_t kRva_GetRecordPageID = 0xEB503B0u;
    static constexpr int kSlot_GetRecordPageID = 13;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xEB4F000u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEB50430u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_2_0 = 0xEB50480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostReplayData_TypeDefinitionIndex = 78082u;
#pragma pack(push, 1)
class PenaconyEndmostReplayData : public ::Il2CppObject {
public:
    ::RPG::Client::PenaconyEndmostChroniclePathData* m_PathData; // 0x10
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* m_PerfromantDataList; // 0x18
    ::RPG::Client::TextID m_ChapterName; // 0x20
    ::System::UInt32 m_RecordTag; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MissionReplayData::PenaconyEndmostReplayData* (*)(::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEB4F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MissionReplayData::PenaconyEndmostReplayData* Create(::RPG::Client::PenaconyEndmostChroniclePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::PenaconyEndmostReplayData* (*)(::RPG::Client::PenaconyEndmostChroniclePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEB4F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceDataList = ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceDataList { static constexpr ::std::uintptr_t rva = 0xEB4FC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPerformanceDataList"; using Fn = Fn_GetPerformanceDataList; };
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* GetPerformanceDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* CallVirtual_GetPerformanceDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMissionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionName { static constexpr ::std::uintptr_t rva = 0xEB4FC90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMissionName"; using Fn = Fn_GetMissionName; };
    ::RPG::Client::TextID GetMissionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetMissionName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetChapterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterName { static constexpr ::std::uintptr_t rva = 0xEB4FD40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChapterName"; using Fn = Fn_GetChapterName; };
    ::RPG::Client::TextID GetChapterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetChapterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsReplayFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReplayFeatureClosed { static constexpr ::std::uintptr_t rva = 0xEB4FDA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsReplayFeatureClosed"; using Fn = Fn_IsReplayFeatureClosed; };
    ::System::Boolean IsReplayFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsReplayFeatureClosed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetChapterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterIconPath { static constexpr ::std::uintptr_t rva = 0xEB4FDE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetChapterIconPath"; using Fn = Fn_GetChapterIconPath; };
    ::System::String* GetChapterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETCHAPTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetChapterIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetShowImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowImgPath { static constexpr ::std::uintptr_t rva = 0xEB4FF00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetShowImgPath"; using Fn = Fn_GetShowImgPath; };
    ::System::String* GetShowImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETSHOWIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETSHOWIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetMissionIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionIDSet { static constexpr ::std::uintptr_t rva = 0xEB4FF70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetMissionIDSet"; using Fn = Fn_GetMissionIDSet; };
    ::Il2CppObject* GetMissionIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETMISSIONIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMissionIDSet() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetPerformanceDataByIndex = ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPerformanceDataByIndex { static constexpr ::std::uintptr_t rva = 0xEB500A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPerformanceDataByIndex"; using Fn = Fn_GetPerformanceDataByIndex; };
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* GetPerformanceDataByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* CallVirtual_GetPerformanceDataByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsCanReplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanReplay { static constexpr ::std::uintptr_t rva = 0xEB50130u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsCanReplay"; using Fn = Fn_IsCanReplay; };
    ::System::Boolean IsCanReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISCANREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISCANREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanReplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_IsMissionHasPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMissionHasPerformance { static constexpr ::std::uintptr_t rva = 0xEB50350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionHasPerformance"; using Fn = Fn_m_IsMissionHasPerformance; };
    ::System::Boolean m_IsMissionHasPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISMISSIONHASPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_ISMISSIONHASPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecordPageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordPageID { static constexpr ::std::uintptr_t rva = 0xEB503B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRecordPageID"; using Fn = Fn_GetRecordPageID; };
    ::System::UInt32 GetRecordPageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETRECORDPAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GETRECORDPAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRecordPageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xEB4F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEB50430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_u_u_Init_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xEB50480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__2_0"; using Fn = Fn_u_u_Init_b_u_2_0; };
    ::System::Int32 u_u_Init_b_u_2_0(::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* a1, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYDATA_INIT_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostReplayData) == 0x38, "PenaconyEndmostReplayData size mismatch");
static_assert(offsetof(PenaconyEndmostReplayData, m_PathData) == 0x10, "PenaconyEndmostReplayData.m_PathData offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayData, m_PerfromantDataList) == 0x18, "PenaconyEndmostReplayData.m_PerfromantDataList offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayData, m_ChapterName) == 0x20, "PenaconyEndmostReplayData.m_ChapterName offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayData, m_RecordTag) == 0x30, "PenaconyEndmostReplayData.m_RecordTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
