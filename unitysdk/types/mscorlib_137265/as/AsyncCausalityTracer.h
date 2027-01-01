#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_GET_LOGGINGON_OFFSET UNITYSDK_OFFSET(0x1E113930)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCREATION_OFFSET UNITYSDK_OFFSET(0x1E113940)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E113950)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONRELATION_OFFSET UNITYSDK_OFFSET(0x1E113960)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKSTART_OFFSET UNITYSDK_OFFSET(0x1E113970)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E113980)

namespace System::Threading::Tasks {
namespace offsets {
struct AsyncCausalityTracer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_LoggingOn = 0x1E113930u;
    static constexpr ::std::uintptr_t kRva_TraceOperationCreation = 0x1E113940u;
    static constexpr ::std::uintptr_t kRva_TraceOperationCompletion = 0x1E113950u;
    static constexpr ::std::uintptr_t kRva_TraceOperationRelation = 0x1E113960u;
    static constexpr ::std::uintptr_t kRva_TraceSynchronousWorkStart = 0x1E113970u;
    static constexpr ::std::uintptr_t kRva_TraceSynchronousWorkCompletion = 0x1E113980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCausalityTracer_TypeDefinitionIndex = 888u;
#pragma pack(push, 1)
class AsyncCausalityTracer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_LoggingOn = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_LoggingOn { static constexpr ::std::uintptr_t rva = 0x1E113930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoggingOn"; using Fn = Fn_get_LoggingOn; };
    static ::System::Boolean get_LoggingOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_GET_LOGGINGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_GET_LOGGINGON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TraceOperationCreation = ::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_TraceOperationCreation { static constexpr ::std::uintptr_t rva = 0x1E113940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TraceOperationCreation"; using Fn = Fn_TraceOperationCreation; };
    static ::System::Void TraceOperationCreation(::System::Threading::Tasks::CausalityTraceLevel a1, ::System::Int32 a2, ::System::String* a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCREATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCREATION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TraceOperationCompletion = ::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::AsyncCausalityStatus, const ::MethodInfo*);
    struct Hook_TraceOperationCompletion { static constexpr ::std::uintptr_t rva = 0x1E113950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TraceOperationCompletion"; using Fn = Fn_TraceOperationCompletion; };
    static ::System::Void TraceOperationCompletion(::System::Threading::Tasks::CausalityTraceLevel a1, ::System::Int32 a2, ::System::Threading::Tasks::AsyncCausalityStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::AsyncCausalityStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCOMPLETION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TraceOperationRelation = ::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::CausalityRelation, const ::MethodInfo*);
    struct Hook_TraceOperationRelation { static constexpr ::std::uintptr_t rva = 0x1E113960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TraceOperationRelation"; using Fn = Fn_TraceOperationRelation; };
    static ::System::Void TraceOperationRelation(::System::Threading::Tasks::CausalityTraceLevel a1, ::System::Int32 a2, ::System::Threading::Tasks::CausalityRelation a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONRELATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::CausalityRelation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONRELATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TraceSynchronousWorkStart = ::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::CausalitySynchronousWork, const ::MethodInfo*);
    struct Hook_TraceSynchronousWorkStart { static constexpr ::std::uintptr_t rva = 0x1E113970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TraceSynchronousWorkStart"; using Fn = Fn_TraceSynchronousWorkStart; };
    static ::System::Void TraceSynchronousWorkStart(::System::Threading::Tasks::CausalityTraceLevel a1, ::System::Int32 a2, ::System::Threading::Tasks::CausalitySynchronousWork a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::CausalitySynchronousWork, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKSTART_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TraceSynchronousWorkCompletion = ::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::CausalitySynchronousWork, const ::MethodInfo*);
    struct Hook_TraceSynchronousWorkCompletion { static constexpr ::std::uintptr_t rva = 0x1E113980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TraceSynchronousWorkCompletion"; using Fn = Fn_TraceSynchronousWorkCompletion; };
    static ::System::Void TraceSynchronousWorkCompletion(::System::Threading::Tasks::CausalityTraceLevel a1, ::System::Threading::Tasks::CausalitySynchronousWork a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::CausalitySynchronousWork, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncCausalityTracer) == 0x10, "AsyncCausalityTracer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
