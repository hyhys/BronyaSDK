#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct ICustomTypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICustomTypeDescriptor_TypeDefinitionIndex = 2601u;
#pragma pack(push, 1)
class ICustomTypeDescriptor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICustomTypeDescriptor) == 0x10, "ICustomTypeDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
