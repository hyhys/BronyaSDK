#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncFlowControl.h"
#include "unitysdk/types/mscorlib_137265/ex/ExecutionContextSwitcher.h"
#include "unitysdk/types/mscorlib_137265/ex/ExecutionContext__Flags.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10A9C0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E10A9D0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E10C830)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E10C970)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISNEWCAPTURE_OFFSET UNITYSDK_OFFSET(0x1E10A950)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISNEWCAPTURE_OFFSET UNITYSDK_OFFSET(0x1E10A960)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISFLOWSUPPRESSED_OFFSET UNITYSDK_OFFSET(0x1E10A970)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISFLOWSUPPRESSED_OFFSET UNITYSDK_OFFSET(0x1E106470)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_PREALLOCATEDDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E10A980)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISPREALLOCATEDDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E10A9B0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GETLOCALVALUE_OFFSET UNITYSDK_OFFSET(0x1E10A9E0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SETLOCALVALUE_OFFSET UNITYSDK_OFFSET(0x1E10AB40)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_ONASYNCLOCALCONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0x1E10B000)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B680)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B6B0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ILLOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B6C0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ILLOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B710)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B720)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10B730)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET UNITYSDK_OFFSET(0x1E10B740)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET UNITYSDK_OFFSET(0x1E10B750)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E10B760)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET UNITYSDK_OFFSET(0x1E106C40)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET_2 UNITYSDK_OFFSET(0x1E10B770)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_RUNINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10B7C0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET UNITYSDK_OFFSET(0x1E10C110)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET_2 UNITYSDK_OFFSET(0x1E10BEF0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SETEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10BF20)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x1E10C280)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CREATEMUTABLECOPY_OFFSET UNITYSDK_OFFSET(0x1E10C3A0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_SUPPRESSFLOW_OFFSET UNITYSDK_OFFSET(0x1E10C470)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_RESTOREFLOW_OFFSET UNITYSDK_OFFSET(0x1E1066A0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_ISFLOWSUPPRESSED_OFFSET UNITYSDK_OFFSET(0x1E10C640)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET UNITYSDK_OFFSET(0x1E10C6D0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_FASTCAPTURE_OFFSET UNITYSDK_OFFSET(0x1E10C700)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET_2 UNITYSDK_OFFSET(0x1E107320)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E10C780)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_ISDEFAULTFTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E10BD60)

namespace System::Threading {
namespace offsets {
struct ExecutionContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 831u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__illogicalCallContext = 0x10u;
    static constexpr ::std::size_t kField__syncContext = 0x18u;
    static constexpr ::std::size_t kField__syncContextNoFlow = 0x20u;
    static constexpr ::std::size_t kField__logicalCallContext = 0x28u;
    static constexpr ::std::size_t kField__localValues = 0x30u;
    static constexpr ::std::size_t kField__localChangeNotifications = 0x38u;
    static constexpr ::std::size_t kField__flags = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_dummyDefaultEC = 0x29490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10A9C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E10A9D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E10C830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E10C970u;
    static constexpr ::std::uintptr_t kRva_get_isNewCapture = 0x1E10A950u;
    static constexpr ::std::uintptr_t kRva_set_isNewCapture = 0x1E10A960u;
    static constexpr ::std::uintptr_t kRva_get_isFlowSuppressed = 0x1E10A970u;
    static constexpr ::std::uintptr_t kRva_set_isFlowSuppressed = 0x1E106470u;
    static constexpr ::std::uintptr_t kRva_get_PreAllocatedDefault = 0x1E10A980u;
    static constexpr ::std::uintptr_t kRva_get_IsPreAllocatedDefault = 0x1E10A9B0u;
    static constexpr ::std::uintptr_t kRva_GetLocalValue = 0x1E10A9E0u;
    static constexpr ::std::uintptr_t kRva_SetLocalValue = 0x1E10AB40u;
    static constexpr ::std::uintptr_t kRva_OnAsyncLocalContextChanged = 0x1E10B000u;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E10B680u;
    static constexpr ::std::uintptr_t kRva_set_LogicalCallContext = 0x1E10B6B0u;
    static constexpr ::std::uintptr_t kRva_get_IllogicalCallContext = 0x1E10B6C0u;
    static constexpr ::std::uintptr_t kRva_set_IllogicalCallContext = 0x1E10B710u;
    static constexpr ::std::uintptr_t kRva_get_SynchronizationContext = 0x1E10B720u;
    static constexpr ::std::uintptr_t kRva_set_SynchronizationContext = 0x1E10B730u;
    static constexpr ::std::uintptr_t kRva_get_SynchronizationContextNoFlow = 0x1E10B740u;
    static constexpr ::std::uintptr_t kRva_set_SynchronizationContextNoFlow = 0x1E10B750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E10B760u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E106C40u;
    static constexpr ::std::uintptr_t kRva_Run_2 = 0x1E10B770u;
    static constexpr ::std::uintptr_t kRva_RunInternal = 0x1E10B7C0u;
    static constexpr ::std::uintptr_t kRva_EstablishCopyOnWriteScope = 0x1E10C110u;
    static constexpr ::std::uintptr_t kRva_EstablishCopyOnWriteScope_2 = 0x1E10BEF0u;
    static constexpr ::std::uintptr_t kRva_SetExecutionContext = 0x1E10BF20u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x1E10C280u;
    static constexpr ::std::uintptr_t kRva_CreateMutableCopy = 0x1E10C3A0u;
    static constexpr ::std::uintptr_t kRva_SuppressFlow = 0x1E10C470u;
    static constexpr ::std::uintptr_t kRva_RestoreFlow = 0x1E1066A0u;
    static constexpr ::std::uintptr_t kRva_IsFlowSuppressed = 0x1E10C640u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x1E10C6D0u;
    static constexpr ::std::uintptr_t kRva_FastCapture = 0x1E10C700u;
    static constexpr ::std::uintptr_t kRva_Capture_2 = 0x1E107320u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E10C780u;
    static constexpr int kSlot_GetObjectData = 5;
    static constexpr ::std::uintptr_t kRva_IsDefaultFTContext = 0x1E10BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExecutionContext_TypeDefinitionIndex = 831u;
#pragma pack(push, 1)
class ExecutionContext : public ::Il2CppObject {
public:
    using Flags = ::System::Threading::ExecutionContext__Flags;
    using Reader = ::System::Threading::ExecutionContext__Reader;
    using CaptureOptions = ::System::Threading::ExecutionContext__CaptureOptions;
    ::System::Runtime::Remoting::Messaging::IllogicalCallContext* _illogicalCallContext; // 0x10
    ::System::Threading::SynchronizationContext* _syncContext; // 0x18
    ::System::Threading::SynchronizationContext* _syncContextNoFlow; // 0x20
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* _logicalCallContext; // 0x28
    ::Il2CppDictionary<::System::Threading::IAsyncLocal*, ::Il2CppObject*>* _localValues; // 0x30
    ::Il2CppList<::System::Threading::IAsyncLocal*>* _localChangeNotifications; // 0x38
    ::System::Threading::ExecutionContext__Flags _flags; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ExecutionContext** StaticGet_s_dummyDefaultEC() noexcept {
        return reinterpret_cast<::System::Threading::ExecutionContext**>(::Il2CppClass::GetStaticFieldFromIndex(ExecutionContext_TypeDefinitionIndex, 0x29490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E10A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E10C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E10C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isNewCapture = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isNewCapture { static constexpr ::std::uintptr_t rva = 0x1E10A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isNewCapture"; using Fn = Fn_get_isNewCapture; };
    ::System::Boolean get_isNewCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISNEWCAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISNEWCAPTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isNewCapture = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isNewCapture { static constexpr ::std::uintptr_t rva = 0x1E10A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isNewCapture"; using Fn = Fn_set_isNewCapture; };
    ::System::Void set_isNewCapture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISNEWCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISNEWCAPTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isFlowSuppressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFlowSuppressed { static constexpr ::std::uintptr_t rva = 0x1E10A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFlowSuppressed"; using Fn = Fn_get_isFlowSuppressed; };
    ::System::Boolean get_isFlowSuppressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISFLOWSUPPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISFLOWSUPPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isFlowSuppressed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isFlowSuppressed { static constexpr ::std::uintptr_t rva = 0x1E106470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isFlowSuppressed"; using Fn = Fn_set_isFlowSuppressed; };
    ::System::Void set_isFlowSuppressed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISFLOWSUPPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ISFLOWSUPPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreAllocatedDefault = ::System::Threading::ExecutionContext* (*)(const ::MethodInfo*);
    struct Hook_get_PreAllocatedDefault { static constexpr ::std::uintptr_t rva = 0x1E10A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreAllocatedDefault"; using Fn = Fn_get_PreAllocatedDefault; };
    static ::System::Threading::ExecutionContext* get_PreAllocatedDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_PREALLOCATEDDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_PREALLOCATEDDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsPreAllocatedDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreAllocatedDefault { static constexpr ::std::uintptr_t rva = 0x1E10A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreAllocatedDefault"; using Fn = Fn_get_IsPreAllocatedDefault; };
    ::System::Boolean get_IsPreAllocatedDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISPREALLOCATEDDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ISPREALLOCATEDDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalValue = ::Il2CppObject* (*)(::System::Threading::IAsyncLocal*, const ::MethodInfo*);
    struct Hook_GetLocalValue { static constexpr ::std::uintptr_t rva = 0x1E10A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalValue"; using Fn = Fn_GetLocalValue; };
    static ::Il2CppObject* GetLocalValue(::System::Threading::IAsyncLocal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GETLOCALVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Threading::IAsyncLocal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GETLOCALVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLocalValue = ::System::Void (*)(::System::Threading::IAsyncLocal*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLocalValue { static constexpr ::std::uintptr_t rva = 0x1E10AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalValue"; using Fn = Fn_SetLocalValue; };
    static ::System::Void SetLocalValue(::System::Threading::IAsyncLocal* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SETLOCALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::IAsyncLocal*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SETLOCALVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnAsyncLocalContextChanged = ::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_OnAsyncLocalContextChanged { static constexpr ::std::uintptr_t rva = 0x1E10B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAsyncLocalContextChanged"; using Fn = Fn_OnAsyncLocalContextChanged; };
    static ::System::Void OnAsyncLocalContextChanged(::System::Threading::ExecutionContext* a1, ::System::Threading::ExecutionContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_ONASYNCLOCALCONTEXTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_ONASYNCLOCALCONTEXTCHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E10B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicalCallContext = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*);
    struct Hook_set_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E10B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicalCallContext"; using Fn = Fn_set_LogicalCallContext; };
    ::System::Void set_LogicalCallContext(::System::Runtime::Remoting::Messaging::LogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_LOGICALCALLCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IllogicalCallContext = ::System::Runtime::Remoting::Messaging::IllogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IllogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E10B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IllogicalCallContext"; using Fn = Fn_get_IllogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::IllogicalCallContext* get_IllogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ILLOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IllogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_ILLOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IllogicalCallContext = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IllogicalCallContext*, const ::MethodInfo*);
    struct Hook_set_IllogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E10B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IllogicalCallContext"; using Fn = Fn_set_IllogicalCallContext; };
    ::System::Void set_IllogicalCallContext(::System::Runtime::Remoting::Messaging::IllogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ILLOGICALCALLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IllogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_ILLOGICALCALLCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SynchronizationContext = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizationContext { static constexpr ::std::uintptr_t rva = 0x1E10B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizationContext"; using Fn = Fn_get_SynchronizationContext; };
    ::System::Threading::SynchronizationContext* get_SynchronizationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SynchronizationContext = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*);
    struct Hook_set_SynchronizationContext { static constexpr ::std::uintptr_t rva = 0x1E10B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SynchronizationContext"; using Fn = Fn_set_SynchronizationContext; };
    ::System::Void set_SynchronizationContext(::System::Threading::SynchronizationContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SynchronizationContextNoFlow = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizationContextNoFlow { static constexpr ::std::uintptr_t rva = 0x1E10B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizationContextNoFlow"; using Fn = Fn_get_SynchronizationContextNoFlow; };
    ::System::Threading::SynchronizationContext* get_SynchronizationContextNoFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SynchronizationContextNoFlow = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*);
    struct Hook_set_SynchronizationContextNoFlow { static constexpr ::std::uintptr_t rva = 0x1E10B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SynchronizationContextNoFlow"; using Fn = Fn_set_SynchronizationContextNoFlow; };
    ::System::Void set_SynchronizationContextNoFlow(::System::Threading::SynchronizationContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E10B760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Run = ::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E106C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    static ::System::Void Run(::System::Threading::ExecutionContext* a1, ::System::Threading::ContextCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Run_2 = ::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Run_2 { static constexpr ::std::uintptr_t rva = 0x1E10B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run_2; };
    static ::System::Void Run_2(::System::Threading::ExecutionContext* a1, ::System::Threading::ContextCallback* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_RUN_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RunInternal = ::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RunInternal { static constexpr ::std::uintptr_t rva = 0x1E10B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunInternal"; using Fn = Fn_RunInternal; };
    static ::System::Void RunInternal(::System::Threading::ExecutionContext* a1, ::System::Threading::ContextCallback* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_RUNINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::ExecutionContext*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_RUNINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EstablishCopyOnWriteScope = ::System::Void (*)(::System::Threading::ExecutionContextSwitcher*, const ::MethodInfo*);
    struct Hook_EstablishCopyOnWriteScope { static constexpr ::std::uintptr_t rva = 0x1E10C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EstablishCopyOnWriteScope"; using Fn = Fn_EstablishCopyOnWriteScope; };
    static ::System::Void EstablishCopyOnWriteScope(::System::Threading::ExecutionContextSwitcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::ExecutionContextSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EstablishCopyOnWriteScope_2 = ::System::Void (*)(::System::Threading::Thread*, ::System::Boolean, ::System::Threading::ExecutionContextSwitcher*, const ::MethodInfo*);
    struct Hook_EstablishCopyOnWriteScope_2 { static constexpr ::std::uintptr_t rva = 0x1E10BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EstablishCopyOnWriteScope"; using Fn = Fn_EstablishCopyOnWriteScope_2; };
    static ::System::Void EstablishCopyOnWriteScope_2(::System::Threading::Thread* a1, ::System::Boolean a2, ::System::Threading::ExecutionContextSwitcher* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Thread*, ::System::Boolean, ::System::Threading::ExecutionContextSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_ESTABLISHCOPYONWRITESCOPE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetExecutionContext = ::System::Threading::ExecutionContextSwitcher (*)(::System::Threading::ExecutionContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExecutionContext { static constexpr ::std::uintptr_t rva = 0x1E10BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExecutionContext"; using Fn = Fn_SetExecutionContext; };
    static ::System::Threading::ExecutionContextSwitcher SetExecutionContext(::System::Threading::ExecutionContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SETEXECUTIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContextSwitcher (*)(::System::Threading::ExecutionContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SETEXECUTIONCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateCopy = ::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x1E10C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Threading::ExecutionContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMutableCopy = ::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMutableCopy { static constexpr ::std::uintptr_t rva = 0x1E10C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMutableCopy"; using Fn = Fn_CreateMutableCopy; };
    ::System::Threading::ExecutionContext* CreateMutableCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CREATEMUTABLECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CREATEMUTABLECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SuppressFlow = ::System::Threading::AsyncFlowControl (*)(const ::MethodInfo*);
    struct Hook_SuppressFlow { static constexpr ::std::uintptr_t rva = 0x1E10C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuppressFlow"; using Fn = Fn_SuppressFlow; };
    static ::System::Threading::AsyncFlowControl SuppressFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_SUPPRESSFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::AsyncFlowControl (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_SUPPRESSFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RestoreFlow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RestoreFlow { static constexpr ::std::uintptr_t rva = 0x1E1066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreFlow"; using Fn = Fn_RestoreFlow; };
    static ::System::Void RestoreFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_RESTOREFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_RESTOREFLOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsFlowSuppressed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFlowSuppressed { static constexpr ::std::uintptr_t rva = 0x1E10C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFlowSuppressed"; using Fn = Fn_IsFlowSuppressed; };
    static ::System::Boolean IsFlowSuppressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_ISFLOWSUPPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_ISFLOWSUPPRESSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Capture = ::System::Threading::ExecutionContext* (*)(const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x1E10C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    static ::System::Threading::ExecutionContext* Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FastCapture = ::System::Threading::ExecutionContext* (*)(const ::MethodInfo*);
    struct Hook_FastCapture { static constexpr ::std::uintptr_t rva = 0x1E10C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastCapture"; using Fn = Fn_FastCapture; };
    static ::System::Threading::ExecutionContext* FastCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_FASTCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_FASTCAPTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Capture_2 = ::System::Threading::ExecutionContext* (*)(::System::Threading::StackCrawlMark*, ::System::Threading::ExecutionContext__CaptureOptions, const ::MethodInfo*);
    struct Hook_Capture_2 { static constexpr ::std::uintptr_t rva = 0x1E107320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture_2; };
    static ::System::Threading::ExecutionContext* Capture_2(::System::Threading::StackCrawlMark* a1, ::System::Threading::ExecutionContext__CaptureOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(::System::Threading::StackCrawlMark*, ::System::Threading::ExecutionContext__CaptureOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_CAPTURE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E10C780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_IsDefaultFTContext = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefaultFTContext { static constexpr ::std::uintptr_t rva = 0x1E10BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultFTContext"; using Fn = Fn_IsDefaultFTContext; };
    ::System::Boolean IsDefaultFTContext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_ISDEFAULTFTCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_ISDEFAULTFTCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExecutionContext) == 0x48, "ExecutionContext size mismatch");
static_assert(offsetof(ExecutionContext, _illogicalCallContext) == 0x10, "ExecutionContext._illogicalCallContext offset mismatch");
static_assert(offsetof(ExecutionContext, _syncContext) == 0x18, "ExecutionContext._syncContext offset mismatch");
static_assert(offsetof(ExecutionContext, _syncContextNoFlow) == 0x20, "ExecutionContext._syncContextNoFlow offset mismatch");
static_assert(offsetof(ExecutionContext, _logicalCallContext) == 0x28, "ExecutionContext._logicalCallContext offset mismatch");
static_assert(offsetof(ExecutionContext, _localValues) == 0x30, "ExecutionContext._localValues offset mismatch");
static_assert(offsetof(ExecutionContext, _localChangeNotifications) == 0x38, "ExecutionContext._localChangeNotifications offset mismatch");
static_assert(offsetof(ExecutionContext, _flags) == 0x40, "ExecutionContext._flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
