#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DynamicMaterialLoader__LoadOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71557u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicMaterialLoader__LoadOption : ::System::Int32 {
    LoadOnAwake = 1,
    LoadOnEnable = 2,
    UnloadOnDisable = 4,
    UnloadOnDespawn = 8,
};
static_assert(sizeof(DynamicMaterialLoader__LoadOption) == 0x4, "DynamicMaterialLoader__LoadOption enum size mismatch");
} // namespace RPG::Client
