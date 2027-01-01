#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

namespace System::ComponentModel {
namespace offsets {
struct DateTimeConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeConverter_TypeDefinitionIndex = 2574u;
#pragma pack(push, 1)
class DateTimeConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeConverter) == 0x10, "DateTimeConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
