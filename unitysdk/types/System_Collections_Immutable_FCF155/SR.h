#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace FxResources::System::Collections::Immutable {
namespace offsets {
struct SR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_TypeDefinitionIndex = 6601u;
#pragma pack(push, 1)
class SR : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR) == 0x10, "SR size mismatch");
UNITYSDK_DIAG_POP
} // namespace FxResources::System::Collections::Immutable
