#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct ICartography2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICartography2D_TypeDefinitionIndex = 77909u;
#pragma pack(push, 1)
class ICartography2D : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICartography2D) == 0x10, "ICartography2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
