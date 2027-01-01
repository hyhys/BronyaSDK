#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_VolumeCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_VolumeCache_TypeDefinitionIndex = 42210u;
#pragma pack(push, 1)
class IHEU_VolumeCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_VolumeCache) == 0x10, "IHEU_VolumeCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
