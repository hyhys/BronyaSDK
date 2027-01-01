#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct ICameraStateMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICameraStateMgr_TypeDefinitionIndex = 47804u;
#pragma pack(push, 1)
class ICameraStateMgr : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICameraStateMgr) == 0x10, "ICameraStateMgr size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
