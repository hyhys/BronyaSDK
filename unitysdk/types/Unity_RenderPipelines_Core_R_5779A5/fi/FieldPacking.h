#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct FieldPacking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldPacking : ::System::Int32 {
    NoPacking = 0,
    R11G11B10 = 1,
    PackedFloat = 2,
    PackedUint = 3,
};
static_assert(sizeof(FieldPacking) == 0x4, "FieldPacking enum size mismatch");
} // namespace UnityEngine::Rendering
