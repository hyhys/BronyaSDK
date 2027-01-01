#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct IntelligenceDetailDialogControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ResolveHintState = 0x27CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntelligenceDetailDialogControl__u_u_O_TypeDefinitionIndex = 88308u;
#pragma pack(push, 1)
class IntelligenceDetailDialogControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ResolveHintState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IntelligenceDetailDialogControl__u_u_O_TypeDefinitionIndex, 0x27CD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntelligenceDetailDialogControl__u_u_O) == 0x10, "IntelligenceDetailDialogControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
