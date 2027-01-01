#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PckPatchPlatform__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x37C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PckPatchPlatform__u_u_O_TypeDefinitionIndex = 16988u;
#pragma pack(push, 1)
class PckPatchPlatform__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PckPatchPlatform__u_u_O_TypeDefinitionIndex, 0x37C10u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PckPatchPlatform__u_u_O) == 0x10, "PckPatchPlatform__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
