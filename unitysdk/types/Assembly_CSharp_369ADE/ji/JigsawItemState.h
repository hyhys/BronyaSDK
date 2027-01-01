#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JigsawItemState : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Pending = 2,
    Active = 3,
    Availiable = 4,
    Abnormal = 5,
    Dissolved = 6,
};
static_assert(sizeof(JigsawItemState) == 0x4, "JigsawItemState enum size mismatch");
} // namespace RPG::Client::Prop
