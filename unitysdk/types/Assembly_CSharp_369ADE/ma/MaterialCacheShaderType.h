#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialCacheShaderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialCacheShaderType : ::System::Int32 {
    Unknown = 0,
    Scene = 1,
    Character = 2,
    Mixed = 3,
    Other = 4,
};
static_assert(sizeof(MaterialCacheShaderType) == 0x4, "MaterialCacheShaderType enum size mismatch");
} // namespace RPG::Client
