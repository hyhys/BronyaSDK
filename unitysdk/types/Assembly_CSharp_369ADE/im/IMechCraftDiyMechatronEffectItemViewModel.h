#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct IMechCraftDiyMechatronEffectItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMechCraftDiyMechatronEffectItemViewModel_TypeDefinitionIndex = 84291u;
#pragma pack(push, 1)
class IMechCraftDiyMechatronEffectItemViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMechCraftDiyMechatronEffectItemViewModel) == 0x10, "IMechCraftDiyMechatronEffectItemViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
