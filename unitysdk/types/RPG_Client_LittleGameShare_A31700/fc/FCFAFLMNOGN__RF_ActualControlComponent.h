#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FCFAFLMNOGN__RF_ActualControlComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38656u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FCFAFLMNOGN__RF_ActualControlComponent : ::System::Byte {
    ControllerUid = 1u,
    Max = 1u,
};
static_assert(sizeof(FCFAFLMNOGN__RF_ActualControlComponent) == 0x1, "FCFAFLMNOGN__RF_ActualControlComponent enum size mismatch");
