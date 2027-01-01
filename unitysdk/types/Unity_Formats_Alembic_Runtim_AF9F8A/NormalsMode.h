#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct NormalsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NormalsMode : ::System::Int32 {
    CalculateIfMissing = 1,
    AlwaysCalculate = 2,
};
static_assert(sizeof(NormalsMode) == 0x4, "NormalsMode enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
