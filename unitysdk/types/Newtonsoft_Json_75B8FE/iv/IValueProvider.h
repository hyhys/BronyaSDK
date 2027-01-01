#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct IValueProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IValueProvider_TypeDefinitionIndex = 9855u;
#pragma pack(push, 1)
class IValueProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IValueProvider) == 0x10, "IValueProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
