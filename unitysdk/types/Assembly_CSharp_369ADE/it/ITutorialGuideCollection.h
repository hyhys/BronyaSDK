#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Tutorial {
namespace offsets {
struct ITutorialGuideCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITutorialGuideCollection_TypeDefinitionIndex = 83676u;
#pragma pack(push, 1)
class ITutorialGuideCollection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITutorialGuideCollection) == 0x10, "ITutorialGuideCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
