#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraLastPhaseCompleteStatus.h"

#define RPG_CLIENT_CHIMERAPHASEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF4380)
#define RPG_CLIENT_CHIMERAPHASEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDDF2C90)
#define RPG_CLIENT_CHIMERAPHASEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDF3270)
#define RPG_CLIENT_CHIMERAPHASEINFO_SYNCPHASEID_OFFSET UNITYSDK_OFFSET(0xDDF1170)
#define RPG_CLIENT_CHIMERAPHASEINFO_SYNCFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xDDF3F70)
#define RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATA_OFFSET UNITYSDK_OFFSET(0xDDF4010)
#define RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATABYROUNDID_OFFSET UNITYSDK_OFFSET(0xDDF40E0)
#define RPG_CLIENT_CHIMERAPHASEINFO_GETCURRENTPHASEDATA_OFFSET UNITYSDK_OFFSET(0xDDF4240)
#define RPG_CLIENT_CHIMERAPHASEINFO_GET_LASTPHASECOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDDF4360)
#define RPG_CLIENT_CHIMERAPHASEINFO_SET_LASTPHASECOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDDF4370)

namespace RPG::Client {
namespace offsets {
struct ChimeraPhaseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66055u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_LastPhaseCompleteStatus_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentPhaseID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF4380u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDF2C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDF3270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncPhaseID = 0xDDF1170u;
    static constexpr ::std::uintptr_t kRva_SyncFinishStatus = 0xDDF3F70u;
    static constexpr ::std::uintptr_t kRva_GetPhaseData = 0xDDF4010u;
    static constexpr ::std::uintptr_t kRva_GetPhaseDataByRoundID = 0xDDF40E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhaseData = 0xDDF4240u;
    static constexpr ::std::uintptr_t kRva_get_LastPhaseCompleteStatus = 0xDDF4360u;
    static constexpr ::std::uintptr_t kRva_set_LastPhaseCompleteStatus = 0xDDF4370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPhaseInfo_TypeDefinitionIndex = 66055u;
#pragma pack(push, 1)
class ChimeraPhaseInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraPhaseData*>* m_PhaseDataDict; // 0x10
    ::RPG::Client::ChimeraLastPhaseCompleteStatus m_LastPhaseCompleteStatus_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurrentPhaseID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDF2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDF3270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncPhaseID { static constexpr ::std::uintptr_t rva = 0xDDF1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPhaseID"; using Fn = Fn_SyncPhaseID; };
    ::System::Void SyncPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_SYNCPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_SYNCPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishStatus = ::System::Void (*)(void*, ::HDIOKENOFNJ, const ::MethodInfo*);
    struct Hook_SyncFinishStatus { static constexpr ::std::uintptr_t rva = 0xDDF3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishStatus"; using Fn = Fn_SyncFinishStatus; };
    ::System::Void SyncFinishStatus(::HDIOKENOFNJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_SYNCFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDIOKENOFNJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_SYNCFINISHSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhaseData = ::RPG::Client::ChimeraPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseData { static constexpr ::std::uintptr_t rva = 0xDDF4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseData"; using Fn = Fn_GetPhaseData; };
    ::RPG::Client::ChimeraPhaseData* GetPhaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhaseDataByRoundID = ::RPG::Client::ChimeraPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseDataByRoundID { static constexpr ::std::uintptr_t rva = 0xDDF40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseDataByRoundID"; using Fn = Fn_GetPhaseDataByRoundID; };
    ::RPG::Client::ChimeraPhaseData* GetPhaseDataByRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATABYROUNDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_GETPHASEDATABYROUNDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPhaseData = ::RPG::Client::ChimeraPhaseData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhaseData { static constexpr ::std::uintptr_t rva = 0xDDF4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhaseData"; using Fn = Fn_GetCurrentPhaseData; };
    ::RPG::Client::ChimeraPhaseData* GetCurrentPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_GETCURRENTPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_GETCURRENTPHASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastPhaseCompleteStatus = ::RPG::Client::ChimeraLastPhaseCompleteStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastPhaseCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDDF4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPhaseCompleteStatus"; using Fn = Fn_get_LastPhaseCompleteStatus; };
    ::RPG::Client::ChimeraLastPhaseCompleteStatus get_LastPhaseCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_GET_LASTPHASECOMPLETESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraLastPhaseCompleteStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_GET_LASTPHASECOMPLETESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastPhaseCompleteStatus = ::System::Void (*)(void*, ::RPG::Client::ChimeraLastPhaseCompleteStatus, const ::MethodInfo*);
    struct Hook_set_LastPhaseCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDDF4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastPhaseCompleteStatus"; using Fn = Fn_set_LastPhaseCompleteStatus; };
    ::System::Void set_LastPhaseCompleteStatus(::RPG::Client::ChimeraLastPhaseCompleteStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEINFO_SET_LASTPHASECOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraLastPhaseCompleteStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEINFO_SET_LASTPHASECOMPLETESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPhaseInfo) == 0x20, "ChimeraPhaseInfo size mismatch");
static_assert(offsetof(ChimeraPhaseInfo, m_PhaseDataDict) == 0x10, "ChimeraPhaseInfo.m_PhaseDataDict offset mismatch");
static_assert(offsetof(ChimeraPhaseInfo, m_LastPhaseCompleteStatus_k_u_BackingField) == 0x18, "ChimeraPhaseInfo.m_LastPhaseCompleteStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraPhaseInfo, m_CurrentPhaseID) == 0x1C, "ChimeraPhaseInfo.m_CurrentPhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
