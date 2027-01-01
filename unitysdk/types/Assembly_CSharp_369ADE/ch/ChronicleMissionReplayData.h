#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4D2E0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEB4D240)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEB4D2F0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISCANREPLAY_OFFSET UNITYSDK_OFFSET(0xEB4DDA0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET UNITYSDK_OFFSET(0xEB4DE80)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONNAME_OFFSET UNITYSDK_OFFSET(0xEB4DEC0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERNAME_OFFSET UNITYSDK_OFFSET(0xEB4E030)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xEB4E200)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERICONPATH_OFFSET UNITYSDK_OFFSET(0xEB4E380)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETSHOWIMGPATH_OFFSET UNITYSDK_OFFSET(0xEB4E4B0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONIDSET_OFFSET UNITYSDK_OFFSET(0xEB4E510)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xEB4E6E0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETRECORDPAGEID_OFFSET UNITYSDK_OFFSET(0xEB4E770)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEB4E840)

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct ChronicleMissionReplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78076u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerfromantDataList = 0x10u;
    static constexpr ::std::size_t kField_m_CurPathData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4D2E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEB4D240u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEB4D2F0u;
    static constexpr ::std::uintptr_t kRva_IsCanReplay = 0xEB4DDA0u;
    static constexpr int kSlot_IsCanReplay = 14;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDataList = 0xEB4DE80u;
    static constexpr int kSlot_GetPerformanceDataList = 5;
    static constexpr ::std::uintptr_t kRva_GetMissionName = 0xEB4DEC0u;
    static constexpr int kSlot_GetMissionName = 7;
    static constexpr ::std::uintptr_t kRva_GetChapterName = 0xEB4E030u;
    static constexpr int kSlot_GetChapterName = 8;
    static constexpr ::std::uintptr_t kRva_IsReplayFeatureClosed = 0xEB4E200u;
    static constexpr int kSlot_IsReplayFeatureClosed = 9;
    static constexpr ::std::uintptr_t kRva_GetChapterIconPath = 0xEB4E380u;
    static constexpr int kSlot_GetChapterIconPath = 10;
    static constexpr ::std::uintptr_t kRva_GetShowImgPath = 0xEB4E4B0u;
    static constexpr int kSlot_GetShowImgPath = 11;
    static constexpr ::std::uintptr_t kRva_GetMissionIDSet = 0xEB4E510u;
    static constexpr int kSlot_GetMissionIDSet = 12;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDataByIndex = 0xEB4E6E0u;
    static constexpr int kSlot_GetPerformanceDataByIndex = 6;
    static constexpr ::std::uintptr_t kRva_GetRecordPageID = 0xEB4E770u;
    static constexpr int kSlot_GetRecordPageID = 13;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEB4E840u;
    static constexpr int kSlot_get_ID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChronicleMissionReplayData_TypeDefinitionIndex = 78076u;
#pragma pack(push, 1)
class ChronicleMissionReplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* m_PerfromantDataList; // 0x10
    ::RPG::Client::MissionChronicleBasePathData* m_CurPathData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MissionReplayData::ChronicleMissionReplayData* (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEB4D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MissionReplayData::ChronicleMissionReplayData* Create(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::ChronicleMissionReplayData* (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEB4D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanReplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanReplay { static constexpr ::std::uintptr_t rva = 0xEB4DDA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsCanReplay"; using Fn = Fn_IsCanReplay; };
    ::System::Boolean IsCanReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISCANREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISCANREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanReplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetPerformanceDataList = ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceDataList { static constexpr ::std::uintptr_t rva = 0xEB4DE80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPerformanceDataList"; using Fn = Fn_GetPerformanceDataList; };
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* GetPerformanceDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>* CallVirtual_GetPerformanceDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMissionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionName { static constexpr ::std::uintptr_t rva = 0xEB4DEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMissionName"; using Fn = Fn_GetMissionName; };
    ::RPG::Client::TextID GetMissionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetMissionName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetChapterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterName { static constexpr ::std::uintptr_t rva = 0xEB4E030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChapterName"; using Fn = Fn_GetChapterName; };
    ::RPG::Client::TextID GetChapterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetChapterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsReplayFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReplayFeatureClosed { static constexpr ::std::uintptr_t rva = 0xEB4E200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsReplayFeatureClosed"; using Fn = Fn_IsReplayFeatureClosed; };
    ::System::Boolean IsReplayFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_ISREPLAYFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsReplayFeatureClosed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetChapterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterIconPath { static constexpr ::std::uintptr_t rva = 0xEB4E380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetChapterIconPath"; using Fn = Fn_GetChapterIconPath; };
    ::System::String* GetChapterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETCHAPTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetChapterIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetShowImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowImgPath { static constexpr ::std::uintptr_t rva = 0xEB4E4B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetShowImgPath"; using Fn = Fn_GetShowImgPath; };
    ::System::String* GetShowImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETSHOWIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETSHOWIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetMissionIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionIDSet { static constexpr ::std::uintptr_t rva = 0xEB4E510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetMissionIDSet"; using Fn = Fn_GetMissionIDSet; };
    ::Il2CppObject* GetMissionIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETMISSIONIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMissionIDSet() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetPerformanceDataByIndex = ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPerformanceDataByIndex { static constexpr ::std::uintptr_t rva = 0xEB4E6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPerformanceDataByIndex"; using Fn = Fn_GetPerformanceDataByIndex; };
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* GetPerformanceDataByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETPERFORMANCEDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* CallVirtual_GetPerformanceDataByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetRecordPageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordPageID { static constexpr ::std::uintptr_t rva = 0xEB4E770u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRecordPageID"; using Fn = Fn_GetRecordPageID; };
    ::System::UInt32 GetRecordPageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETRECORDPAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GETRECORDPAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRecordPageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEB4E840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChronicleMissionReplayData) == 0x20, "ChronicleMissionReplayData size mismatch");
static_assert(offsetof(ChronicleMissionReplayData, m_PerfromantDataList) == 0x10, "ChronicleMissionReplayData.m_PerfromantDataList offset mismatch");
static_assert(offsetof(ChronicleMissionReplayData, m_CurPathData) == 0x18, "ChronicleMissionReplayData.m_CurPathData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
