#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOJFALFPIFE_LLHPBDPNHMA_OFFSET UNITYSDK_OFFSET(0x17397FF0)

namespace offsets {
struct AOJFALFPIFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76522u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LLHPBDPNHMA = 0x17397FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOJFALFPIFE_TypeDefinitionIndex = 76522u;
#pragma pack(push, 1)
class AOJFALFPIFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LLHPBDPNHMA = ::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_LLHPBDPNHMA { static constexpr ::std::uintptr_t rva = 0x17397FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHPBDPNHMA"; using Fn = Fn_LLHPBDPNHMA; };
    static ::System::Void LLHPBDPNHMA(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJFALFPIFE_LLHPBDPNHMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJFALFPIFE_LLHPBDPNHMA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOJFALFPIFE) == 0x10, "AOJFALFPIFE size mismatch");
UNITYSDK_DIAG_POP
