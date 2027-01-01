#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoUIPrefabLODLoader__Quality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoUIPrefabLODLoader__Quality : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(MonoUIPrefabLODLoader__Quality) == 0x4, "MonoUIPrefabLODLoader__Quality enum size mismatch");
} // namespace RPG::Client
