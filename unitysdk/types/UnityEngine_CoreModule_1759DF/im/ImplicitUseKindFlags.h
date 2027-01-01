#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace JetBrains::Annotations {
namespace offsets {
struct ImplicitUseKindFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ImplicitUseKindFlags : ::System::Int32 {
    Default = 7,
    Access = 1,
    Assign = 2,
    InstantiatedWithFixedConstructorSignature = 4,
    InstantiatedNoFixedConstructorSignature = 8,
};
static_assert(sizeof(ImplicitUseKindFlags) == 0x4, "ImplicitUseKindFlags enum size mismatch");
} // namespace JetBrains::Annotations
