#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct TimeSamplingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSamplingType : ::System::Int32 {
    Uniform = 0,
    Acyclic = 2,
};
static_assert(sizeof(TimeSamplingType) == 0x4, "TimeSamplingType enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
