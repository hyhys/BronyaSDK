#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfSelectEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfSelectEventType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    RecommendTag = 2,
    RecommendMaterial = 3,
    RecommendPrice = 4,
};
static_assert(sizeof(ElfSelectEventType) == 0x4, "ElfSelectEventType enum size mismatch");
} // namespace RPG::GameCore
