#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble::Level {
namespace offsets {
struct IPetMarbleLevelModeRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetMarbleLevelModeRepository_TypeDefinitionIndex = 78132u;
#pragma pack(push, 1)
class IPetMarbleLevelModeRepository : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetMarbleLevelModeRepository) == 0x10, "IPetMarbleLevelModeRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble::Level
