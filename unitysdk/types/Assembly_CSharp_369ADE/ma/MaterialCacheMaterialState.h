#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialCacheMaterialState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialCacheMaterialState : ::System::Int32 {
    Shared = 0,
    Instance = 1,
    SharedInstance = 2,
};
static_assert(sizeof(MaterialCacheMaterialState) == 0x4, "MaterialCacheMaterialState enum size mismatch");
} // namespace RPG::Client
