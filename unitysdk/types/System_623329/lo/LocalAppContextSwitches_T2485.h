#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct LocalAppContextSwitches_T2485_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2485u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MemberDescriptorEqualsReturnsFalseIfEquivalent = 0xEA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAppContextSwitches_T2485_TypeDefinitionIndex = 2485u;
#pragma pack(push, 1)
class LocalAppContextSwitches_T2485 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_MemberDescriptorEqualsReturnsFalseIfEquivalent() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAppContextSwitches_T2485_TypeDefinitionIndex, 0xEA20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAppContextSwitches_T2485) == 0x10, "LocalAppContextSwitches_T2485 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
