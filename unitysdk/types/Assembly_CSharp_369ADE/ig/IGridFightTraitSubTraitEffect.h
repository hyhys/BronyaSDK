#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IGridFightTraitSubTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGridFightTraitSubTraitEffect_TypeDefinitionIndex = 68562u;
#pragma pack(push, 1)
class IGridFightTraitSubTraitEffect : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGridFightTraitSubTraitEffect) == 0x10, "IGridFightTraitSubTraitEffect size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
