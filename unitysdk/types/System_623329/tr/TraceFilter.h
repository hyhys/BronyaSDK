#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACEFILTER_SHOULDTRACE_OFFSET_2 UNITYSDK_OFFSET(0x211BBEA0)

namespace System::Diagnostics {
namespace offsets {
struct TraceFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShouldTrace_2 = 0x211BBEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceFilter_TypeDefinitionIndex = 2539u;
#pragma pack(push, 1)
class TraceFilter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShouldTrace_2 = ::System::Boolean (*)(void*, ::System::Diagnostics::TraceEventCache*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ShouldTrace_2 { static constexpr ::std::uintptr_t rva = 0x211BBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldTrace"; using Fn = Fn_ShouldTrace_2; };
    ::System::Boolean ShouldTrace_2(::System::Diagnostics::TraceEventCache* a1, ::System::String* a2, ::System::Diagnostics::TraceEventType a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEFILTER_SHOULDTRACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::TraceEventCache*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEFILTER_SHOULDTRACE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceFilter) == 0x10, "TraceFilter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
