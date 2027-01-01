#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DrawType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrawType : ::System::Int32 {
    DrawMeshInstanced = 0,
    DrawMeshInstancedIndirect = 1,
    GraphicsDrawMesh = 2,
};
static_assert(sizeof(DrawType) == 0x4, "DrawType enum size mismatch");
} // namespace RPG::Client
