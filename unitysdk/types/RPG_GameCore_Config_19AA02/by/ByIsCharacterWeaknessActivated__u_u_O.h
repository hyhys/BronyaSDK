#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ByIsCharacterWeaknessActivated__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x6CCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByIsCharacterWeaknessActivated__u_u_O_TypeDefinitionIndex = 24641u;
#pragma pack(push, 1)
class ByIsCharacterWeaknessActivated__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ByIsCharacterWeaknessActivated__u_u_O_TypeDefinitionIndex, 0x6CCD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByIsCharacterWeaknessActivated__u_u_O) == 0x10, "ByIsCharacterWeaknessActivated__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
