#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

namespace System::ComponentModel {
namespace offsets {
struct CharConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharConverter_TypeDefinitionIndex = 2568u;
#pragma pack(push, 1)
class CharConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharConverter) == 0x10, "CharConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
