#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EEMDFPCIKCJ__MeshLodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EEMDFPCIKCJ__MeshLodState : ::System::Int32 {
    Loading = 0,
    LoadFinish = 1,
    Loaded = 2,
};
static_assert(sizeof(EEMDFPCIKCJ__MeshLodState) == 0x4, "EEMDFPCIKCJ__MeshLodState enum size mismatch");
