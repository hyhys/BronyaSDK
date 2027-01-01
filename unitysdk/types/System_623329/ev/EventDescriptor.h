#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/me/MemberDescriptor.h"

namespace System::ComponentModel {
namespace offsets {
struct EventDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2592u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDescriptor_TypeDefinitionIndex = 2592u;
#pragma pack(push, 1)
class EventDescriptor : public ::System::ComponentModel::MemberDescriptor {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDescriptor) == 0x60, "EventDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
