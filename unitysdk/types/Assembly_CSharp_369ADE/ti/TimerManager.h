#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7102D0)
#define RPG_CLIENT_TIMERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF70F0D0)
#define RPG_CLIENT_TIMERMANAGER_ADDREPEATTIMER_OFFSET UNITYSDK_OFFSET(0xF70F110)
#define RPG_CLIENT_TIMERMANAGER_ADDONCETIMER_OFFSET UNITYSDK_OFFSET(0xF70F460)
#define RPG_CLIENT_TIMERMANAGER_ADDONCETIMERWITHFINISHMSTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF70F710)
#define RPG_CLIENT_TIMERMANAGER_GETTIMERID_OFFSET UNITYSDK_OFFSET(0xF70F410)
#define RPG_CLIENT_TIMERMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF70F8F0)
#define RPG_CLIENT_TIMERMANAGER_CANCEL_OFFSET UNITYSDK_OFFSET(0xF70FE40)
#define RPG_CLIENT_TIMERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF70FFF0)

namespace RPG::Client {
namespace offsets {
struct TimerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71459u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pool = 0x10u;
    static constexpr ::std::size_t kField_aliveTimerID = 0x18u;
    static constexpr ::std::size_t kField_pendingTimerID = 0x20u;
    static constexpr ::std::size_t kField_deleteTimerID = 0x28u;
    static constexpr ::std::size_t kField_TimerMap = 0x30u;
    static constexpr ::std::size_t kField_id = 0x38u;
    static constexpr ::std::size_t kField_InTimerTick = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7102D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF70F0D0u;
    static constexpr ::std::uintptr_t kRva_AddRepeatTimer = 0xF70F110u;
    static constexpr ::std::uintptr_t kRva_AddOnceTimer = 0xF70F460u;
    static constexpr ::std::uintptr_t kRva_AddOnceTimerWithFinishMsTimeStamp = 0xF70F710u;
    static constexpr ::std::uintptr_t kRva_GetTimerID = 0xF70F410u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF70F8F0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xF70FE40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF70FFF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerManager_TypeDefinitionIndex = 71459u;
#pragma pack(push, 1)
class TimerManager : public ::Il2CppObject {
public:
    using Timer = ::RPG::Client::TimerManager__Timer;
    ::Il2CppObject* pool; // 0x10
    ::Il2CppObject* aliveTimerID; // 0x18
    ::Il2CppList<::System::Int32>* pendingTimerID; // 0x20
    ::Il2CppList<::System::Int32>* deleteTimerID; // 0x28
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::TimerManager__Timer*>* TimerMap; // 0x30
    ::System::Int32 id; // 0x38
    ::System::Boolean InTimerTick; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7102D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF70F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRepeatTimer = ::System::Int32 (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddRepeatTimer { static constexpr ::std::uintptr_t rva = 0xF70F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRepeatTimer"; using Fn = Fn_AddRepeatTimer; };
    ::System::Int32 AddRepeatTimer(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_ADDREPEATTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_ADDREPEATTIMER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOnceTimer = ::System::Int32 (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddOnceTimer { static constexpr ::std::uintptr_t rva = 0xF70F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnceTimer"; using Fn = Fn_AddOnceTimer; };
    ::System::Int32 AddOnceTimer(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_ADDONCETIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_ADDONCETIMER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOnceTimerWithFinishMsTimeStamp = ::System::Int32 (*)(void*, ::System::UInt64, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddOnceTimerWithFinishMsTimeStamp { static constexpr ::std::uintptr_t rva = 0xF70F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnceTimerWithFinishMsTimeStamp"; using Fn = Fn_AddOnceTimerWithFinishMsTimeStamp; };
    ::System::Int32 AddOnceTimerWithFinishMsTimeStamp(::System::UInt64 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_ADDONCETIMERWITHFINISHMSTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt64, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_ADDONCETIMERWITHFINISHMSTIMESTAMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTimerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimerID { static constexpr ::std::uintptr_t rva = 0xF70F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimerID"; using Fn = Fn_GetTimerID; };
    ::System::Int32 GetTimerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_GETTIMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_GETTIMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF70F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xF70FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_CANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF70FFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerManager) == 0x40, "TimerManager size mismatch");
static_assert(offsetof(TimerManager, pool) == 0x10, "TimerManager.pool offset mismatch");
static_assert(offsetof(TimerManager, aliveTimerID) == 0x18, "TimerManager.aliveTimerID offset mismatch");
static_assert(offsetof(TimerManager, pendingTimerID) == 0x20, "TimerManager.pendingTimerID offset mismatch");
static_assert(offsetof(TimerManager, deleteTimerID) == 0x28, "TimerManager.deleteTimerID offset mismatch");
static_assert(offsetof(TimerManager, TimerMap) == 0x30, "TimerManager.TimerMap offset mismatch");
static_assert(offsetof(TimerManager, id) == 0x38, "TimerManager.id offset mismatch");
static_assert(offsetof(TimerManager, InTimerTick) == 0x3C, "TimerManager.InTimerTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
