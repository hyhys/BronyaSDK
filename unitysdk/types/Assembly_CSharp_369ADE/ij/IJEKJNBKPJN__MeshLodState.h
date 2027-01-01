#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IJEKJNBKPJN__MeshLodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IJEKJNBKPJN__MeshLodState : ::System::Int32 {
    Loading = 0,
    LoadFinish = 1,
    Loaded = 2,
};
static_assert(sizeof(IJEKJNBKPJN__MeshLodState) == 0x4, "IJEKJNBKPJN__MeshLodState enum size mismatch");
