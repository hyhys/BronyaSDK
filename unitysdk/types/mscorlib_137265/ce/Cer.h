#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::ConstrainedExecution {
namespace offsets {
struct Cer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Cer : ::System::Int32 {
    None = 0,
    MayFail = 1,
    Success = 2,
};
static_assert(sizeof(Cer) == 0x4, "Cer enum size mismatch");
} // namespace System::Runtime::ConstrainedExecution
