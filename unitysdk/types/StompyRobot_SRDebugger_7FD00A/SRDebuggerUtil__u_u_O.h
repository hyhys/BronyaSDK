#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebuggerUtil__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetPropertyOptionDefinition = 0x94C0u;
    static constexpr ::std::uint32_t kStatic__1_u_GetMethodOptionDefinition = 0x94C8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebuggerUtil__u_u_O_TypeDefinitionIndex = 39697u;
#pragma pack(push, 1)
class SRDebuggerUtil__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_GetPropertyOptionDefinition() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SRDebuggerUtil__u_u_O_TypeDefinitionIndex, 0x94C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_GetMethodOptionDefinition() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SRDebuggerUtil__u_u_O_TypeDefinitionIndex, 0x94C8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebuggerUtil__u_u_O) == 0x10, "SRDebuggerUtil__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
