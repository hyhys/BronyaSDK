#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct CompatibilitySwitches_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IsAppEarlierThanWindowsPhone8 = 0x5240u;
    static constexpr ::std::uint32_t kStatic_IsAppEarlierThanSilverlight4 = 0x5241u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompatibilitySwitches_TypeDefinitionIndex = 370u;
#pragma pack(push, 1)
class CompatibilitySwitches : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsAppEarlierThanWindowsPhone8() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CompatibilitySwitches_TypeDefinitionIndex, 0x5240u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsAppEarlierThanSilverlight4() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CompatibilitySwitches_TypeDefinitionIndex, 0x5241u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompatibilitySwitches) == 0x10, "CompatibilitySwitches size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
