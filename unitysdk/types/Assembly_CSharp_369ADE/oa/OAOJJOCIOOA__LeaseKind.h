#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OAOJJOCIOOA__LeaseKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OAOJJOCIOOA__LeaseKind : ::System::Int32 {
    TemporarySubStage = 0,
    ExclusiveOptionalBlock = 1,
    AdditiveOptionalBlock = 2,
};
static_assert(sizeof(OAOJJOCIOOA__LeaseKind) == 0x4, "OAOJJOCIOOA__LeaseKind enum size mismatch");
