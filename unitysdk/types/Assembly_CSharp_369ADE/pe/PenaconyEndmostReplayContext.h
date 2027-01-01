#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB4EE80)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEB4ED50)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETCHAPTERID_OFFSET UNITYSDK_OFFSET(0xEB4EE90)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB4EF10)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETREPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4F070)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_AUTOSHOW_OFFSET UNITYSDK_OFFSET(0xEB4F0C0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETPENACONYENDMOSTCHRONICLECONTEXT_OFFSET UNITYSDK_OFFSET(0xEB4F370)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETRECORDPAGEID_OFFSET UNITYSDK_OFFSET(0xEB4F3C0)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB4F510)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB4F520)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_REPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4F530)
#define RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_REPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB4F540)

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct PenaconyEndmostReplayContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78081u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplayData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EndmostChronicleContext = 0x18u;
    static constexpr ::std::size_t kField_m_IsFromMissionChronicle = 0x20u;
    static constexpr ::std::size_t kField_m_CurIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PathID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB4EE80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEB4ED50u;
    static constexpr ::std::uintptr_t kRva_GetChapterID = 0xEB4EE90u;
    static constexpr int kSlot_GetChapterID = 6;
    static constexpr ::std::uintptr_t kRva_GetMissionID = 0xEB4EF10u;
    static constexpr int kSlot_GetMissionID = 7;
    static constexpr ::std::uintptr_t kRva_SetReplayData = 0xEB4F070u;
    static constexpr ::std::uintptr_t kRva_AutoShow = 0xEB4F0C0u;
    static constexpr int kSlot_AutoShow = 10;
    static constexpr ::std::uintptr_t kRva_SetPenaconyEndmostChronicleContext = 0xEB4F370u;
    static constexpr ::std::uintptr_t kRva_GetRecordPageID = 0xEB4F3C0u;
    static constexpr int kSlot_GetRecordPageID = 8;
    static constexpr ::std::uintptr_t kRva_get_CurIndex = 0xEB4F510u;
    static constexpr int kSlot_get_CurIndex = 4;
    static constexpr ::std::uintptr_t kRva_set_CurIndex = 0xEB4F520u;
    static constexpr int kSlot_set_CurIndex = 5;
    static constexpr ::std::uintptr_t kRva_get_ReplayData = 0xEB4F530u;
    static constexpr int kSlot_get_ReplayData = 9;
    static constexpr ::std::uintptr_t kRva_set_ReplayData = 0xEB4F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostReplayContext_TypeDefinitionIndex = 78081u;
#pragma pack(push, 1)
class PenaconyEndmostReplayContext : public ::Il2CppObject {
public:
    ::RPG::Client::MissionReplayData::IMissionReplayData* m_ReplayData_k_u_BackingField; // 0x10
    ::RPG::Client::PenaconyEndmostChronicleContext* m_EndmostChronicleContext; // 0x18
    ::System::Boolean m_IsFromMissionChronicle; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 m_CurIndex_k_u_BackingField; // 0x24
    ::System::UInt32 m_PathID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB4EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MissionReplayData::PenaconyEndmostReplayContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEB4ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MissionReplayData::PenaconyEndmostReplayContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::PenaconyEndmostReplayContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterID { static constexpr ::std::uintptr_t rva = 0xEB4EE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetChapterID"; using Fn = Fn_GetChapterID; };
    ::System::UInt32 GetChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetChapterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionID { static constexpr ::std::uintptr_t rva = 0xEB4EF10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMissionID"; using Fn = Fn_GetMissionID; };
    ::System::UInt32 GetMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetReplayData = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_SetReplayData { static constexpr ::std::uintptr_t rva = 0xEB4F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReplayData"; using Fn = Fn_SetReplayData; };
    ::System::Void SetReplayData(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETREPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETREPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoShow { static constexpr ::std::uintptr_t rva = 0xEB4F0C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AutoShow"; using Fn = Fn_AutoShow; };
    ::System::Void AutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_AUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_AUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SetPenaconyEndmostChronicleContext = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleContext*, const ::MethodInfo*);
    struct Hook_SetPenaconyEndmostChronicleContext { static constexpr ::std::uintptr_t rva = 0xEB4F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPenaconyEndmostChronicleContext"; using Fn = Fn_SetPenaconyEndmostChronicleContext; };
    ::System::Void SetPenaconyEndmostChronicleContext(::RPG::Client::PenaconyEndmostChronicleContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETPENACONYENDMOSTCHRONICLECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SETPENACONYENDMOSTCHRONICLECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecordPageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordPageID { static constexpr ::std::uintptr_t rva = 0xEB4F3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRecordPageID"; using Fn = Fn_GetRecordPageID; };
    ::System::UInt32 GetRecordPageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETRECORDPAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GETRECORDPAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRecordPageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB4F510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurIndex"; using Fn = Fn_get_CurIndex; };
    ::System::Int32 get_CurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_CURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_CURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB4F520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_CurIndex"; using Fn = Fn_set_CurIndex; };
    ::System::Void set_CurIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_CURINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_CURINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ReplayData = ::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayData { static constexpr ::std::uintptr_t rva = 0xEB4F530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReplayData"; using Fn = Fn_get_ReplayData; };
    ::RPG::Client::MissionReplayData::IMissionReplayData* get_ReplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_REPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_GET_REPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MissionReplayData::IMissionReplayData* CallVirtual_get_ReplayData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MissionReplayData::IMissionReplayData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ReplayData = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_set_ReplayData { static constexpr ::std::uintptr_t rva = 0xEB4F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayData"; using Fn = Fn_set_ReplayData; };
    ::System::Void set_ReplayData(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_REPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYDATA_PENACONYENDMOSTREPLAYCONTEXT_SET_REPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostReplayContext) == 0x30, "PenaconyEndmostReplayContext size mismatch");
static_assert(offsetof(PenaconyEndmostReplayContext, m_ReplayData_k_u_BackingField) == 0x10, "PenaconyEndmostReplayContext.m_ReplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayContext, m_EndmostChronicleContext) == 0x18, "PenaconyEndmostReplayContext.m_EndmostChronicleContext offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayContext, m_IsFromMissionChronicle) == 0x20, "PenaconyEndmostReplayContext.m_IsFromMissionChronicle offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayContext, m_CurIndex_k_u_BackingField) == 0x24, "PenaconyEndmostReplayContext.m_CurIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostReplayContext, m_PathID) == 0x28, "PenaconyEndmostReplayContext.m_PathID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
