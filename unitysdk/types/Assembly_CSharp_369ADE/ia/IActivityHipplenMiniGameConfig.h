#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct IActivityHipplenMiniGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IActivityHipplenMiniGameConfig_TypeDefinitionIndex = 79105u;
#pragma pack(push, 1)
class IActivityHipplenMiniGameConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IActivityHipplenMiniGameConfig) == 0x10, "IActivityHipplenMiniGameConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
