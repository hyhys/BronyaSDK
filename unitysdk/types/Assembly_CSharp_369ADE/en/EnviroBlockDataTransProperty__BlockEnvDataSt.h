#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroBlockDataTransProperty__BlockEnvDataStmState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51526u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroBlockDataTransProperty__BlockEnvDataStmState : ::System::Int32 {
    Released = 0,
    Loading = 1,
    Ready = 2,
};
static_assert(sizeof(EnviroBlockDataTransProperty__BlockEnvDataStmState) == 0x4, "EnviroBlockDataTransProperty__BlockEnvDataStmState enum size mismatch");
} // namespace EnviromentSystem
