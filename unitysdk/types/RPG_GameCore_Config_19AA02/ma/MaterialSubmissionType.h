#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MaterialSubmissionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialSubmissionType : ::System::Int32 {
    Default = 0,
    BelobogShop = 1,
    AmphoreusCurio = 2,
};
static_assert(sizeof(MaterialSubmissionType) == 0x4, "MaterialSubmissionType enum size mismatch");
} // namespace RPG::GameCore
