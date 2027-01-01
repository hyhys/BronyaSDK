#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGApplication__UpdateStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72652u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGApplication__UpdateStep : ::System::Int32 {
    BeforeUpdate = 0,
    Update = 1,
    AfterUpdate = 2,
    LateUpdate = 3,
    AfterLateUpdate = 4,
};
static_assert(sizeof(RPGApplication__UpdateStep) == 0x4, "RPGApplication__UpdateStep enum size mismatch");
} // namespace RPG::Client
