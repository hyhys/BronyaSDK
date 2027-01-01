#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SectionType : ::System::UInt32 {
    Fixed = 0u,
    String = 1u,
    Binary = 2u,
};
static_assert(sizeof(SectionType) == 0x4, "SectionType enum size mismatch");
} // namespace RPG::Client
