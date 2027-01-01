#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/ReferenceConverter.h"

namespace System::ComponentModel {
namespace offsets {
struct ComponentConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentConverter_TypeDefinitionIndex = 2571u;
#pragma pack(push, 1)
class ComponentConverter : public ::System::ComponentModel::ReferenceConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentConverter) == 0x10, "ComponentConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
