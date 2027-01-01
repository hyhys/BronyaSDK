#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/yi/YieldInstruction.h"

#define UNITYENGINE_ASYNCOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2157BEC0)
#define UNITYENGINE_ASYNCOPERATION_INTERNALDESTROY_OFFSET UNITYSDK_OFFSET(0x2157B980)
#define UNITYENGINE_ASYNCOPERATION_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x2157B990)
#define UNITYENGINE_ASYNCOPERATION_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x2157B9A0)
#define UNITYENGINE_ASYNCOPERATION_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x2157B9B0)
#define UNITYENGINE_ASYNCOPERATION_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x2157B9C0)
#define UNITYENGINE_ASYNCOPERATION_GET_ALLOWSCENEACTIVATION_OFFSET UNITYSDK_OFFSET(0x2157B9D0)
#define UNITYENGINE_ASYNCOPERATION_SET_ALLOWSCENEACTIVATION_OFFSET UNITYSDK_OFFSET(0x2157B9E0)
#define UNITYENGINE_ASYNCOPERATION_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2157B9F0)
#define UNITYENGINE_ASYNCOPERATION_INVOKECOMPLETIONEVENT_OFFSET UNITYSDK_OFFSET(0x2157BA70)
#define UNITYENGINE_ASYNCOPERATION_ADDCOMPLETIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x2157BB00)
#define UNITYENGINE_ASYNCOPERATION_REMOVECOMPLETIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x2157BC70)
#define UNITYENGINE_ASYNCOPERATION_ADD_COMPLETED_OFFSET UNITYSDK_OFFSET(0x2157BDB0)
#define UNITYENGINE_ASYNCOPERATION_REMOVE_COMPLETED_OFFSET UNITYSDK_OFFSET(0x2157BE50)
#define UNITYENGINE_ASYNCOPERATION_RESETCOMPLETIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x2157BEB0)

namespace UnityEngine {
namespace offsets {
struct AsyncOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_completeCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2157BEC0u;
    static constexpr ::std::uintptr_t kRva_InternalDestroy = 0x2157B980u;
    static constexpr ::std::uintptr_t kRva_get_isDone = 0x2157B990u;
    static constexpr ::std::uintptr_t kRva_get_progress = 0x2157B9A0u;
    static constexpr ::std::uintptr_t kRva_get_priority = 0x2157B9B0u;
    static constexpr ::std::uintptr_t kRva_set_priority = 0x2157B9C0u;
    static constexpr ::std::uintptr_t kRva_get_allowSceneActivation = 0x2157B9D0u;
    static constexpr ::std::uintptr_t kRva_set_allowSceneActivation = 0x2157B9E0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2157B9F0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_InvokeCompletionEvent = 0x2157BA70u;
    static constexpr ::std::uintptr_t kRva_AddCompletionCallback = 0x2157BB00u;
    static constexpr ::std::uintptr_t kRva_RemoveCompletionCallback = 0x2157BC70u;
    static constexpr ::std::uintptr_t kRva_add_completed = 0x2157BDB0u;
    static constexpr ::std::uintptr_t kRva_remove_completed = 0x2157BE50u;
    static constexpr ::std::uintptr_t kRva_ResetCompletionCallback = 0x2157BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncOperation_TypeDefinitionIndex = 4300u;
#pragma pack(push, 1)
class AsyncOperation : public ::UnityEngine::YieldInstruction {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::std::uint8_t m_completeCallback[0x10]; // 0x18 (opaque: UnityEngine.GCFreeClosure.ClosureEvent<UnityEngine.AsyncOperation>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2157BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalDestroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_InternalDestroy { static constexpr ::std::uintptr_t rva = 0x2157B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDestroy"; using Fn = Fn_InternalDestroy; };
    static ::System::Void InternalDestroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_INTERNALDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_INTERNALDESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDone { static constexpr ::std::uintptr_t rva = 0x2157B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDone"; using Fn = Fn_get_isDone; };
    ::System::Boolean get_isDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_GET_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_GET_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_progress { static constexpr ::std::uintptr_t rva = 0x2157B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_progress"; using Fn = Fn_get_progress; };
    ::System::Single get_progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_priority { static constexpr ::std::uintptr_t rva = 0x2157B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_priority"; using Fn = Fn_get_priority; };
    ::System::Int32 get_priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_priority { static constexpr ::std::uintptr_t rva = 0x2157B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_priority"; using Fn = Fn_set_priority; };
    ::System::Void set_priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowSceneActivation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowSceneActivation { static constexpr ::std::uintptr_t rva = 0x2157B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowSceneActivation"; using Fn = Fn_get_allowSceneActivation; };
    ::System::Boolean get_allowSceneActivation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_GET_ALLOWSCENEACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_GET_ALLOWSCENEACTIVATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowSceneActivation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowSceneActivation { static constexpr ::std::uintptr_t rva = 0x2157B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowSceneActivation"; using Fn = Fn_set_allowSceneActivation; };
    ::System::Void set_allowSceneActivation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_SET_ALLOWSCENEACTIVATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_SET_ALLOWSCENEACTIVATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2157B9F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_InvokeCompletionEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeCompletionEvent { static constexpr ::std::uintptr_t rva = 0x2157BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCompletionEvent"; using Fn = Fn_InvokeCompletionEvent; };
    ::System::Void InvokeCompletionEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_INVOKECOMPLETIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_INVOKECOMPLETIONEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCompletionCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddCompletionCallback { static constexpr ::std::uintptr_t rva = 0x2157BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCompletionCallback"; using Fn = Fn_AddCompletionCallback; };
    ::System::Void AddCompletionCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_ADDCOMPLETIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_ADDCOMPLETIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCompletionCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveCompletionCallback { static constexpr ::std::uintptr_t rva = 0x2157BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCompletionCallback"; using Fn = Fn_RemoveCompletionCallback; };
    ::System::Void RemoveCompletionCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_REMOVECOMPLETIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_REMOVECOMPLETIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_completed { static constexpr ::std::uintptr_t rva = 0x2157BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_completed"; using Fn = Fn_add_completed; };
    ::System::Void add_completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_ADD_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_ADD_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_completed { static constexpr ::std::uintptr_t rva = 0x2157BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_completed"; using Fn = Fn_remove_completed; };
    ::System::Void remove_completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_REMOVE_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_REMOVE_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCompletionCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCompletionCallback { static constexpr ::std::uintptr_t rva = 0x2157BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCompletionCallback"; using Fn = Fn_ResetCompletionCallback; };
    ::System::Void ResetCompletionCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASYNCOPERATION_RESETCOMPLETIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASYNCOPERATION_RESETCOMPLETIONCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncOperation) == 0x28, "AsyncOperation size mismatch");
static_assert(offsetof(AsyncOperation, m_Ptr) == 0x10, "AsyncOperation.m_Ptr offset mismatch");
static_assert(offsetof(AsyncOperation, m_completeCallback) == 0x18, "AsyncOperation.m_completeCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
