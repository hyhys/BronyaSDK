#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamPlayer__AlembicStreamSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlembicStreamPlayer__AlembicStreamSource : ::System::Int32 {
    Internal = 0,
    External = 1,
};
static_assert(sizeof(AlembicStreamPlayer__AlembicStreamSource) == 0x4, "AlembicStreamPlayer__AlembicStreamSource enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Importer
