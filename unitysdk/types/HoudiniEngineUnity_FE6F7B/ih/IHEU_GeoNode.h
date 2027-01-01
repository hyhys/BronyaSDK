#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_GeoInfo.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_GeoNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_GeoNode_TypeDefinitionIndex = 42188u;
#pragma pack(push, 1)
class IHEU_GeoNode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_GeoNode) == 0x10, "IHEU_GeoNode size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
