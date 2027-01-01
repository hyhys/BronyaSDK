#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKERHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6FDE0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_TICKINTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0xDE6FD80)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_TICKINTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0xDE6FD90)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xDE6FDA0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xDE6FDB0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ISMUTE_OFFSET UNITYSDK_OFFSET(0xDE6FDC0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ISMUTE_OFFSET UNITYSDK_OFFSET(0xDE6FDD0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0xDE6FDF0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_CHECK_OFFSET UNITYSDK_OFFSET(0xDE70580)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xDE706B0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE70700)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xDE70420)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xDE6FE60)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDTICK_OFFSET UNITYSDK_OFFSET(0xDE6FF30)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ONTICK_OFFSET UNITYSDK_OFFSET(0xDE70980)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVETICK_OFFSET UNITYSDK_OFFSET(0xDE707B0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE70040)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ONNOTIFY_OFFSET UNITYSDK_OFFSET(0xDE709D0)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE70220)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCMDRSP_OFFSET UNITYSDK_OFFSET(0xDE70A20)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE70900)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_SUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xDE70390)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xDE70A80)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_UNSUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xDE70870)
#define RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_B_22_0_OFFSET UNITYSDK_OFFSET(0xDE70AD0)

namespace RPG::Client {
namespace offsets {
struct ConditionCheckerHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Checker = 0x10u;
    static constexpr ::std::size_t kField_m_OnUpdate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TimerID = 0x20u;
    static constexpr ::std::size_t kField_m_IsMute_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x29u;
    static constexpr ::std::size_t kField_m_IsReady = 0x2Au;
    static constexpr ::std::size_t kField_m_TickIntervalSeconds_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6FDE0u;
    static constexpr ::std::uintptr_t kRva_get_TickIntervalSeconds = 0xDE6FD80u;
    static constexpr ::std::uintptr_t kRva_set_TickIntervalSeconds = 0xDE6FD90u;
    static constexpr ::std::uintptr_t kRva_get_OnUpdate = 0xDE6FDA0u;
    static constexpr ::std::uintptr_t kRva_set_OnUpdate = 0xDE6FDB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMute = 0xDE6FDC0u;
    static constexpr ::std::uintptr_t kRva_set_IsMute = 0xDE6FDD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE6FDF0u;
    static constexpr ::std::uintptr_t kRva_Check = 0xDE70580u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xDE706B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE70700u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_Update = 0xDE70420u;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xDE6FE60u;
    static constexpr ::std::uintptr_t kRva_m_AddTick = 0xDE6FF30u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xDE70980u;
    static constexpr ::std::uintptr_t kRva_m_RemoveTick = 0xDE707B0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDE70040u;
    static constexpr ::std::uintptr_t kRva_m_OnNotify = 0xDE709D0u;
    static constexpr ::std::uintptr_t kRva_m_AddRspHandlers = 0xDE70220u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRsp = 0xDE70A20u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xDE70900u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeCustomEvent = 0xDE70390u;
    static constexpr ::std::uintptr_t kRva_m_OnCustomEvent = 0xDE70A80u;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeCustomEvent = 0xDE70870u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareData_b_u_22_0 = 0xDE70AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionCheckerHandle_TypeDefinitionIndex = 62322u;
#pragma pack(push, 1)
class ConditionCheckerHandle : public ::Il2CppObject {
public:
    ::MAOBMOAAFGK* m_Checker; // 0x10
    ::Il2CppObject* m_OnUpdate_k_u_BackingField; // 0x18
    ::std::uint8_t m_TimerID[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean m_IsMute_k_u_BackingField; // 0x28
    ::System::Boolean m_IsDisposed; // 0x29
    ::System::Boolean m_IsReady; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single m_TickIntervalSeconds_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAOBMOAAFGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAOBMOAAFGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAOBMOAAFGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TickIntervalSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TickIntervalSeconds { static constexpr ::std::uintptr_t rva = 0xDE6FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickIntervalSeconds"; using Fn = Fn_get_TickIntervalSeconds; };
    ::System::Single get_TickIntervalSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_TICKINTERVALSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_TICKINTERVALSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TickIntervalSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TickIntervalSeconds { static constexpr ::std::uintptr_t rva = 0xDE6FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TickIntervalSeconds"; using Fn = Fn_set_TickIntervalSeconds; };
    ::System::Void set_TickIntervalSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_TICKINTERVALSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_TICKINTERVALSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnUpdate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUpdate { static constexpr ::std::uintptr_t rva = 0xDE6FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUpdate"; using Fn = Fn_get_OnUpdate; };
    ::Il2CppObject* get_OnUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ONUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ONUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnUpdate { static constexpr ::std::uintptr_t rva = 0xDE6FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnUpdate"; using Fn = Fn_set_OnUpdate; };
    ::System::Void set_OnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMute { static constexpr ::std::uintptr_t rva = 0xDE6FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMute"; using Fn = Fn_get_IsMute; };
    ::System::Boolean get_IsMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ISMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_GET_ISMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMute { static constexpr ::std::uintptr_t rva = 0xDE6FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMute"; using Fn = Fn_set_IsMute; };
    ::System::Void set_IsMute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ISMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_SET_ISMUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE6FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Check = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0xDE70580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::System::Boolean Check(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_CHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xDE706B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE70700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0xDE70420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xDE6FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Void m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddTick { static constexpr ::std::uintptr_t rva = 0xDE6FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTick"; using Fn = Fn_m_AddTick; };
    ::System::Void m_AddTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xDE70980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveTick { static constexpr ::std::uintptr_t rva = 0xDE707B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveTick"; using Fn = Fn_m_RemoveTick; };
    ::System::Void m_RemoveTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE70040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotify { static constexpr ::std::uintptr_t rva = 0xDE709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotify"; using Fn = Fn_m_OnNotify; };
    ::System::Void m_OnNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ONNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ONNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRspHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddRspHandlers { static constexpr ::std::uintptr_t rva = 0xDE70220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRspHandlers"; using Fn = Fn_m_AddRspHandlers; };
    ::System::Void m_AddRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ADDRSPHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRsp { static constexpr ::std::uintptr_t rva = 0xDE70A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRsp"; using Fn = Fn_m_OnCmdRsp; };
    ::System::Void m_OnCmdRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCMDRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCMDRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xDE70900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeCustomEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xDE70390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeCustomEvent"; using Fn = Fn_m_SubscribeCustomEvent; };
    ::System::Void m_SubscribeCustomEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_SUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_SUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCustomEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCustomEvent { static constexpr ::std::uintptr_t rva = 0xDE70A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCustomEvent"; using Fn = Fn_m_OnCustomEvent; };
    ::System::Void m_OnCustomEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_ONCUSTOMEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnsubscribeCustomEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xDE70870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnsubscribeCustomEvent"; using Fn = Fn_m_UnsubscribeCustomEvent; };
    ::System::Void m_UnsubscribeCustomEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_UNSUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_UNSUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PrepareData_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PrepareData_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDE70AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareData>b__22_0"; using Fn = Fn_u_u_PrepareData_b_u_22_0; };
    ::System::Void u_u_PrepareData_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERHANDLE_PREPAREDATA_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionCheckerHandle) == 0x30, "ConditionCheckerHandle size mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_Checker) == 0x10, "ConditionCheckerHandle.m_Checker offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_OnUpdate_k_u_BackingField) == 0x18, "ConditionCheckerHandle.m_OnUpdate_k_u_BackingField offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_TimerID) == 0x20, "ConditionCheckerHandle.m_TimerID offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_IsMute_k_u_BackingField) == 0x28, "ConditionCheckerHandle.m_IsMute_k_u_BackingField offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_IsDisposed) == 0x29, "ConditionCheckerHandle.m_IsDisposed offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_IsReady) == 0x2A, "ConditionCheckerHandle.m_IsReady offset mismatch");
static_assert(offsetof(ConditionCheckerHandle, m_TickIntervalSeconds_k_u_BackingField) == 0x2C, "ConditionCheckerHandle.m_TickIntervalSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
