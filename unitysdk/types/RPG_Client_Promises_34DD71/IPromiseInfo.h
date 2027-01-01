#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Promises {
namespace offsets {
struct IPromiseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPromiseInfo_TypeDefinitionIndex = 10046u;
#pragma pack(push, 1)
class IPromiseInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPromiseInfo) == 0x10, "IPromiseInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
