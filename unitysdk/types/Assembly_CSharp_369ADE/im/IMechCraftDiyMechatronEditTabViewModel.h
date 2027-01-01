#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct IMechCraftDiyMechatronEditTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84300u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMechCraftDiyMechatronEditTabViewModel_TypeDefinitionIndex = 84300u;
#pragma pack(push, 1)
class IMechCraftDiyMechatronEditTabViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMechCraftDiyMechatronEditTabViewModel) == 0x10, "IMechCraftDiyMechatronEditTabViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
