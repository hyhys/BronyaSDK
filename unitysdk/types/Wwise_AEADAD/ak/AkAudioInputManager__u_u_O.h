#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkAudioInputManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_EventCallback = 0x504C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioInputManager__u_u_O_TypeDefinitionIndex = 46718u;
#pragma pack(push, 1)
class AkAudioInputManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkCallbackManager__EventCallback** StaticGet__0_u_EventCallback() noexcept {
        return reinterpret_cast<::AkCallbackManager__EventCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager__u_u_O_TypeDefinitionIndex, 0x504C0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioInputManager__u_u_O) == 0x10, "AkAudioInputManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
