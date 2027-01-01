#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ICardSellable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICardSellable_TypeDefinitionIndex = 79867u;
#pragma pack(push, 1)
class ICardSellable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICardSellable) == 0x10, "ICardSellable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
