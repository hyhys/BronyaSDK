#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct InstanceArrayConfigJsonSyncMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InstanceArrayConfigJsonSyncMode : ::System::Int32 {
    FullOverwrite = 0,
    TransformAndDeformOnly = 1,
    MatMeshAndIdsOnly = 2,
};
static_assert(sizeof(InstanceArrayConfigJsonSyncMode) == 0x4, "InstanceArrayConfigJsonSyncMode enum size mismatch");
} // namespace RPG::Client
