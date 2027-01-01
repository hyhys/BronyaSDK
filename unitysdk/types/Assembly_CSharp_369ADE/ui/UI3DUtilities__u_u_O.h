#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UI3DUtilities__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_RemoveUnloadSceneUnavailableReason = 0x3A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DUtilities__u_u_O_TypeDefinitionIndex = 76354u;
#pragma pack(push, 1)
class UI3DUtilities__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_RemoveUnloadSceneUnavailableReason() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DUtilities__u_u_O_TypeDefinitionIndex, 0x3A6C0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DUtilities__u_u_O) == 0x10, "UI3DUtilities__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
