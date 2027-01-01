#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiTopologyVariance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class aiTopologyVariance : ::System::Int32 {
    Constant = 0,
    Homogeneous = 1,
    Heterogeneous = 2,
};
static_assert(sizeof(aiTopologyVariance) == 0x4, "aiTopologyVariance enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
