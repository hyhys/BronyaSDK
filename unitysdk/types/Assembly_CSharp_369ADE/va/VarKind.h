#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace LightCodeGen {
namespace offsets {
struct VarKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VarKind : ::System::Int32 {
    String = 0,
    Float = 1,
    Vector = 2,
    Color = 3,
    Int = 4,
    Bool = 5,
};
static_assert(sizeof(VarKind) == 0x4, "VarKind enum size mismatch");
} // namespace LightCodeGen
