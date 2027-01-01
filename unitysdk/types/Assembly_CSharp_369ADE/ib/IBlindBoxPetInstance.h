#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct IBlindBoxPetInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPetInstance_TypeDefinitionIndex = 79316u;
#pragma pack(push, 1)
class IBlindBoxPetInstance : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPetInstance) == 0x10, "IBlindBoxPetInstance size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
