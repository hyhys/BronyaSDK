#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNBPFEJANH__MGMMPCGLIPN.h"

#define KBNBPFEJANH_JAGMFAJLGHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2905A0)

namespace offsets {
struct KBNBPFEJANH__JAGMFAJLGHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_LNGGAOFEHIM = 0x18u;
    static constexpr ::std::size_t kField_DHCMGDGNAPH = 0x1Cu;
    static constexpr ::std::size_t kField_PKEGGPDMAHC = 0x20u;
    static constexpr ::std::size_t kField_MIBLHAJCIEN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2905A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNBPFEJANH__JAGMFAJLGHI_TypeDefinitionIndex = 72545u;
#pragma pack(push, 1)
class KBNBPFEJANH__JAGMFAJLGHI : public ::KBNBPFEJANH__MGMMPCGLIPN {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::System::UInt16 LNGGAOFEHIM; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single DHCMGDGNAPH; // 0x1C
    ::System::Single PKEGGPDMAHC; // 0x20
    ::System::Single MIBLHAJCIEN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2905A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_JAGMFAJLGHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_JAGMFAJLGHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNBPFEJANH__JAGMFAJLGHI) == 0x28, "KBNBPFEJANH__JAGMFAJLGHI size mismatch");
static_assert(offsetof(KBNBPFEJANH__JAGMFAJLGHI, OENAMINOLLF) == 0x10, "KBNBPFEJANH__JAGMFAJLGHI.OENAMINOLLF offset mismatch");
static_assert(offsetof(KBNBPFEJANH__JAGMFAJLGHI, LNGGAOFEHIM) == 0x18, "KBNBPFEJANH__JAGMFAJLGHI.LNGGAOFEHIM offset mismatch");
static_assert(offsetof(KBNBPFEJANH__JAGMFAJLGHI, DHCMGDGNAPH) == 0x1C, "KBNBPFEJANH__JAGMFAJLGHI.DHCMGDGNAPH offset mismatch");
static_assert(offsetof(KBNBPFEJANH__JAGMFAJLGHI, PKEGGPDMAHC) == 0x20, "KBNBPFEJANH__JAGMFAJLGHI.PKEGGPDMAHC offset mismatch");
static_assert(offsetof(KBNBPFEJANH__JAGMFAJLGHI, MIBLHAJCIEN) == 0x24, "KBNBPFEJANH__JAGMFAJLGHI.MIBLHAJCIEN offset mismatch");
UNITYSDK_DIAG_POP
