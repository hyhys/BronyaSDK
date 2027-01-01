#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/th/ThreadPriority.h"

#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D936DE0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_START_OFFSET UNITYSDK_OFFSET(0x1D935D60)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_STOP_OFFSET UNITYSDK_OFFSET(0x1D936190)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_ABORT_OFFSET UNITYSDK_OFFSET(0x1D9364B0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_RESET_OFFSET UNITYSDK_OFFSET(0x1D936560)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D936840)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_DOWORK_OFFSET UNITYSDK_OFFSET(0x1D936C30)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D936C40)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONSTOPPED_OFFSET UNITYSDK_OFFSET(0x1D936C50)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1D936C60)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_RUN_OFFSET UNITYSDK_OFFSET(0x1D936C70)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_TASKNAME_OFFSET UNITYSDK_OFFSET(0x1D936D90)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D936350)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D9360E0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D935A10)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1D936030)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_STOPREQUESTED_OFFSET UNITYSDK_OFFSET(0x1D936B80)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_STOPREQUESTED_OFFSET UNITYSDK_OFFSET(0x1D936400)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1D936DA0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1D936DB0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1D936DC0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1D936DD0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42245u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__thread = 0x10u;
    static constexpr ::std::size_t kField__name = 0x18u;
    static constexpr ::std::size_t kField__lockHandle = 0x20u;
    static constexpr ::std::size_t kField__priority = 0x28u;
    static constexpr ::std::size_t kField__isActive = 0x2Cu;
    static constexpr ::std::size_t kField__stopRequested = 0x2Du;
    static constexpr ::std::size_t kField__isComplete = 0x2Eu;
    static constexpr ::std::size_t kField__isBackground = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D936DE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1D935D60u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1D936190u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_Abort = 0x1D9364B0u;
    static constexpr int kSlot_Abort = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D936560u;
    static constexpr int kSlot_Reset = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D936840u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_DoWork = 0x1D936C30u;
    static constexpr int kSlot_DoWork = 9;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x1D936C40u;
    static constexpr int kSlot_OnComplete = 10;
    static constexpr ::std::uintptr_t kRva_OnStopped = 0x1D936C50u;
    static constexpr int kSlot_OnStopped = 11;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1D936C60u;
    static constexpr int kSlot_CleanUp = 12;
    static constexpr ::std::uintptr_t kRva_Run = 0x1D936C70u;
    static constexpr ::std::uintptr_t kRva_get_TaskName = 0x1D936D90u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0x1D936350u;
    static constexpr ::std::uintptr_t kRva_set_IsComplete = 0x1D9360E0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1D935A10u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x1D936030u;
    static constexpr ::std::uintptr_t kRva_get_StopRequested = 0x1D936B80u;
    static constexpr ::std::uintptr_t kRva_set_StopRequested = 0x1D936400u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1D936DA0u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x1D936DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsBackground = 0x1D936DC0u;
    static constexpr ::std::uintptr_t kRva_set_IsBackground = 0x1D936DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ThreadedTask_TypeDefinitionIndex = 42245u;
#pragma pack(push, 1)
class HEU_ThreadedTask : public ::Il2CppObject {
public:
    ::System::Threading::Thread* _thread; // 0x10
    ::System::String* _name; // 0x18
    ::Il2CppObject* _lockHandle; // 0x20
    ::System::Threading::ThreadPriority _priority; // 0x28
    ::System::Boolean _isActive; // 0x2C
    ::System::Boolean _stopRequested; // 0x2D
    ::System::Boolean _isComplete; // 0x2E
    ::System::Boolean _isBackground; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D936DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1D935D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1D936190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Abort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x1D9364B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_ABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Abort() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D936560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D936840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DoWork = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoWork { static constexpr ::std::uintptr_t rva = 0x1D936C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DoWork"; using Fn = Fn_DoWork; };
    ::System::Void DoWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_DOWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_DOWORK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoWork() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x1D936C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnStopped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopped { static constexpr ::std::uintptr_t rva = 0x1D936C50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStopped"; using Fn = Fn_OnStopped; };
    ::System::Void OnStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_ONSTOPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStopped() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1D936C60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CleanUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Run = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1D936C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_RUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TaskName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskName { static constexpr ::std::uintptr_t rva = 0x1D936D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskName"; using Fn = Fn_get_TaskName; };
    ::System::String* get_TaskName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_TASKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_TASKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0x1D936350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsComplete = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsComplete { static constexpr ::std::uintptr_t rva = 0x1D9360E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsComplete"; using Fn = Fn_set_IsComplete; };
    ::System::Void set_IsComplete(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1D935A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x1D936030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StopRequested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopRequested { static constexpr ::std::uintptr_t rva = 0x1D936B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopRequested"; using Fn = Fn_get_StopRequested; };
    ::System::Boolean get_StopRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_STOPREQUESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_STOPREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StopRequested = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StopRequested { static constexpr ::std::uintptr_t rva = 0x1D936400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StopRequested"; using Fn = Fn_set_StopRequested; };
    ::System::Void set_StopRequested(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_STOPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_STOPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Threading::ThreadPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1D936DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Threading::ThreadPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ThreadPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Threading::ThreadPriority, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x1D936DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Threading::ThreadPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBackground = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackground { static constexpr ::std::uintptr_t rva = 0x1D936DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBackground"; using Fn = Fn_get_IsBackground; };
    ::System::Boolean get_IsBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISBACKGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_GET_ISBACKGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBackground = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBackground { static constexpr ::std::uintptr_t rva = 0x1D936DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBackground"; using Fn = Fn_set_IsBackground; };
    ::System::Void set_IsBackground(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASK_SET_ISBACKGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ThreadedTask) == 0x30, "HEU_ThreadedTask size mismatch");
static_assert(offsetof(HEU_ThreadedTask, _thread) == 0x10, "HEU_ThreadedTask._thread offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _name) == 0x18, "HEU_ThreadedTask._name offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _lockHandle) == 0x20, "HEU_ThreadedTask._lockHandle offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _priority) == 0x28, "HEU_ThreadedTask._priority offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _isActive) == 0x2C, "HEU_ThreadedTask._isActive offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _stopRequested) == 0x2D, "HEU_ThreadedTask._stopRequested offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _isComplete) == 0x2E, "HEU_ThreadedTask._isComplete offset mismatch");
static_assert(offsetof(HEU_ThreadedTask, _isBackground) == 0x2F, "HEU_ThreadedTask._isBackground offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
