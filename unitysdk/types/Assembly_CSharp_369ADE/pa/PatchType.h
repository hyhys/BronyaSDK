#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Patch {
namespace offsets {
struct PatchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PatchType : ::System::Int32 {
    Source = 0,
    HDiff = 1,
};
static_assert(sizeof(PatchType) == 0x4, "PatchType enum size mismatch");
} // namespace RPG::Client::Patch
