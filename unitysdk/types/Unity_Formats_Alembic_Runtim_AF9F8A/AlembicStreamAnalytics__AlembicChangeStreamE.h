#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamAnalytics__AlembicChangeStreamEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47707u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStreamAnalytics__AlembicChangeStreamEvent_TypeDefinitionIndex = 47707u;
#pragma pack(push, 1)
struct AlembicStreamAnalytics__AlembicChangeStreamEvent {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStreamAnalytics__AlembicChangeStreamEvent) == 0x1, "AlembicStreamAnalytics__AlembicChangeStreamEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
