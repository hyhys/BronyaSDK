#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct FieldPrecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldPrecision : ::System::Int32 {
    Half = 0,
    Real = 1,
    Default = 2,
};
static_assert(sizeof(FieldPrecision) == 0x4, "FieldPrecision enum size mismatch");
} // namespace UnityEngine::Rendering
