#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerEffect__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x19650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffect__u_u_O_TypeDefinitionIndex = 21251u;
#pragma pack(push, 1)
class TriggerEffect__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TriggerEffect__u_u_O_TypeDefinitionIndex, 0x19650u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffect__u_u_O) == 0x10, "TriggerEffect__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
