#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LJNLMENLKND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90BBD0)

namespace offsets {
struct LJNLMENLKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45502u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENCMEGCGPIK = 0x10u;
    static constexpr ::std::size_t kField_FPAKIIHMKNC = 0x18u;
    static constexpr ::std::size_t kField_KMALECKMKFA = 0x20u;
    static constexpr ::std::size_t kField_JDNOIHHJMIO = 0x28u;
    static constexpr ::std::size_t kField_NGAJGBAECBL = 0x30u;
    static constexpr ::std::size_t kField_KMBINDFIKOG = 0x38u;
    static constexpr ::std::size_t kField_PEONKINHKHG = 0x40u;
    static constexpr ::std::size_t kField_IKHFKCHOOHC = 0x44u;
    static constexpr ::std::size_t kField_LPPIKDDDHEG = 0x48u;
    static constexpr ::std::size_t kField_MJLDBGGGLNI = 0x50u;
    static constexpr ::std::size_t kField_DDOEOIAJCDL = 0x58u;
    static constexpr ::std::size_t kField_DKKDIIIDINA = 0x60u;
    static constexpr ::std::size_t kField_PNENIJHGNHI = 0x68u;
    static constexpr ::std::size_t kField_ELIFPENHKND = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90BBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJNLMENLKND_TypeDefinitionIndex = 45502u;
#pragma pack(push, 1)
class LJNLMENLKND : public ::Il2CppObject {
public:
    ::KDAELFIKPHH* ENCMEGCGPIK; // 0x10
    ::RPG::GameCore::FixPoint FPAKIIHMKNC; // 0x18
    ::RPG::GameCore::FixPoint KMALECKMKFA; // 0x20
    ::RPG::GameCore::FixPoint JDNOIHHJMIO; // 0x28
    ::RPG::GameCore::FixPoint NGAJGBAECBL; // 0x30
    ::RPG::GameCore::FixPoint KMBINDFIKOG; // 0x38
    ::System::Single PEONKINHKHG; // 0x40
    ::System::Single IKHFKCHOOHC; // 0x44
    ::System::UInt64 LPPIKDDDHEG; // 0x48
    ::RPG::GameCore::FixPoint MJLDBGGGLNI; // 0x50
    ::RPG::GameCore::FixPoint DDOEOIAJCDL; // 0x58
    ::RPG::GameCore::FixPoint DKKDIIIDINA; // 0x60
    ::System::Single PNENIJHGNHI; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::FixPoint ELIFPENHKND; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNLMENLKND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNLMENLKND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJNLMENLKND) == 0x78, "LJNLMENLKND size mismatch");
static_assert(offsetof(LJNLMENLKND, ENCMEGCGPIK) == 0x10, "LJNLMENLKND.ENCMEGCGPIK offset mismatch");
static_assert(offsetof(LJNLMENLKND, FPAKIIHMKNC) == 0x18, "LJNLMENLKND.FPAKIIHMKNC offset mismatch");
static_assert(offsetof(LJNLMENLKND, KMALECKMKFA) == 0x20, "LJNLMENLKND.KMALECKMKFA offset mismatch");
static_assert(offsetof(LJNLMENLKND, JDNOIHHJMIO) == 0x28, "LJNLMENLKND.JDNOIHHJMIO offset mismatch");
static_assert(offsetof(LJNLMENLKND, NGAJGBAECBL) == 0x30, "LJNLMENLKND.NGAJGBAECBL offset mismatch");
static_assert(offsetof(LJNLMENLKND, KMBINDFIKOG) == 0x38, "LJNLMENLKND.KMBINDFIKOG offset mismatch");
static_assert(offsetof(LJNLMENLKND, PEONKINHKHG) == 0x40, "LJNLMENLKND.PEONKINHKHG offset mismatch");
static_assert(offsetof(LJNLMENLKND, IKHFKCHOOHC) == 0x44, "LJNLMENLKND.IKHFKCHOOHC offset mismatch");
static_assert(offsetof(LJNLMENLKND, LPPIKDDDHEG) == 0x48, "LJNLMENLKND.LPPIKDDDHEG offset mismatch");
static_assert(offsetof(LJNLMENLKND, MJLDBGGGLNI) == 0x50, "LJNLMENLKND.MJLDBGGGLNI offset mismatch");
static_assert(offsetof(LJNLMENLKND, DDOEOIAJCDL) == 0x58, "LJNLMENLKND.DDOEOIAJCDL offset mismatch");
static_assert(offsetof(LJNLMENLKND, DKKDIIIDINA) == 0x60, "LJNLMENLKND.DKKDIIIDINA offset mismatch");
static_assert(offsetof(LJNLMENLKND, PNENIJHGNHI) == 0x68, "LJNLMENLKND.PNENIJHGNHI offset mismatch");
static_assert(offsetof(LJNLMENLKND, ELIFPENHKND) == 0x70, "LJNLMENLKND.ELIFPENHKND offset mismatch");
UNITYSDK_DIAG_POP
