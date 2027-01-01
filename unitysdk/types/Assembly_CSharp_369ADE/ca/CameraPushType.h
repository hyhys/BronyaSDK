#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraPushType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72799u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraPushType : ::System::Int32 {
    None = 0,
    NormalPush = 1,
    ManualPush = 2,
};
static_assert(sizeof(CameraPushType) == 0x4, "CameraPushType enum size mismatch");
} // namespace RPG::Client
