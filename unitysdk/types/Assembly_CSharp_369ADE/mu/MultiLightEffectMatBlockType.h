#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MultiLightEffectMatBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MultiLightEffectMatBlockType : ::System::Int32 {
    Float = 2,
    Color = 4,
};
static_assert(sizeof(MultiLightEffectMatBlockType) == 0x4, "MultiLightEffectMatBlockType enum size mismatch");
} // namespace RPG::Client
