#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct ITab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78017u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITab_TypeDefinitionIndex = 78017u;
#pragma pack(push, 1)
class ITab : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITab) == 0x10, "ITab size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
