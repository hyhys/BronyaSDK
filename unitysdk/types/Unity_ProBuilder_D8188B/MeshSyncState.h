#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshSyncState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshSyncState : ::System::Int32 {
    Null = 0,
    InstanceIDMismatch = 1,
    Lightmap = 2,
    InSync = 3,
};
static_assert(sizeof(MeshSyncState) == 0x4, "MeshSyncState enum size mismatch");
} // namespace UnityEngine::ProBuilder
