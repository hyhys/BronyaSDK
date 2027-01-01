#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_HMHKAPIAOLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC034C60)

namespace offsets {
struct JDNEAIDOOAN__HMHKAPIAOLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50867u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHNNPEOCOHK = 0x10u;
    static constexpr ::std::size_t kField_MBAHIICKFCB = 0x18u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x20u;
    static constexpr ::std::size_t kField_BAPIOIOIDIP = 0x28u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x30u;
    static constexpr ::std::size_t kField_BIPAOOKIONG = 0x3Cu;
    static constexpr ::std::size_t kField_MHPNBPODMPD = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC034C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__HMHKAPIAOLD_TypeDefinitionIndex = 50867u;
#pragma pack(push, 1)
class JDNEAIDOOAN__HMHKAPIAOLD : public ::Il2CppObject {
public:
    ::CBAJOJJBMMA* JHNNPEOCOHK; // 0x10
    ::KJLLEKDIBHE* MBAHIICKFCB; // 0x18
    ::System::String* MBCACNKDMFG; // 0x20
    ::GHMBKJFBPII* BAPIOIOIDIP; // 0x28
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x30
    ::System::Boolean BIPAOOKIONG; // 0x3C
    ::System::Boolean MHPNBPODMPD; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC034C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HMHKAPIAOLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HMHKAPIAOLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__HMHKAPIAOLD) == 0x40, "JDNEAIDOOAN__HMHKAPIAOLD size mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, JHNNPEOCOHK) == 0x10, "JDNEAIDOOAN__HMHKAPIAOLD.JHNNPEOCOHK offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, MBAHIICKFCB) == 0x18, "JDNEAIDOOAN__HMHKAPIAOLD.MBAHIICKFCB offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, MBCACNKDMFG) == 0x20, "JDNEAIDOOAN__HMHKAPIAOLD.MBCACNKDMFG offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, BAPIOIOIDIP) == 0x28, "JDNEAIDOOAN__HMHKAPIAOLD.BAPIOIOIDIP offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, BBFOLEOPPPL) == 0x30, "JDNEAIDOOAN__HMHKAPIAOLD.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, BIPAOOKIONG) == 0x3C, "JDNEAIDOOAN__HMHKAPIAOLD.BIPAOOKIONG offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HMHKAPIAOLD, MHPNBPODMPD) == 0x3D, "JDNEAIDOOAN__HMHKAPIAOLD.MHPNBPODMPD offset mismatch");
UNITYSDK_DIAG_POP
