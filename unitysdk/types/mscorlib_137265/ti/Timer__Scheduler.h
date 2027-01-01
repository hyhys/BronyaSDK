#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TIMER_SCHEDULER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E129460)
#define SYSTEM_THREADING_TIMER_SCHEDULER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E129490)
#define SYSTEM_THREADING_TIMER_SCHEDULER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E129570)
#define SYSTEM_THREADING_TIMER_SCHEDULER_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E1290A0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_CHANGE_OFFSET UNITYSDK_OFFSET(0x1E1291B0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_FINDBYDUETIME_OFFSET UNITYSDK_OFFSET(0x1E129920)
#define SYSTEM_THREADING_TIMER_SCHEDULER_ADD_OFFSET UNITYSDK_OFFSET(0x1E1296D0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_INTERNALREMOVE_OFFSET UNITYSDK_OFFSET(0x1E1295B0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_TIMERCB_OFFSET UNITYSDK_OFFSET(0x1E129BA0)
#define SYSTEM_THREADING_TIMER_SCHEDULER_SCHEDULERTHREAD_OFFSET UNITYSDK_OFFSET(0x1E129C00)
#define SYSTEM_THREADING_TIMER_SCHEDULER_SHRINKIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E12B3F0)

namespace System::Threading {
namespace offsets {
struct Timer__Scheduler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::size_t kField_changed = 0x18u;
    static constexpr ::std::uint32_t kStatic_instance = 0x2A990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E129460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E129490u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E129570u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E1290A0u;
    static constexpr ::std::uintptr_t kRva_Change = 0x1E1291B0u;
    static constexpr ::std::uintptr_t kRva_FindByDueTime = 0x1E129920u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E1296D0u;
    static constexpr ::std::uintptr_t kRva_InternalRemove = 0x1E1295B0u;
    static constexpr ::std::uintptr_t kRva_TimerCB = 0x1E129BA0u;
    static constexpr ::std::uintptr_t kRva_SchedulerThread = 0x1E129C00u;
    static constexpr ::std::uintptr_t kRva_ShrinkIfNeeded = 0x1E12B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer__Scheduler_TypeDefinitionIndex = 881u;
#pragma pack(push, 1)
class Timer__Scheduler : public ::Il2CppObject {
public:
    ::System::Collections::SortedList* list; // 0x10
    ::System::Threading::ManualResetEvent* changed; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::Timer__Scheduler** StaticGet_instance() noexcept {
        return reinterpret_cast<::System::Threading::Timer__Scheduler**>(::Il2CppClass::GetStaticFieldFromIndex(Timer__Scheduler_TypeDefinitionIndex, 0x2A990u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E129460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E129490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::System::Threading::Timer__Scheduler* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E129570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::System::Threading::Timer__Scheduler* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Timer__Scheduler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E1290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::Threading::Timer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Change = ::System::Void (*)(void*, ::System::Threading::Timer*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Change { static constexpr ::std::uintptr_t rva = 0x1E1291B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Change"; using Fn = Fn_Change; };
    ::System::Void Change(::System::Threading::Timer* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_CHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Timer*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_CHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindByDueTime = ::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_FindByDueTime { static constexpr ::std::uintptr_t rva = 0x1E129920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindByDueTime"; using Fn = Fn_FindByDueTime; };
    ::System::Int32 FindByDueTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_FINDBYDUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_FINDBYDUETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E1296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Threading::Timer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalRemove = ::System::Int32 (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*);
    struct Hook_InternalRemove { static constexpr ::std::uintptr_t rva = 0x1E1295B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRemove"; using Fn = Fn_InternalRemove; };
    ::System::Int32 InternalRemove(::System::Threading::Timer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_INTERNALREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Threading::Timer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_INTERNALREMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimerCB = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TimerCB { static constexpr ::std::uintptr_t rva = 0x1E129BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimerCB"; using Fn = Fn_TimerCB; };
    static ::System::Void TimerCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_TIMERCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_TIMERCB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SchedulerThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SchedulerThread { static constexpr ::std::uintptr_t rva = 0x1E129C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SchedulerThread"; using Fn = Fn_SchedulerThread; };
    ::System::Void SchedulerThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_SCHEDULERTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_SCHEDULERTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShrinkIfNeeded = ::System::Void (*)(void*, ::Il2CppList<::System::Threading::Timer*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShrinkIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E12B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShrinkIfNeeded"; using Fn = Fn_ShrinkIfNeeded; };
    ::System::Void ShrinkIfNeeded(::Il2CppList<::System::Threading::Timer*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_SCHEDULER_SHRINKIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Threading::Timer*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_SCHEDULER_SHRINKIFNEEDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer__Scheduler) == 0x20, "Timer__Scheduler size mismatch");
static_assert(offsetof(Timer__Scheduler, list) == 0x10, "Timer__Scheduler.list offset mismatch");
static_assert(offsetof(Timer__Scheduler, changed) == 0x18, "Timer__Scheduler.changed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
