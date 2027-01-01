#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct LodTemplateSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LodTemplateSourceType : ::System::Int32 {
    LodTemplate = 0,
    NormDistanceLodTemplate = 1,
};
static_assert(sizeof(LodTemplateSourceType) == 0x4, "LodTemplateSourceType enum size mismatch");
} // namespace RPG::Client::OpenWorld
