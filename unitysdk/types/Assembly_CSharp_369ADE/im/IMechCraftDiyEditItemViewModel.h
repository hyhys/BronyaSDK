#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct IMechCraftDiyEditItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMechCraftDiyEditItemViewModel_TypeDefinitionIndex = 84285u;
#pragma pack(push, 1)
class IMechCraftDiyEditItemViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMechCraftDiyEditItemViewModel) == 0x10, "IMechCraftDiyEditItemViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
