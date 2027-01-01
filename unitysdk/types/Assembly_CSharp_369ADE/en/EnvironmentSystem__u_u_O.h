#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvironmentSystem__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_RestoreDeferLightingMaterialOnDispose = 0x4F240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystem__u_u_O_TypeDefinitionIndex = 72954u;
#pragma pack(push, 1)
class EnvironmentSystem__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_RestoreDeferLightingMaterialOnDispose() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem__u_u_O_TypeDefinitionIndex, 0x4F240u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystem__u_u_O) == 0x10, "EnvironmentSystem__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
