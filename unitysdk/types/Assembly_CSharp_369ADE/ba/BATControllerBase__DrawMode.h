#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BAT {
namespace offsets {
struct BATControllerBase__DrawMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BATControllerBase__DrawMode : ::System::Int32 {
    DrawMesh = 0,
    DrawMeshInstanced = 1,
    DrawMeshInstancedProcedural = 2,
    DrawMeshInstancedIndirect = 3,
};
static_assert(sizeof(BATControllerBase__DrawMode) == 0x4, "BATControllerBase__DrawMode enum size mismatch");
} // namespace RPG::Client::BAT
