#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CompressionAlgorithm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36906u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompressionAlgorithm : ::System::Int32 {
    eNone = 0,
    eDEFLATE = 1,
    eZLIB = 2,
    eLZMA = 3,
    eLZ4 = 4,
};
static_assert(sizeof(CompressionAlgorithm) == 0x4, "CompressionAlgorithm enum size mismatch");
} // namespace RPG::Client
