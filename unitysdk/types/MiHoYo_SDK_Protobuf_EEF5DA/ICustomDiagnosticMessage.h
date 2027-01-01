#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct ICustomDiagnosticMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICustomDiagnosticMessage_TypeDefinitionIndex = 37406u;
#pragma pack(push, 1)
class ICustomDiagnosticMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICustomDiagnosticMessage) == 0x10, "ICustomDiagnosticMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
