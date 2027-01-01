#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace RPG::Client {
namespace offsets {
struct IConsiderationAxisLuaHack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IConsiderationAxisLuaHack_TypeDefinitionIndex = 61812u;
#pragma pack(push, 1)
class IConsiderationAxisLuaHack : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IConsiderationAxisLuaHack) == 0x10, "IConsiderationAxisLuaHack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
