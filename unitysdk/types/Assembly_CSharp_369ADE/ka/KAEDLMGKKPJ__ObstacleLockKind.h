#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KAEDLMGKKPJ__ObstacleLockKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KAEDLMGKKPJ__ObstacleLockKind : ::System::Int32 {
    Slam = 0,
    Fire = 1,
};
static_assert(sizeof(KAEDLMGKKPJ__ObstacleLockKind) == 0x4, "KAEDLMGKKPJ__ObstacleLockKind enum size mismatch");
