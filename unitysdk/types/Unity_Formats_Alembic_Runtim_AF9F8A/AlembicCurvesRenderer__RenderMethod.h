#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicCurvesRenderer__RenderMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlembicCurvesRenderer__RenderMethod : ::System::Int32 {
    Line = 0,
    Strip = 1,
};
static_assert(sizeof(AlembicCurvesRenderer__RenderMethod) == 0x4, "AlembicCurvesRenderer__RenderMethod enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Importer
