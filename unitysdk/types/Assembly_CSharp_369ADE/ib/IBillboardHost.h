#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Billboard {
namespace offsets {
struct IBillboardHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBillboardHost_TypeDefinitionIndex = 78546u;
#pragma pack(push, 1)
class IBillboardHost : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBillboardHost) == 0x10, "IBillboardHost size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
