#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THUNDER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EFD80)
#define MIHOYO_SDK_THUNDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9F30D0)
#define MIHOYO_SDK_THUNDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9EFCF0)
#define MIHOYO_SDK_THUNDER_GET_ALLTASKS_OFFSET UNITYSDK_OFFSET(0xB9EFD20)
#define MIHOYO_SDK_THUNDER_SETUPTASKWITHJSONSTRING_OFFSET UNITYSDK_OFFSET(0xB9F00E0)
#define MIHOYO_SDK_THUNDER_GETDISKFREESPACEEXA_OFFSET UNITYSDK_OFFSET(0xB9F0BF0)
#define MIHOYO_SDK_THUNDER_GETDISKFREESPACEEX_OFFSET UNITYSDK_OFFSET(0xB9F0CE0)
#define MIHOYO_SDK_THUNDER_GETTOTALFREESPACE_OFFSET UNITYSDK_OFFSET(0xB9F0DD0)
#define MIHOYO_SDK_THUNDER_GETUNCOMPLETEDTASKS_OFFSET UNITYSDK_OFFSET(0xB9F1050)
#define MIHOYO_SDK_THUNDER_PAUSETASKS_OFFSET UNITYSDK_OFFSET(0xB9F12B0)
#define MIHOYO_SDK_THUNDER_RESUMETASKS_OFFSET UNITYSDK_OFFSET(0xB9F1590)
#define MIHOYO_SDK_THUNDER_REMOVETASKS_OFFSET UNITYSDK_OFFSET(0xB9F15B0)
#define MIHOYO_SDK_THUNDER_RESTARTDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xB9F15A0)
#define MIHOYO_SDK_THUNDER_CANCELALLTASKS_OFFSET UNITYSDK_OFFSET(0xB9F1BD0)
#define MIHOYO_SDK_THUNDER_PAUSEALLTASKS_OFFSET UNITYSDK_OFFSET(0xB9F1E70)
#define MIHOYO_SDK_THUNDER_RECORDDOWNLOADTIME_OFFSET UNITYSDK_OFFSET(0xB9F1550)
#define MIHOYO_SDK_THUNDER_INVALIDATETIMER_OFFSET UNITYSDK_OFFSET(0xB9F1DC0)
#define MIHOYO_SDK_THUNDER_STARTBACKGROUNDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xB9F07D0)
#define MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xB9F1FE0)
#define MIHOYO_SDK_THUNDER_RESETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xB9F20D0)
#define MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET_2 UNITYSDK_OFFSET(0xB9F2180)
#define MIHOYO_SDK_THUNDER_NOTIFY_OFFSET UNITYSDK_OFFSET(0xB9F0550)
#define MIHOYO_SDK_THUNDER_STRINGVALUEFOREVENT_OFFSET UNITYSDK_OFFSET(0xB9F26E0)
#define MIHOYO_SDK_THUNDER_STARTPROGRESSTIMER_OFFSET UNITYSDK_OFFSET(0xB9F0A60)
#define MIHOYO_SDK_THUNDER_ONPROGRESSTIMEREVENT_OFFSET UNITYSDK_OFFSET(0xB9F2730)
#define MIHOYO_SDK_THUNDER_CTOR_B_17_1_OFFSET UNITYSDK_OFFSET(0xB9F3130)

namespace MiHoYo::SDK {
namespace offsets {
struct Thunder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48157u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_downloadPoints = 0x10u;
    static constexpr ::std::size_t kField_progressTimer = 0x18u;
    static constexpr ::std::size_t kField_failureTasks = 0x20u;
    static constexpr ::std::size_t kField__rawDownloadTasks = 0x28u;
    static constexpr ::std::size_t kField_pendingQueue = 0x30u;
    static constexpr ::std::size_t kField_successTasks = 0x38u;
    static constexpr ::std::size_t kField_startTime = 0x40u;
    static constexpr ::std::uint32_t kStatic_instance = 0xBE40u;
    static constexpr ::std::uint32_t kStatic_lastDownloadSize = 0x4A10u;
    static constexpr ::std::uint32_t kStatic_downloadTime = 0x4A18u;
    static constexpr ::std::uint32_t kStatic_MultiTaskCountLimit = 0x4A20u;
    static constexpr ::std::uint32_t kStatic_pausing = 0x4A24u;
    static constexpr ::std::uint32_t kStatic_lastDownloadDuration = 0x4A28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EFD80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9F30D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB9EFCF0u;
    static constexpr ::std::uintptr_t kRva_get_u_allTasks = 0xB9EFD20u;
    static constexpr ::std::uintptr_t kRva_SetupTaskWithJSONString = 0xB9F00E0u;
    static constexpr ::std::uintptr_t kRva_GetDiskFreeSpaceExA = 0xB9F0BF0u;
    static constexpr ::std::uintptr_t kRva_GetDiskFreeSpaceEx = 0xB9F0CE0u;
    static constexpr ::std::uintptr_t kRva_GetTotalFreeSpace = 0xB9F0DD0u;
    static constexpr ::std::uintptr_t kRva_GetUnCompletedTasks = 0xB9F1050u;
    static constexpr ::std::uintptr_t kRva_PauseTasks = 0xB9F12B0u;
    static constexpr ::std::uintptr_t kRva_ResumeTasks = 0xB9F1590u;
    static constexpr ::std::uintptr_t kRva_RemoveTasks = 0xB9F15B0u;
    static constexpr ::std::uintptr_t kRva_RestartDownload = 0xB9F15A0u;
    static constexpr ::std::uintptr_t kRva_CancelAllTasks = 0xB9F1BD0u;
    static constexpr ::std::uintptr_t kRva_PauseAllTasks = 0xB9F1E70u;
    static constexpr ::std::uintptr_t kRva_RecordDownloadTime = 0xB9F1550u;
    static constexpr ::std::uintptr_t kRva_InvalidateTimer = 0xB9F1DC0u;
    static constexpr ::std::uintptr_t kRva_StartBackgroundDownload = 0xB9F07D0u;
    static constexpr ::std::uintptr_t kRva_StartDownload = 0xB9F1FE0u;
    static constexpr ::std::uintptr_t kRva_ResetTimestamp = 0xB9F20D0u;
    static constexpr ::std::uintptr_t kRva_m_StartDownload = 0xB9F2180u;
    static constexpr ::std::uintptr_t kRva_Notify = 0xB9F0550u;
    static constexpr ::std::uintptr_t kRva_StringValueForEvent = 0xB9F26E0u;
    static constexpr ::std::uintptr_t kRva_StartProgressTimer = 0xB9F0A60u;
    static constexpr ::std::uintptr_t kRva_OnProgressTimerEvent = 0xB9F2730u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_17_1 = 0xB9F3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Thunder_TypeDefinitionIndex = 48157u;
#pragma pack(push, 1)
class Thunder : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Thunder__u_u_c;
    ::Il2CppList<::MiHoYo::SDK::DownloadPoint*>* downloadPoints; // 0x10
    ::System::Timers::Timer* progressTimer; // 0x18
    ::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* failureTasks; // 0x20
    ::System::String* _rawDownloadTasks; // 0x28
    ::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* pendingQueue; // 0x30
    ::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* successTasks; // 0x38
    ::System::UInt64 startTime; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Thunder** StaticGet_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Thunder**>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0xBE40u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_lastDownloadSize() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0x4A10u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_downloadTime() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0x4A18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MultiTaskCountLimit() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0x4A20u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_pausing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0x4A24u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_lastDownloadDuration() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(Thunder_TypeDefinitionIndex, 0x4A28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9F30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Thunder* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB9EFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Thunder* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Thunder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_allTasks = ::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_allTasks { static constexpr ::std::uintptr_t rva = 0xB9EFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__allTasks"; using Fn = Fn_get_u_allTasks; };
    ::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* get_u_allTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GET_ALLTASKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::FileDownloadTask*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GET_ALLTASKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTaskWithJSONString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupTaskWithJSONString { static constexpr ::std::uintptr_t rva = 0xB9F00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTaskWithJSONString"; using Fn = Fn_SetupTaskWithJSONString; };
    ::System::Void SetupTaskWithJSONString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_SETUPTASKWITHJSONSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_SETUPTASKWITHJSONSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiskFreeSpaceExA = ::System::Boolean (*)(::System::String*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_GetDiskFreeSpaceExA { static constexpr ::std::uintptr_t rva = 0xB9F0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiskFreeSpaceExA"; using Fn = Fn_GetDiskFreeSpaceExA; };
    static ::System::Boolean GetDiskFreeSpaceExA(::System::String* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GETDISKFREESPACEEXA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GETDISKFREESPACEEXA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDiskFreeSpaceEx = ::System::Boolean (*)(::System::String*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_GetDiskFreeSpaceEx { static constexpr ::std::uintptr_t rva = 0xB9F0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiskFreeSpaceEx"; using Fn = Fn_GetDiskFreeSpaceEx; };
    static ::System::Boolean GetDiskFreeSpaceEx(::System::String* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GETDISKFREESPACEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GETDISKFREESPACEEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTotalFreeSpace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalFreeSpace { static constexpr ::std::uintptr_t rva = 0xB9F0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalFreeSpace"; using Fn = Fn_GetTotalFreeSpace; };
    ::System::String* GetTotalFreeSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GETTOTALFREESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GETTOTALFREESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnCompletedTasks = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnCompletedTasks { static constexpr ::std::uintptr_t rva = 0xB9F1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnCompletedTasks"; using Fn = Fn_GetUnCompletedTasks; };
    ::System::String* GetUnCompletedTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_GETUNCOMPLETEDTASKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_GETUNCOMPLETEDTASKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseTasks = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PauseTasks { static constexpr ::std::uintptr_t rva = 0xB9F12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseTasks"; using Fn = Fn_PauseTasks; };
    ::System::Void PauseTasks(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_PAUSETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_PAUSETASKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResumeTasks = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResumeTasks { static constexpr ::std::uintptr_t rva = 0xB9F1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeTasks"; using Fn = Fn_ResumeTasks; };
    ::System::Void ResumeTasks(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_RESUMETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_RESUMETASKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTasks = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveTasks { static constexpr ::std::uintptr_t rva = 0xB9F15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTasks"; using Fn = Fn_RemoveTasks; };
    ::System::Void RemoveTasks(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_REMOVETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_REMOVETASKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestartDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartDownload { static constexpr ::std::uintptr_t rva = 0xB9F15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartDownload"; using Fn = Fn_RestartDownload; };
    ::System::Void RestartDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_RESTARTDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_RESTARTDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelAllTasks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAllTasks { static constexpr ::std::uintptr_t rva = 0xB9F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAllTasks"; using Fn = Fn_CancelAllTasks; };
    ::System::Void CancelAllTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_CANCELALLTASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_CANCELALLTASKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseAllTasks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseAllTasks { static constexpr ::std::uintptr_t rva = 0xB9F1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseAllTasks"; using Fn = Fn_PauseAllTasks; };
    ::System::Void PauseAllTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_PAUSEALLTASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_PAUSEALLTASKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordDownloadTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordDownloadTime { static constexpr ::std::uintptr_t rva = 0xB9F1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDownloadTime"; using Fn = Fn_RecordDownloadTime; };
    ::System::Void RecordDownloadTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_RECORDDOWNLOADTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_RECORDDOWNLOADTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateTimer { static constexpr ::std::uintptr_t rva = 0xB9F1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateTimer"; using Fn = Fn_InvalidateTimer; };
    ::System::Void InvalidateTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_INVALIDATETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_INVALIDATETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartBackgroundDownload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_StartBackgroundDownload { static constexpr ::std::uintptr_t rva = 0xB9F07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBackgroundDownload"; using Fn = Fn_StartBackgroundDownload; };
    ::System::Boolean StartBackgroundDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_STARTBACKGROUNDDOWNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_STARTBACKGROUNDDOWNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDownload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartDownload { static constexpr ::std::uintptr_t rva = 0xB9F1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDownload"; using Fn = Fn_StartDownload; };
    ::System::Void StartDownload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTimestamp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimestamp { static constexpr ::std::uintptr_t rva = 0xB9F20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimestamp"; using Fn = Fn_ResetTimestamp; };
    ::System::Void ResetTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_RESETTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_RESETTIMESTAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartDownload { static constexpr ::std::uintptr_t rva = 0xB9F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartDownload"; using Fn = Fn_m_StartDownload; };
    ::System::Void m_StartDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_STARTDOWNLOAD_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Notify = ::System::Void (*)(void*, ::MiHoYo::SDK::ThunderNotificationEvent, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_Notify { static constexpr ::std::uintptr_t rva = 0xB9F0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Notify"; using Fn = Fn_Notify; };
    ::System::Void Notify(::MiHoYo::SDK::ThunderNotificationEvent a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_NOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ThunderNotificationEvent, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_NOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StringValueForEvent = ::System::String* (*)(void*, ::MiHoYo::SDK::ThunderNotificationEvent, const ::MethodInfo*);
    struct Hook_StringValueForEvent { static constexpr ::std::uintptr_t rva = 0xB9F26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringValueForEvent"; using Fn = Fn_StringValueForEvent; };
    ::System::String* StringValueForEvent(::MiHoYo::SDK::ThunderNotificationEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_STRINGVALUEFOREVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::ThunderNotificationEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_STRINGVALUEFOREVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartProgressTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartProgressTimer { static constexpr ::std::uintptr_t rva = 0xB9F0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartProgressTimer"; using Fn = Fn_StartProgressTimer; };
    ::System::Void StartProgressTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_STARTPROGRESSTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_STARTPROGRESSTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnProgressTimerEvent = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*);
    struct Hook_OnProgressTimerEvent { static constexpr ::std::uintptr_t rva = 0xB9F2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProgressTimerEvent"; using Fn = Fn_OnProgressTimerEvent; };
    ::System::Void OnProgressTimerEvent(::Il2CppObject* a1, ::System::Timers::ElapsedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_ONPROGRESSTIMEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_ONPROGRESSTIMEREVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_17_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xB9F3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__17_1"; using Fn = Fn_u_u_ctor_b_u_17_1; };
    ::System::Void u_u_ctor_b_u_17_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THUNDER_CTOR_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THUNDER_CTOR_B_17_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Thunder) == 0x48, "Thunder size mismatch");
static_assert(offsetof(Thunder, downloadPoints) == 0x10, "Thunder.downloadPoints offset mismatch");
static_assert(offsetof(Thunder, progressTimer) == 0x18, "Thunder.progressTimer offset mismatch");
static_assert(offsetof(Thunder, failureTasks) == 0x20, "Thunder.failureTasks offset mismatch");
static_assert(offsetof(Thunder, _rawDownloadTasks) == 0x28, "Thunder._rawDownloadTasks offset mismatch");
static_assert(offsetof(Thunder, pendingQueue) == 0x30, "Thunder.pendingQueue offset mismatch");
static_assert(offsetof(Thunder, successTasks) == 0x38, "Thunder.successTasks offset mismatch");
static_assert(offsetof(Thunder, startTime) == 0x40, "Thunder.startTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
