#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_HoudiniAssetSubcomponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_HoudiniAssetSubcomponent_TypeDefinitionIndex = 42194u;
#pragma pack(push, 1)
class IHEU_HoudiniAssetSubcomponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_HoudiniAssetSubcomponent) == 0x10, "IHEU_HoudiniAssetSubcomponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
