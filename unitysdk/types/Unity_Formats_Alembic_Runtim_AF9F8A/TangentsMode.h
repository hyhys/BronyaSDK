#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct TangentsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47659u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TangentsMode : ::System::Int32 {
    None = 0,
    Calculate = 1,
};
static_assert(sizeof(TangentsMode) == 0x4, "TangentsMode enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
