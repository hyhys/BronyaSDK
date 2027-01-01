#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ANTIADDICTIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD4050)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DBD3FC0)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_INITFATIGUEREMINDERCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBD4080)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_OFFSET UNITYSDK_OFFSET(0x1DBD4480)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_STOPFATIGUEREMINDERMONITOR_OFFSET UNITYSDK_OFFSET(0x1DBD4720)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_ISFATIGUEREMINDERCONFIGVALID_OFFSET UNITYSDK_OFFSET(0x1DBD4400)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWMILLISEC_OFFSET UNITYSDK_OFFSET(0x1DBD47F0)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETTODAYNOWSEC_OFFSET UNITYSDK_OFFSET(0x1DBD4970)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETONEDAYSEC_OFFSET UNITYSDK_OFFSET(0x1DBD4B10)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWDATE_OFFSET UNITYSDK_OFFSET(0x1DBD4B20)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_INCREASEFATIGUEREMINDER_OFFSET UNITYSDK_OFFSET(0x1DBD4C30)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_SENDFATIGUEREMINDER_OFFSET UNITYSDK_OFFSET(0x1DBD5D10)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_RESETFATIGUEREMINDERTIME_OFFSET UNITYSDK_OFFSET(0x1DBD56A0)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERTOTALTIMEKEY_OFFSET UNITYSDK_OFFSET(0x1DBD5BD0)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERRESETDATEKEY_OFFSET UNITYSDK_OFFSET(0x1DBD5560)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERACTIVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DBD5890)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_RECORDFATIGUEREMINDERACTIVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DBD59D0)
#define MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_B_11_0_OFFSET UNITYSDK_OFFSET(0x1DBD6080)

namespace MiHoYo::SDK {
namespace offsets {
struct AntiAddictionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fatigueReminderCoroutine = 0x10u;
    static constexpr ::std::size_t kField_m_fatigueRemindModel = 0x18u;
    static constexpr ::std::size_t kField_m_lockFatigueRemind = 0x20u;
    static constexpr ::std::uint32_t kStatic__instance = 0x3B1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD4050u;
    static constexpr ::std::uintptr_t kRva_Instance = 0x1DBD3FC0u;
    static constexpr ::std::uintptr_t kRva_InitFatigueReminderConfig = 0x1DBD4080u;
    static constexpr ::std::uintptr_t kRva_StartFatigueReminderMonitor = 0x1DBD4480u;
    static constexpr ::std::uintptr_t kRva_StopFatigueReminderMonitor = 0x1DBD4720u;
    static constexpr ::std::uintptr_t kRva_IsFatigueReminderConfigValid = 0x1DBD4400u;
    static constexpr ::std::uintptr_t kRva_GetNowMillisec = 0x1DBD47F0u;
    static constexpr ::std::uintptr_t kRva_GetTodayNowSec = 0x1DBD4970u;
    static constexpr ::std::uintptr_t kRva_GetOneDaySec = 0x1DBD4B10u;
    static constexpr ::std::uintptr_t kRva_GetNowDate = 0x1DBD4B20u;
    static constexpr ::std::uintptr_t kRva_IncreaseFatigueReminder = 0x1DBD4C30u;
    static constexpr ::std::uintptr_t kRva_SendFatigueReminder = 0x1DBD5D10u;
    static constexpr ::std::uintptr_t kRva_ResetFatigueReminderTime = 0x1DBD56A0u;
    static constexpr ::std::uintptr_t kRva_GetFatigueReminderTotalTimeKey = 0x1DBD5BD0u;
    static constexpr ::std::uintptr_t kRva_GetFatigueReminderResetDateKey = 0x1DBD5560u;
    static constexpr ::std::uintptr_t kRva_GetFatigueReminderActiveTimestamp = 0x1DBD5890u;
    static constexpr ::std::uintptr_t kRva_RecordFatigueReminderActiveTimestamp = 0x1DBD59D0u;
    static constexpr ::std::uintptr_t kRva_m_StartFatigueReminderMonitor_b_u_11_0 = 0x1DBD6080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AntiAddictionManager_TypeDefinitionIndex = 8034u;
#pragma pack(push, 1)
class AntiAddictionManager : public ::Il2CppObject {
public:
    ::UnityEngine::Coroutine* m_fatigueReminderCoroutine; // 0x10
    ::MiHoYo::SDK::FatigueRemindModel* m_fatigueRemindModel; // 0x18
    ::Il2CppObject* m_lockFatigueRemind; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AntiAddictionManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AntiAddictionManager**>(::Il2CppClass::GetStaticFieldFromIndex(AntiAddictionManager_TypeDefinitionIndex, 0x3B1A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::AntiAddictionManager* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0x1DBD3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::AntiAddictionManager* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AntiAddictionManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitFatigueReminderConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_InitFatigueReminderConfig { static constexpr ::std::uintptr_t rva = 0x1DBD4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFatigueReminderConfig"; using Fn = Fn_InitFatigueReminderConfig; };
    ::System::Void InitFatigueReminderConfig(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_INITFATIGUEREMINDERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_INITFATIGUEREMINDERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFatigueReminderMonitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFatigueReminderMonitor { static constexpr ::std::uintptr_t rva = 0x1DBD4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFatigueReminderMonitor"; using Fn = Fn_StartFatigueReminderMonitor; };
    ::System::Void StartFatigueReminderMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopFatigueReminderMonitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopFatigueReminderMonitor { static constexpr ::std::uintptr_t rva = 0x1DBD4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopFatigueReminderMonitor"; using Fn = Fn_StopFatigueReminderMonitor; };
    ::System::Void StopFatigueReminderMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_STOPFATIGUEREMINDERMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_STOPFATIGUEREMINDERMONITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFatigueReminderConfigValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFatigueReminderConfigValid { static constexpr ::std::uintptr_t rva = 0x1DBD4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFatigueReminderConfigValid"; using Fn = Fn_IsFatigueReminderConfigValid; };
    ::System::Boolean IsFatigueReminderConfigValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_ISFATIGUEREMINDERCONFIGVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_ISFATIGUEREMINDERCONFIGVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowMillisec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowMillisec { static constexpr ::std::uintptr_t rva = 0x1DBD47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowMillisec"; using Fn = Fn_GetNowMillisec; };
    ::System::Int64 GetNowMillisec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWMILLISEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWMILLISEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTodayNowSec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTodayNowSec { static constexpr ::std::uintptr_t rva = 0x1DBD4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTodayNowSec"; using Fn = Fn_GetTodayNowSec; };
    ::System::Int64 GetTodayNowSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETTODAYNOWSEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETTODAYNOWSEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOneDaySec = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOneDaySec { static constexpr ::std::uintptr_t rva = 0x1DBD4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneDaySec"; using Fn = Fn_GetOneDaySec; };
    ::System::Int32 GetOneDaySec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETONEDAYSEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETONEDAYSEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowDate = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowDate { static constexpr ::std::uintptr_t rva = 0x1DBD4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowDate"; using Fn = Fn_GetNowDate; };
    ::System::String* GetNowDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETNOWDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IncreaseFatigueReminder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncreaseFatigueReminder { static constexpr ::std::uintptr_t rva = 0x1DBD4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseFatigueReminder"; using Fn = Fn_IncreaseFatigueReminder; };
    ::System::Void IncreaseFatigueReminder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_INCREASEFATIGUEREMINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_INCREASEFATIGUEREMINDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendFatigueReminder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendFatigueReminder { static constexpr ::std::uintptr_t rva = 0x1DBD5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFatigueReminder"; using Fn = Fn_SendFatigueReminder; };
    ::System::Void SendFatigueReminder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_SENDFATIGUEREMINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_SENDFATIGUEREMINDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFatigueReminderTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFatigueReminderTime { static constexpr ::std::uintptr_t rva = 0x1DBD56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFatigueReminderTime"; using Fn = Fn_ResetFatigueReminderTime; };
    ::System::Void ResetFatigueReminderTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_RESETFATIGUEREMINDERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_RESETFATIGUEREMINDERTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFatigueReminderTotalTimeKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFatigueReminderTotalTimeKey { static constexpr ::std::uintptr_t rva = 0x1DBD5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFatigueReminderTotalTimeKey"; using Fn = Fn_GetFatigueReminderTotalTimeKey; };
    ::System::String* GetFatigueReminderTotalTimeKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERTOTALTIMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERTOTALTIMEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFatigueReminderResetDateKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFatigueReminderResetDateKey { static constexpr ::std::uintptr_t rva = 0x1DBD5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFatigueReminderResetDateKey"; using Fn = Fn_GetFatigueReminderResetDateKey; };
    ::System::String* GetFatigueReminderResetDateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERRESETDATEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERRESETDATEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFatigueReminderActiveTimestamp = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFatigueReminderActiveTimestamp { static constexpr ::std::uintptr_t rva = 0x1DBD5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFatigueReminderActiveTimestamp"; using Fn = Fn_GetFatigueReminderActiveTimestamp; };
    ::System::String* GetFatigueReminderActiveTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERACTIVETIMESTAMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_GETFATIGUEREMINDERACTIVETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordFatigueReminderActiveTimestamp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordFatigueReminderActiveTimestamp { static constexpr ::std::uintptr_t rva = 0x1DBD59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordFatigueReminderActiveTimestamp"; using Fn = Fn_RecordFatigueReminderActiveTimestamp; };
    ::System::Void RecordFatigueReminderActiveTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_RECORDFATIGUEREMINDERACTIVETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_RECORDFATIGUEREMINDERACTIVETIMESTAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartFatigueReminderMonitor_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFatigueReminderMonitor_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1DBD6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartFatigueReminderMonitor>b__11_0"; using Fn = Fn_m_StartFatigueReminderMonitor_b_u_11_0; };
    ::System::Void m_StartFatigueReminderMonitor_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ANTIADDICTIONMANAGER_STARTFATIGUEREMINDERMONITOR_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AntiAddictionManager) == 0x28, "AntiAddictionManager size mismatch");
static_assert(offsetof(AntiAddictionManager, m_fatigueReminderCoroutine) == 0x10, "AntiAddictionManager.m_fatigueReminderCoroutine offset mismatch");
static_assert(offsetof(AntiAddictionManager, m_fatigueRemindModel) == 0x18, "AntiAddictionManager.m_fatigueRemindModel offset mismatch");
static_assert(offsetof(AntiAddictionManager, m_lockFatigueRemind) == 0x20, "AntiAddictionManager.m_lockFatigueRemind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
