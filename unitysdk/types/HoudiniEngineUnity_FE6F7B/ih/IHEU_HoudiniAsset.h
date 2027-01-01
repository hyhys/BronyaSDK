#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AssetInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_NodeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_HoudiniAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_HoudiniAsset_TypeDefinitionIndex = 42193u;
#pragma pack(push, 1)
class IHEU_HoudiniAsset : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_HoudiniAsset) == 0x10, "IHEU_HoudiniAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
