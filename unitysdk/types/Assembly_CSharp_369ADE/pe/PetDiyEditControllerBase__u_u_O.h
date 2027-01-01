#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyEditControllerBase__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SortFunc = 0x30FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyEditControllerBase__u_u_O_TypeDefinitionIndex = 77878u;
#pragma pack(push, 1)
class PetDiyEditControllerBase__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_SortFunc() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyEditControllerBase__u_u_O_TypeDefinitionIndex, 0x30FE0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyEditControllerBase__u_u_O) == 0x10, "PetDiyEditControllerBase__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
