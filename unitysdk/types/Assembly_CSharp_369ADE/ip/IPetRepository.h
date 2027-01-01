#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

namespace RPG::Client::Pet {
namespace offsets {
struct IPetRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetRepository_TypeDefinitionIndex = 79229u;
#pragma pack(push, 1)
class IPetRepository : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetRepository) == 0x10, "IPetRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
