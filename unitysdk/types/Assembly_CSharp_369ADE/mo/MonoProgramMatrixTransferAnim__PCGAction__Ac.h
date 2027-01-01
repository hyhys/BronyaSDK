#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MonoProgramMatrixTransferAnim__PCGAction__ActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49387u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoProgramMatrixTransferAnim__PCGAction__ActionType : ::System::Int32 {
    Horizon = 0,
    Verticel = 1,
    Cross = 2,
    Drop = 3,
    Reset = 4,
};
static_assert(sizeof(MonoProgramMatrixTransferAnim__PCGAction__ActionType) == 0x4, "MonoProgramMatrixTransferAnim__PCGAction__ActionType enum size mismatch");
