#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IIMEBHGNNKP_LIMGOPOHDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xBDDE6A0)

namespace offsets {
struct IIMEBHGNNKP__LIMGOPOHDAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83447u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENDNGFJNBHN = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x1Cu;
    static constexpr ::std::size_t kField_NHFOKNJCFEG = 0x20u;
    static constexpr ::std::size_t kField_HPNHODGPGLI = 0x2Cu;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDDE6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMEBHGNNKP__LIMGOPOHDAE_TypeDefinitionIndex = 83447u;
#pragma pack(push, 1)
class IIMEBHGNNKP__LIMGOPOHDAE : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineTransposer* ENDNGFJNBHN; // 0x10
    ::System::Single IEHPFADHJFD; // 0x18
    ::System::Boolean IOBJFEJFLJP; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector3 NHFOKNJCFEG; // 0x20
    ::UnityEngine::Vector3 HPNHODGPGLI; // 0x2C
    ::System::Single PMHMEGEJDGP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDDE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_LIMGOPOHDAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_LIMGOPOHDAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMEBHGNNKP__LIMGOPOHDAE) == 0x40, "IIMEBHGNNKP__LIMGOPOHDAE size mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, ENDNGFJNBHN) == 0x10, "IIMEBHGNNKP__LIMGOPOHDAE.ENDNGFJNBHN offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, IEHPFADHJFD) == 0x18, "IIMEBHGNNKP__LIMGOPOHDAE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, IOBJFEJFLJP) == 0x1C, "IIMEBHGNNKP__LIMGOPOHDAE.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, NHFOKNJCFEG) == 0x20, "IIMEBHGNNKP__LIMGOPOHDAE.NHFOKNJCFEG offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, HPNHODGPGLI) == 0x2C, "IIMEBHGNNKP__LIMGOPOHDAE.HPNHODGPGLI offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__LIMGOPOHDAE, PMHMEGEJDGP) == 0x38, "IIMEBHGNNKP__LIMGOPOHDAE.PMHMEGEJDGP offset mismatch");
UNITYSDK_DIAG_POP
