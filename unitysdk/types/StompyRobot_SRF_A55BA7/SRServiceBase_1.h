#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Service {
namespace offsets {
struct SRServiceBase_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceBase_1_TypeDefinitionIndex = 37101u;
#pragma pack(push, 1)
class SRServiceBase_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace SRF::Service
