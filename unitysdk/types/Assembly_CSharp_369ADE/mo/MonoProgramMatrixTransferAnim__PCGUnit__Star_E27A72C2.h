#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace : ::System::Int32 {
    LD = 0,
    RD = 1,
    LU = 2,
    RU = 3,
};
static_assert(sizeof(MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace) == 0x4, "MonoProgramMatrixTransferAnim__PCGUnit__StartPosTypeFace enum size mismatch");
