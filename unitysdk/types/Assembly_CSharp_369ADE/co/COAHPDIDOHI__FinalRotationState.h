#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COAHPDIDOHI__FinalRotationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54433u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class COAHPDIDOHI__FinalRotationState : ::System::Byte {
    Inactive = 0u,
    Pending = 1u,
    Consumed = 2u,
};
static_assert(sizeof(COAHPDIDOHI__FinalRotationState) == 0x1, "COAHPDIDOHI__FinalRotationState enum size mismatch");
