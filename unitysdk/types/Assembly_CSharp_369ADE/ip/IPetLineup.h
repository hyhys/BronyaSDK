#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet {
namespace offsets {
struct IPetLineup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetLineup_TypeDefinitionIndex = 79225u;
#pragma pack(push, 1)
class IPetLineup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetLineup) == 0x10, "IPetLineup size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
