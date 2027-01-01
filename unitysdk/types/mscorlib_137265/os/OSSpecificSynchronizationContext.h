#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SynchronizationContext.h"

#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10F120)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E10F310)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GET_OFFSET UNITYSDK_OFFSET(0x1E10F140)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x1E10F180)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_SEND_OFFSET UNITYSDK_OFFSET(0x1E10F1A0)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POST_OFFSET UNITYSDK_OFFSET(0x1E10F1F0)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONENTRY_OFFSET UNITYSDK_OFFSET(0x1E10EF50)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GETOSCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10F170)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POSTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10F2D0)

namespace System::Threading {
namespace offsets {
struct OSSpecificSynchronizationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 843u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OSSynchronizationContext = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_ContextCache = 0x29740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10F120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E10F310u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1E10F140u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x1E10F180u;
    static constexpr int kSlot_CreateCopy = 8;
    static constexpr ::std::uintptr_t kRva_Send = 0x1E10F1A0u;
    static constexpr int kSlot_Send = 4;
    static constexpr ::std::uintptr_t kRva_Post = 0x1E10F1F0u;
    static constexpr int kSlot_Post = 5;
    static constexpr ::std::uintptr_t kRva_InvocationEntry = 0x1E10EF50u;
    static constexpr ::std::uintptr_t kRva_GetOSContext = 0x1E10F170u;
    static constexpr ::std::uintptr_t kRva_PostInternal = 0x1E10F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OSSpecificSynchronizationContext_TypeDefinitionIndex = 843u;
#pragma pack(push, 1)
class OSSpecificSynchronizationContext : public ::System::Threading::SynchronizationContext {
public:
    using InvocationEntryDelegate = ::System::Threading::OSSpecificSynchronizationContext__InvocationEntryDelegate;
    using MonoPInvokeCallbackAttribute = ::System::Threading::OSSpecificSynchronizationContext__MonoPInvokeCallbackAttribute;
    using InvocationContext = ::System::Threading::OSSpecificSynchronizationContext__InvocationContext;
    using u_u_c = ::System::Threading::OSSpecificSynchronizationContext__u_u_c;
    ::Il2CppObject* m_OSSynchronizationContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_ContextCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OSSpecificSynchronizationContext_TypeDefinitionIndex, 0x29740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E10F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::System::Threading::OSSpecificSynchronizationContext* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1E10F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::Threading::OSSpecificSynchronizationContext* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::OSSpecificSynchronizationContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateCopy = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x1E10F180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Threading::SynchronizationContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::SynchronizationContext* CallVirtual_CreateCopy() {
        return ::unitysdk::invoke_virtual<::System::Threading::SynchronizationContext*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Send = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x1E10F1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Post = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x1E10F1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Void Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_InvocationEntry = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_InvocationEntry { static constexpr ::std::uintptr_t rva = 0x1E10EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvocationEntry"; using Fn = Fn_InvocationEntry; };
    static ::System::Void InvocationEntry(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONENTRY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOSContext = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetOSContext { static constexpr ::std::uintptr_t rva = 0x1E10F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOSContext"; using Fn = Fn_GetOSContext; };
    static ::Il2CppObject* GetOSContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GETOSCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_GETOSCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PostInternal = ::System::Void (*)(::Il2CppObject*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_PostInternal { static constexpr ::std::uintptr_t rva = 0x1E10F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostInternal"; using Fn = Fn_PostInternal; };
    static ::System::Void PostInternal(::Il2CppObject* a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POSTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_POSTINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OSSpecificSynchronizationContext) == 0x20, "OSSpecificSynchronizationContext size mismatch");
static_assert(offsetof(OSSpecificSynchronizationContext, m_OSSynchronizationContext) == 0x18, "OSSpecificSynchronizationContext.m_OSSynchronizationContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
