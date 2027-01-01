#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventKeywords_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1716u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventKeywords : ::System::Int64 {
    None = 0LL,
    All = -1LL,
    MicrosoftTelemetry = 562949953421312LL,
    WdiContext = 562949953421312LL,
    WdiDiagnostic = 1125899906842624LL,
    Sqm = 2251799813685248LL,
    AuditFailure = 4503599627370496LL,
    AuditSuccess = 9007199254740992LL,
    CorrelationHint = 4503599627370496LL,
    EventLogClassic = 36028797018963968LL,
};
static_assert(sizeof(EventKeywords) == 0x8, "EventKeywords enum size mismatch");
} // namespace System::Diagnostics::Tracing
