#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFX_SkinnedMesh__ThreadGroupsByMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77047u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AstraFX_SkinnedMesh__ThreadGroupsByMesh : ::System::Int32 {
    TriangleCount = 0,
    VertexCount = 1,
    IndexCount = 2,
};
static_assert(sizeof(AstraFX_SkinnedMesh__ThreadGroupsByMesh) == 0x4, "AstraFX_SkinnedMesh__ThreadGroupsByMesh enum size mismatch");
} // namespace RPG::Client::AstraFX
