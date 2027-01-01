#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct IWayPointTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWayPointTarget_TypeDefinitionIndex = 72231u;
#pragma pack(push, 1)
class IWayPointTarget : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWayPointTarget) == 0x10, "IWayPointTarget size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
