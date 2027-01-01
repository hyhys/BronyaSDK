#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB3F180)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISFUNCTIONENABLED_OFFSET UNITYSDK_OFFSET(0xEB4B700)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_UPDATESTATEBYFINISHEDMISSION_OFFSET UNITYSDK_OFFSET(0xEB2E2B0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_TRYAUTOSAVEFINISHEDMISSIONTOLOCAL_OFFSET UNITYSDK_OFFSET(0xEB4B9D0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETFINISHEDMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEB4BAD0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_LOCKINFINISHEDMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEB4BB10)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ONMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xEB49E00)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISSHOWCLEARMISSIONRESREDDOT_OFFSET UNITYSDK_OFFSET(0xEB4BBB0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_MARKCLEARMISSIONRESSHOWN_OFFSET UNITYSDK_OFFSET(0xEB4BBF0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESTOREMISSIONRES_OFFSET UNITYSDK_OFFSET(0xEB4BCD0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDELETESIZE_OFFSET UNITYSDK_OFFSET(0xEB4BE60)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xEB4BEC0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_DELETEFINISHEDMISSIONRES_OFFSET UNITYSDK_OFFSET(0xEB4BF20)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SETAUTOCLEARMISSIONRES_OFFSET UNITYSDK_OFFSET(0xEB4C0B0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISAUTOCLEARMISSIONRES_OFFSET UNITYSDK_OFFSET(0xEB4B900)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESETFINISHEDMISSIONTOLOCAL_OFFSET UNITYSDK_OFFSET(0xEB4C340)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SAVEFINISHEDMISSIONTOLOCAL_OFFSET UNITYSDK_OFFSET(0xEB4BA70)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CHECKMISSIONRESSIZE_OFFSET UNITYSDK_OFFSET(0xEB4B7A0)
#define RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RECOMMENDDELETESIZE_OFFSET UNITYSDK_OFFSET(0xEB4C3A0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__MissionResState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69269u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishedMissionIDs = 0x10u;
    static constexpr ::std::size_t kField_m_ContainsResMissionIDs = 0x18u;
    static constexpr ::std::size_t kField_m_ShowClearMissionResReddot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB3F180u;
    static constexpr ::std::uintptr_t kRva_IsFunctionEnabled = 0xEB4B700u;
    static constexpr ::std::uintptr_t kRva_UpdateStateByFinishedMission = 0xEB2E2B0u;
    static constexpr ::std::uintptr_t kRva_TryAutoSaveFinishedMissionToLocal = 0xEB4B9D0u;
    static constexpr ::std::uintptr_t kRva_GetFinishedMissionIDs = 0xEB4BAD0u;
    static constexpr ::std::uintptr_t kRva_LockInFinishedMissionIDs = 0xEB4BB10u;
    static constexpr ::std::uintptr_t kRva_OnMainMissionFinished = 0xEB49E00u;
    static constexpr ::std::uintptr_t kRva_IsShowClearMissionResRedDot = 0xEB4BBB0u;
    static constexpr ::std::uintptr_t kRva_MarkClearMissionResShown = 0xEB4BBF0u;
    static constexpr ::std::uintptr_t kRva_RestoreMissionRes = 0xEB4BCD0u;
    static constexpr ::std::uintptr_t kRva_GetDeleteSize = 0xEB4BE60u;
    static constexpr ::std::uintptr_t kRva_GetDownloadSize = 0xEB4BEC0u;
    static constexpr ::std::uintptr_t kRva_DeleteFinishedMissionRes = 0xEB4BF20u;
    static constexpr ::std::uintptr_t kRva_SetAutoClearMissionRes = 0xEB4C0B0u;
    static constexpr ::std::uintptr_t kRva_IsAutoClearMissionRes = 0xEB4B900u;
    static constexpr ::std::uintptr_t kRva_m_ResetFinishedMissionToLocal = 0xEB4C340u;
    static constexpr ::std::uintptr_t kRva_m_SaveFinishedMissionToLocal = 0xEB4BA70u;
    static constexpr ::std::uintptr_t kRva_m_CheckMissionResSize = 0xEB4B7A0u;
    static constexpr ::std::uintptr_t kRva_m_RecommendDeleteSize = 0xEB4C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__MissionResState_TypeDefinitionIndex = 69269u;
#pragma pack(push, 1)
class MissionModule__MissionResState : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FinishedMissionIDs; // 0x10
    ::Il2CppObject* m_ContainsResMissionIDs; // 0x18
    ::System::Boolean m_ShowClearMissionResReddot; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB3F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFunctionEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFunctionEnabled { static constexpr ::std::uintptr_t rva = 0xEB4B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionEnabled"; using Fn = Fn_IsFunctionEnabled; };
    static ::System::Boolean IsFunctionEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISFUNCTIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISFUNCTIONENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateStateByFinishedMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateStateByFinishedMission { static constexpr ::std::uintptr_t rva = 0xEB2E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStateByFinishedMission"; using Fn = Fn_UpdateStateByFinishedMission; };
    ::System::Void UpdateStateByFinishedMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_UPDATESTATEBYFINISHEDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_UPDATESTATEBYFINISHEDMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoSaveFinishedMissionToLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoSaveFinishedMissionToLocal { static constexpr ::std::uintptr_t rva = 0xEB4B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoSaveFinishedMissionToLocal"; using Fn = Fn_TryAutoSaveFinishedMissionToLocal; };
    ::System::Void TryAutoSaveFinishedMissionToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_TRYAUTOSAVEFINISHEDMISSIONTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_TRYAUTOSAVEFINISHEDMISSIONTOLOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedMissionIDs { static constexpr ::std::uintptr_t rva = 0xEB4BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedMissionIDs"; using Fn = Fn_GetFinishedMissionIDs; };
    ::Il2CppObject* GetFinishedMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETFINISHEDMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETFINISHEDMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LockInFinishedMissionIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockInFinishedMissionIDs { static constexpr ::std::uintptr_t rva = 0xEB4BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockInFinishedMissionIDs"; using Fn = Fn_LockInFinishedMissionIDs; };
    ::System::Void LockInFinishedMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_LOCKINFINISHEDMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_LOCKINFINISHEDMISSIONIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMainMissionFinished = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xEB49E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMainMissionFinished"; using Fn = Fn_OnMainMissionFinished; };
    ::System::Void OnMainMissionFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ONMAINMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ONMAINMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowClearMissionResRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowClearMissionResRedDot { static constexpr ::std::uintptr_t rva = 0xEB4BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowClearMissionResRedDot"; using Fn = Fn_IsShowClearMissionResRedDot; };
    ::System::Boolean IsShowClearMissionResRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISSHOWCLEARMISSIONRESREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISSHOWCLEARMISSIONRESREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkClearMissionResShown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkClearMissionResShown { static constexpr ::std::uintptr_t rva = 0xEB4BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkClearMissionResShown"; using Fn = Fn_MarkClearMissionResShown; };
    ::System::Void MarkClearMissionResShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_MARKCLEARMISSIONRESSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_MARKCLEARMISSIONRESSHOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreMissionRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreMissionRes { static constexpr ::std::uintptr_t rva = 0xEB4BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreMissionRes"; using Fn = Fn_RestoreMissionRes; };
    ::System::Void RestoreMissionRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESTOREMISSIONRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESTOREMISSIONRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeleteSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeleteSize { static constexpr ::std::uintptr_t rva = 0xEB4BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeleteSize"; using Fn = Fn_GetDeleteSize; };
    ::System::Int64 GetDeleteSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDELETESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDELETESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDownloadSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadSize { static constexpr ::std::uintptr_t rva = 0xEB4BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadSize"; using Fn = Fn_GetDownloadSize; };
    ::System::Int64 GetDownloadSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDOWNLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_GETDOWNLOADSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteFinishedMissionRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteFinishedMissionRes { static constexpr ::std::uintptr_t rva = 0xEB4BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFinishedMissionRes"; using Fn = Fn_DeleteFinishedMissionRes; };
    ::System::Void DeleteFinishedMissionRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_DELETEFINISHEDMISSIONRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_DELETEFINISHEDMISSIONRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoClearMissionRes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoClearMissionRes { static constexpr ::std::uintptr_t rva = 0xEB4C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoClearMissionRes"; using Fn = Fn_SetAutoClearMissionRes; };
    ::System::Void SetAutoClearMissionRes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SETAUTOCLEARMISSIONRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SETAUTOCLEARMISSIONRES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAutoClearMissionRes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAutoClearMissionRes { static constexpr ::std::uintptr_t rva = 0xEB4B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoClearMissionRes"; using Fn = Fn_IsAutoClearMissionRes; };
    ::System::Boolean IsAutoClearMissionRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISAUTOCLEARMISSIONRES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_ISAUTOCLEARMISSIONRES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetFinishedMissionToLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetFinishedMissionToLocal { static constexpr ::std::uintptr_t rva = 0xEB4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetFinishedMissionToLocal"; using Fn = Fn_m_ResetFinishedMissionToLocal; };
    ::System::Void m_ResetFinishedMissionToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESETFINISHEDMISSIONTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RESETFINISHEDMISSIONTOLOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SaveFinishedMissionToLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveFinishedMissionToLocal { static constexpr ::std::uintptr_t rva = 0xEB4BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveFinishedMissionToLocal"; using Fn = Fn_m_SaveFinishedMissionToLocal; };
    ::System::Void m_SaveFinishedMissionToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SAVEFINISHEDMISSIONTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_SAVEFINISHEDMISSIONTOLOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckMissionResSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckMissionResSize { static constexpr ::std::uintptr_t rva = 0xEB4B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMissionResSize"; using Fn = Fn_m_CheckMissionResSize; };
    ::System::Void m_CheckMissionResSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CHECKMISSIONRESSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_CHECKMISSIONRESSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecommendDeleteSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecommendDeleteSize { static constexpr ::std::uintptr_t rva = 0xEB4C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecommendDeleteSize"; using Fn = Fn_m_RecommendDeleteSize; };
    ::System::UInt32 m_RecommendDeleteSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RECOMMENDDELETESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_MISSIONRESSTATE_RECOMMENDDELETESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__MissionResState) == 0x28, "MissionModule__MissionResState size mismatch");
static_assert(offsetof(MissionModule__MissionResState, m_FinishedMissionIDs) == 0x10, "MissionModule__MissionResState.m_FinishedMissionIDs offset mismatch");
static_assert(offsetof(MissionModule__MissionResState, m_ContainsResMissionIDs) == 0x18, "MissionModule__MissionResState.m_ContainsResMissionIDs offset mismatch");
static_assert(offsetof(MissionModule__MissionResState, m_ShowClearMissionResReddot) == 0x20, "MissionModule__MissionResState.m_ShowClearMissionResReddot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
