#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 97u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS : ::System::Int32 {
    TraceGuidQueryList = 0,
    TraceGuidQueryInfo = 1,
    TraceGuidQueryProcess = 2,
    TraceStackTracingInfo = 3,
    MaxTraceSetInfoClass = 4,
};
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS) == 0x4, "UnsafeNativeMethods__ManifestEtw__TRACE_QUERY_INFO_CLASS enum size mismatch");
} // namespace Microsoft::Win32
