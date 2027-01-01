#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct IBlindBoxOpenOneResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxOpenOneResult_TypeDefinitionIndex = 78531u;
#pragma pack(push, 1)
class IBlindBoxOpenOneResult : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxOpenOneResult) == 0x10, "IBlindBoxOpenOneResult size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
