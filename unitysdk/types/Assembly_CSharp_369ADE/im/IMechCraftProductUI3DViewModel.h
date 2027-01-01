#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct IMechCraftProductUI3DViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMechCraftProductUI3DViewModel_TypeDefinitionIndex = 84441u;
#pragma pack(push, 1)
class IMechCraftProductUI3DViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMechCraftProductUI3DViewModel) == 0x10, "IMechCraftProductUI3DViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
