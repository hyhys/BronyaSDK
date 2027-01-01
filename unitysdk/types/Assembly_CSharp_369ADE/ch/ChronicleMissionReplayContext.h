#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4C5C0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEB4C550)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKMAINPAGEPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB4C5D0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKSUBPAGEPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB4C620)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKHANDBOOKDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4C670)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETCHAPTERID_OFFSET UNITYSDK_OFFSET(0xEB4C6C0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB4C790)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETREPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4C860)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_AUTOSHOW_OFFSET UNITYSDK_OFFSET(0xEB4C8B0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEB4CAA0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMCHRONICPAGE_OFFSET UNITYSDK_OFFSET(0xEB4D010)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMHANDBOOKPAGE_OFFSET UNITYSDK_OFFSET(0xEB4D060)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETRECORDPAGEID_OFFSET UNITYSDK_OFFSET(0xEB4D0B0)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB4D200)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB4D210)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_REPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4D220)
#define RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_REPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4D230)

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct ChronicleMissionReplayContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78075u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastClickSubPagePathData = 0x10u;
    static constexpr ::std::size_t kField_m_LastClickMainPagePathData = 0x18u;
    static constexpr ::std::size_t kField_m_LastClickHandbookDisplayData = 0x20u;
    static constexpr ::std::size_t kField_m_ReplayData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsEnteringFromChroniclePage = 0x30u;
    static constexpr ::std::size_t kField_m_IsEnteringFromHandbookPage = 0x31u;
    static constexpr ::std::size_t kField_m_CurIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4C5C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEB4C550u;
    static constexpr ::std::uintptr_t kRva_SetLastClickMainPagePathData = 0xEB4C5D0u;
    static constexpr ::std::uintptr_t kRva_SetLastClickSubPagePathData = 0xEB4C620u;
    static constexpr ::std::uintptr_t kRva_SetLastClickHandbookDisplayData = 0xEB4C670u;
    static constexpr ::std::uintptr_t kRva_GetChapterID = 0xEB4C6C0u;
    static constexpr int kSlot_GetChapterID = 6;
    static constexpr ::std::uintptr_t kRva_GetMissionID = 0xEB4C790u;
    static constexpr int kSlot_GetMissionID = 7;
    static constexpr ::std::uintptr_t kRva_SetReplayData = 0xEB4C860u;
    static constexpr ::std::uintptr_t kRva_AutoShow = 0xEB4C8B0u;
    static constexpr int kSlot_AutoShow = 10;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEB4CAA0u;
    static constexpr ::std::uintptr_t kRva_SetIsFromChronicPage = 0xEB4D010u;
    static constexpr ::std::uintptr_t kRva_SetIsFromHandbookPage = 0xEB4D060u;
    static constexpr ::std::uintptr_t kRva_GetRecordPageID = 0xEB4D0B0u;
    static constexpr int kSlot_GetRecordPageID = 8;
    static constexpr ::std::uintptr_t kRva_get_CurIndex = 0xEB4D200u;
    static constexpr int kSlot_get_CurIndex = 4;
    static constexpr ::std::uintptr_t kRva_set_CurIndex = 0xEB4D210u;
    static constexpr int kSlot_set_CurIndex = 5;
    static constexpr ::std::uintptr_t kRva_get_ReplayData = 0xEB4D220u;
    static constexpr int kSlot_get_ReplayData = 9;
    static constexpr ::std::uintptr_t kRva_set_ReplayData = 0xEB4D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChronicleMissionReplayContext_TypeDefinitionIndex = 78075u;
#pragma pack(push, 1)
class ChronicleMissionReplayContext : public ::Il2CppObject {
public:
    ::RPG::Client::MissionChronicleBasePathData* m_LastClickSubPagePathData; // 0x10
    ::RPG::Client::MissionChronicleBasePathData* m_LastClickMainPagePathData; // 0x18
    ::RPG::Client::HandbookChronicleDisplayData* m_LastClickHandbookDisplayData; // 0x20
    ::RPG::Client::MissionReplayData::IMissionReplayData* m_ReplayData_k_u_BackingField; // 0x28
    ::System::Boolean m_IsEnteringFromChroniclePage; // 0x30
    ::System::Boolean m_IsEnteringFromHandbookPage; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 m_CurIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MissionReplayData::ChronicleMissionReplayContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEB4C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MissionReplayData::ChronicleMissionReplayContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::ChronicleMissionReplayContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLastClickMainPagePathData = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_SetLastClickMainPagePathData { static constexpr ::std::uintptr_t rva = 0xEB4C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastClickMainPagePathData"; using Fn = Fn_SetLastClickMainPagePathData; };
    ::System::Void SetLastClickMainPagePathData(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKMAINPAGEPATHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKMAINPAGEPATHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLastClickSubPagePathData = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_SetLastClickSubPagePathData { static constexpr ::std::uintptr_t rva = 0xEB4C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastClickSubPagePathData"; using Fn = Fn_SetLastClickSubPagePathData; };
    ::System::Void SetLastClickSubPagePathData(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKSUBPAGEPATHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKSUBPAGEPATHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLastClickHandbookDisplayData = ::System::Void (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*);
    struct Hook_SetLastClickHandbookDisplayData { static constexpr ::std::uintptr_t rva = 0xEB4C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastClickHandbookDisplayData"; using Fn = Fn_SetLastClickHandbookDisplayData; };
    ::System::Void SetLastClickHandbookDisplayData(::RPG::Client::HandbookChronicleDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKHANDBOOKDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETLASTCLICKHANDBOOKDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterID { static constexpr ::std::uintptr_t rva = 0xEB4C6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetChapterID"; using Fn = Fn_GetChapterID; };
    ::System::UInt32 GetChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetChapterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionID { static constexpr ::std::uintptr_t rva = 0xEB4C790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMissionID"; using Fn = Fn_GetMissionID; };
    ::System::UInt32 GetMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetReplayData = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_SetReplayData { static constexpr ::std::uintptr_t rva = 0xEB4C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReplayData"; using Fn = Fn_SetReplayData; };
    ::System::Void SetReplayData(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETREPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETREPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoShow { static constexpr ::std::uintptr_t rva = 0xEB4C8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AutoShow"; using Fn = Fn_AutoShow; };
    ::System::Void AutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_AUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_AUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEB4CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsFromChronicPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetIsFromChronicPage { static constexpr ::std::uintptr_t rva = 0xEB4D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsFromChronicPage"; using Fn = Fn_SetIsFromChronicPage; };
    ::System::Void SetIsFromChronicPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMCHRONICPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMCHRONICPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsFromHandbookPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetIsFromHandbookPage { static constexpr ::std::uintptr_t rva = 0xEB4D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsFromHandbookPage"; using Fn = Fn_SetIsFromHandbookPage; };
    ::System::Void SetIsFromHandbookPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMHANDBOOKPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SETISFROMHANDBOOKPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecordPageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordPageID { static constexpr ::std::uintptr_t rva = 0xEB4D0B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRecordPageID"; using Fn = Fn_GetRecordPageID; };
    ::System::UInt32 GetRecordPageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETRECORDPAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GETRECORDPAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRecordPageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB4D200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurIndex"; using Fn = Fn_get_CurIndex; };
    ::System::Int32 get_CurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_CURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_CURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB4D210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_CurIndex"; using Fn = Fn_set_CurIndex; };
    ::System::Void set_CurIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_CURINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_CURINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ReplayData = ::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayData { static constexpr ::std::uintptr_t rva = 0xEB4D220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReplayData"; using Fn = Fn_get_ReplayData; };
    ::RPG::Client::MissionReplayData::IMissionReplayData* get_ReplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_REPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_GET_REPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MissionReplayData::IMissionReplayData* CallVirtual_get_ReplayData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MissionReplayData::IMissionReplayData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ReplayData = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_set_ReplayData { static constexpr ::std::uintptr_t rva = 0xEB4D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayData"; using Fn = Fn_set_ReplayData; };
    ::System::Void set_ReplayData(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_REPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_CHRONICLEMISSIONREPLAYCONTEXT_SET_REPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChronicleMissionReplayContext) == 0x38, "ChronicleMissionReplayContext size mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_LastClickSubPagePathData) == 0x10, "ChronicleMissionReplayContext.m_LastClickSubPagePathData offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_LastClickMainPagePathData) == 0x18, "ChronicleMissionReplayContext.m_LastClickMainPagePathData offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_LastClickHandbookDisplayData) == 0x20, "ChronicleMissionReplayContext.m_LastClickHandbookDisplayData offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_ReplayData_k_u_BackingField) == 0x28, "ChronicleMissionReplayContext.m_ReplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_IsEnteringFromChroniclePage) == 0x30, "ChronicleMissionReplayContext.m_IsEnteringFromChroniclePage offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_IsEnteringFromHandbookPage) == 0x31, "ChronicleMissionReplayContext.m_IsEnteringFromHandbookPage offset mismatch");
static_assert(offsetof(ChronicleMissionReplayContext, m_CurIndex_k_u_BackingField) == 0x34, "ChronicleMissionReplayContext.m_CurIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
