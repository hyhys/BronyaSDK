#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConfigManifest__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x67A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManifest__u_u_O_TypeDefinitionIndex = 58862u;
#pragma pack(push, 1)
class ConfigManifest__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManifest__u_u_O_TypeDefinitionIndex, 0x67A00u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManifest__u_u_O) == 0x10, "ConfigManifest__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
