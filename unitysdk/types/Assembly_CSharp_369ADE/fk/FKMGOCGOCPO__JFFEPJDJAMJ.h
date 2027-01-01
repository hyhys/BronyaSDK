#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKMGOCGOCPO_JFFEPJDJAMJ_NEHBDBHHHCJ_OFFSET UNITYSDK_OFFSET(0x3075670)

namespace offsets {
struct FKMGOCGOCPO__JFFEPJDJAMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58243u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHGAPIJEFHN = 0x0u;
    static constexpr ::std::size_t kField_PEKCBOAHBBK = 0x8u;
    static constexpr ::std::size_t kField_GDLKKJEMPON = 0xCu;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x10u;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x14u;
    static constexpr ::std::size_t kField_AKKKCIELEHE = 0x18u;
    static constexpr ::std::size_t kField_GBCBKKJOLDI = 0x1Cu;
    static constexpr ::std::size_t kField_MNFPIGDOHBE = 0x1Du;
    static constexpr ::std::size_t kField_PIFEJIPBIFG = 0x1Eu;
    static constexpr ::std::size_t kField_DKHBAOOPAEC = 0x1Fu;
    static constexpr ::std::size_t kField_NEOIBBKLODK = 0x20u;
    static constexpr ::std::uintptr_t kRva_NEHBDBHHHCJ = 0x3075670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMGOCGOCPO__JFFEPJDJAMJ_TypeDefinitionIndex = 58243u;
#pragma pack(push, 1)
struct FKMGOCGOCPO__JFFEPJDJAMJ {
    ::OBCBNMHLAJA* CHGAPIJEFHN; // 0x0
    ::System::Int32 PEKCBOAHBBK; // 0x8
    ::System::Int32 GDLKKJEMPON; // 0xC
    ::System::Boolean IOBJFEJFLJP; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single GFCFHLJEHMC; // 0x14
    ::System::Single AKKKCIELEHE; // 0x18
    ::System::Boolean GBCBKKJOLDI; // 0x1C
    ::System::Boolean MNFPIGDOHBE; // 0x1D
    ::System::Boolean PIFEJIPBIFG; // 0x1E
    ::System::Boolean DKHBAOOPAEC; // 0x1F
    ::System::Boolean NEOIBBKLODK; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NEHBDBHHHCJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEHBDBHHHCJ { static constexpr ::std::uintptr_t rva = 0x3075670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHBDBHHHCJ"; using Fn = Fn_NEHBDBHHHCJ; };
    ::System::Int32 NEHBDBHHHCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_JFFEPJDJAMJ_NEHBDBHHHCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_JFFEPJDJAMJ_NEHBDBHHHCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMGOCGOCPO__JFFEPJDJAMJ) == 0x28, "FKMGOCGOCPO__JFFEPJDJAMJ size mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, CHGAPIJEFHN) == 0x0, "FKMGOCGOCPO__JFFEPJDJAMJ.CHGAPIJEFHN offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, PEKCBOAHBBK) == 0x8, "FKMGOCGOCPO__JFFEPJDJAMJ.PEKCBOAHBBK offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, GDLKKJEMPON) == 0xC, "FKMGOCGOCPO__JFFEPJDJAMJ.GDLKKJEMPON offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, IOBJFEJFLJP) == 0x10, "FKMGOCGOCPO__JFFEPJDJAMJ.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, GFCFHLJEHMC) == 0x14, "FKMGOCGOCPO__JFFEPJDJAMJ.GFCFHLJEHMC offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, AKKKCIELEHE) == 0x18, "FKMGOCGOCPO__JFFEPJDJAMJ.AKKKCIELEHE offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, GBCBKKJOLDI) == 0x1C, "FKMGOCGOCPO__JFFEPJDJAMJ.GBCBKKJOLDI offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, MNFPIGDOHBE) == 0x1D, "FKMGOCGOCPO__JFFEPJDJAMJ.MNFPIGDOHBE offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, PIFEJIPBIFG) == 0x1E, "FKMGOCGOCPO__JFFEPJDJAMJ.PIFEJIPBIFG offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, DKHBAOOPAEC) == 0x1F, "FKMGOCGOCPO__JFFEPJDJAMJ.DKHBAOOPAEC offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__JFFEPJDJAMJ, NEOIBBKLODK) == 0x20, "FKMGOCGOCPO__JFFEPJDJAMJ.NEOIBBKLODK offset mismatch");
UNITYSDK_DIAG_POP
