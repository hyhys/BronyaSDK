#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphAimUnionNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72590u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphAimUnionNodeType : ::System::Int32 {
    LocalPlayer = 0,
    TargetEvaluator = 1,
    Npc = 2,
    Prop = 3,
    Tag = 4,
    GiantTarget = 5,
};
static_assert(sizeof(PhotoGraphAimUnionNodeType) == 0x4, "PhotoGraphAimUnionNodeType enum size mismatch");
} // namespace RPG::Client
