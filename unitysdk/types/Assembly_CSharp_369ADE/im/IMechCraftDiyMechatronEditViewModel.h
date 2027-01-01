#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct IMechCraftDiyMechatronEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMechCraftDiyMechatronEditViewModel_TypeDefinitionIndex = 84294u;
#pragma pack(push, 1)
class IMechCraftDiyMechatronEditViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMechCraftDiyMechatronEditViewModel) == 0x10, "IMechCraftDiyMechatronEditViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
