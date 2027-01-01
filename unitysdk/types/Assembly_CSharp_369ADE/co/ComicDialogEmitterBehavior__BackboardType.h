#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterBehavior__BackboardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDialogEmitterBehavior__BackboardType : ::System::Int32 {
    WhiteBoard = 0,
    BlackBoard = 1,
};
static_assert(sizeof(ComicDialogEmitterBehavior__BackboardType) == 0x4, "ComicDialogEmitterBehavior__BackboardType enum size mismatch");
} // namespace RPG::Client
