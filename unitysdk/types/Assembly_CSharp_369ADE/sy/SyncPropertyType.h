#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SyncPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SyncPropertyType : ::System::Int32 {
    CharaWorldPos = 0,
};
static_assert(sizeof(SyncPropertyType) == 0x4, "SyncPropertyType enum size mismatch");
} // namespace RPG::Client
