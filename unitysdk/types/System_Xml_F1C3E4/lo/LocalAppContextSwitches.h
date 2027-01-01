#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct LocalAppContextSwitches_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DontThrowOnInvalidSurrogatePairs = 0xCCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAppContextSwitches_TypeDefinitionIndex = 1785u;
#pragma pack(push, 1)
class LocalAppContextSwitches : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DontThrowOnInvalidSurrogatePairs() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAppContextSwitches_TypeDefinitionIndex, 0xCCB0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAppContextSwitches) == 0x10, "LocalAppContextSwitches size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
