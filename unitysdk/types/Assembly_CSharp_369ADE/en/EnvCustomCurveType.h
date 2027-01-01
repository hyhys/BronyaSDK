#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvCustomCurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51329u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvCustomCurveType : ::System::Int32 {
    Bool = 0,
    Int = 1,
    Text = 2,
    Float = 3,
    Vector = 4,
    Prefab = 5,
    StructureData = 6,
    ScriptableObject = 7,
};
static_assert(sizeof(EnvCustomCurveType) == 0x4, "EnvCustomCurveType enum size mismatch");
} // namespace EnviromentSystemV2Space
