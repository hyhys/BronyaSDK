#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct IWrappedDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWrappedDictionary_TypeDefinitionIndex = 9801u;
#pragma pack(push, 1)
class IWrappedDictionary : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWrappedDictionary) == 0x10, "IWrappedDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
