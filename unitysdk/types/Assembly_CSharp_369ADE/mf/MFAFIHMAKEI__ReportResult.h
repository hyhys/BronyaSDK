#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MFAFIHMAKEI__ReportResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61041u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MFAFIHMAKEI__ReportResult : ::System::Int32 {
    Success = 1,
    FailAndMustSucc = 2,
    Fail = 3,
    Cancel = 4,
};
static_assert(sizeof(MFAFIHMAKEI__ReportResult) == 0x4, "MFAFIHMAKEI__ReportResult enum size mismatch");
