#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

namespace RPG::Client::Pet {
namespace offsets {
struct IPetInstanceRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetInstanceRepository_TypeDefinitionIndex = 79220u;
#pragma pack(push, 1)
class IPetInstanceRepository : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetInstanceRepository) == 0x10, "IPetInstanceRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
