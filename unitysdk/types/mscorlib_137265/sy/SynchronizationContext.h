#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SynchronizationContextProperties.h"

#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10F130)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SEND_OFFSET UNITYSDK_OFFSET(0x1E113570)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_POST_OFFSET UNITYSDK_OFFSET(0x1E1135A0)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET UNITYSDK_OFFSET(0x1E113630)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E113640)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SETSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E113650)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E107270)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENTNOFLOW_OFFSET UNITYSDK_OFFSET(0x1E113750)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GETTHREADLOCALCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E113710)
#define SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x1E113800)

namespace System::Threading {
namespace offsets {
struct SynchronizationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__props = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10F130u;
    static constexpr ::std::uintptr_t kRva_Send = 0x1E113570u;
    static constexpr int kSlot_Send = 4;
    static constexpr ::std::uintptr_t kRva_Post = 0x1E1135A0u;
    static constexpr int kSlot_Post = 5;
    static constexpr ::std::uintptr_t kRva_OperationStarted = 0x1E113630u;
    static constexpr int kSlot_OperationStarted = 6;
    static constexpr ::std::uintptr_t kRva_OperationCompleted = 0x1E113640u;
    static constexpr int kSlot_OperationCompleted = 7;
    static constexpr ::std::uintptr_t kRva_SetSynchronizationContext = 0x1E113650u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E107270u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNoFlow = 0x1E113750u;
    static constexpr ::std::uintptr_t kRva_GetThreadLocalContext = 0x1E113710u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x1E113800u;
    static constexpr int kSlot_CreateCopy = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SynchronizationContext_TypeDefinitionIndex = 842u;
#pragma pack(push, 1)
class SynchronizationContext : public ::Il2CppObject {
public:
    ::System::Threading::SynchronizationContextProperties _props; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Send = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x1E113570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Post = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x1E1135A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Void Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_POST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_POST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OperationStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationStarted { static constexpr ::std::uintptr_t rva = 0x1E113630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OperationStarted"; using Fn = Fn_OperationStarted; };
    ::System::Void OperationStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationStarted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OperationCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationCompleted { static constexpr ::std::uintptr_t rva = 0x1E113640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OperationCompleted"; using Fn = Fn_OperationCompleted; };
    ::System::Void OperationCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationCompleted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetSynchronizationContext = ::System::Void (*)(::System::Threading::SynchronizationContext*, const ::MethodInfo*);
    struct Hook_SetSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x1E113650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSynchronizationContext"; using Fn = Fn_SetSynchronizationContext; };
    static ::System::Void SetSynchronizationContext(::System::Threading::SynchronizationContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SETSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::SynchronizationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_SETSYNCHRONIZATIONCONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Current = ::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E107270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::System::Threading::SynchronizationContext* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentNoFlow = ::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentNoFlow { static constexpr ::std::uintptr_t rva = 0x1E113750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNoFlow"; using Fn = Fn_get_CurrentNoFlow; };
    static ::System::Threading::SynchronizationContext* get_CurrentNoFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENTNOFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GET_CURRENTNOFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetThreadLocalContext = ::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*);
    struct Hook_GetThreadLocalContext { static constexpr ::std::uintptr_t rva = 0x1E113710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadLocalContext"; using Fn = Fn_GetThreadLocalContext; };
    static ::System::Threading::SynchronizationContext* GetThreadLocalContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GETTHREADLOCALCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_GETTHREADLOCALCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateCopy = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x1E113800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Threading::SynchronizationContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::SynchronizationContext* CallVirtual_CreateCopy() {
        return ::unitysdk::invoke_virtual<::System::Threading::SynchronizationContext*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SynchronizationContext) == 0x18, "SynchronizationContext size mismatch");
static_assert(offsetof(SynchronizationContext, _props) == 0x10, "SynchronizationContext._props offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
