#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct IBlindBoxPetRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPetRepository_TypeDefinitionIndex = 79318u;
#pragma pack(push, 1)
class IBlindBoxPetRepository : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPetRepository) == 0x10, "IBlindBoxPetRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
