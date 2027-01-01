#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct IFiveDimJoyStickBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFiveDimJoyStickBridge_TypeDefinitionIndex = 80805u;
#pragma pack(push, 1)
class IFiveDimJoyStickBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFiveDimJoyStickBridge) == 0x10, "IFiveDimJoyStickBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
