#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkSoundEngine__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_InternalGameObjectHash = 0x58170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSoundEngine__u_u_O_TypeDefinitionIndex = 46707u;
#pragma pack(push, 1)
class AkSoundEngine__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkSoundEngine__GameObjectHashFunction** StaticGet__0_u_InternalGameObjectHash() noexcept {
        return reinterpret_cast<::AkSoundEngine__GameObjectHashFunction**>(::Il2CppClass::GetStaticFieldFromIndex(AkSoundEngine__u_u_O_TypeDefinitionIndex, 0x58170u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSoundEngine__u_u_O) == 0x10, "AkSoundEngine__u_u_O size mismatch");
UNITYSDK_DIAG_POP
