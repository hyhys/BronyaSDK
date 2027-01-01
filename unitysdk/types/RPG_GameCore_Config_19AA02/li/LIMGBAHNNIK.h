#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LIMGBAHNNIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F188780)
#define LIMGBAHNNIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F188740)
#define LIMGBAHNNIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F188790)

namespace offsets {
struct LIMGBAHNNIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23939u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKAIFLDPHGD = 0x18u;
    static constexpr ::std::size_t kField_NJKLFNLALJL = 0x20u;
    static constexpr ::std::size_t kField_MEMDDBLODBL = 0x28u;
    static constexpr ::std::size_t kField_EMHGEGEGJEI = 0x30u;
    static constexpr ::std::size_t kField_DPOADEGJFJN = 0x38u;
    static constexpr ::std::size_t kField_IDJADOBDIFG = 0x40u;
    static constexpr ::std::size_t kField_HJKLHEIOJBG = 0x48u;
    static constexpr ::std::size_t kField_JPEIKNPHGBB = 0x50u;
    static constexpr ::std::size_t kField_PDELICMHBEG = 0x58u;
    static constexpr ::std::size_t kField_GKIOLMEAOJC = 0x60u;
    static constexpr ::std::size_t kField_LPJDKNICJAM = 0x61u;
    static constexpr ::std::size_t kField_IBDLGGNNJMP = 0x62u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F188780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F188740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F188790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIMGBAHNNIK_TypeDefinitionIndex = 23939u;
#pragma pack(push, 1)
class LIMGBAHNNIK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MKAIFLDPHGD; // 0x18
    ::RPG::GameCore::DynamicFloat* NJKLFNLALJL; // 0x20
    ::RPG::GameCore::DynamicFloat* MEMDDBLODBL; // 0x28
    ::System::String* EMHGEGEGJEI; // 0x30
    ::RPG::GameCore::DynamicFloat* DPOADEGJFJN; // 0x38
    ::EKCDBPBNIEM* IDJADOBDIFG; // 0x40
    ::EKCDBPBNIEM* HJKLHEIOJBG; // 0x48
    ::RPG::GameCore::DynamicFloat* JPEIKNPHGBB; // 0x50
    ::RPG::GameCore::DynamicFloat* PDELICMHBEG; // 0x58
    ::System::Boolean GKIOLMEAOJC; // 0x60
    ::System::Boolean LPJDKNICJAM; // 0x61
    ::System::Boolean IBDLGGNNJMP; // 0x62
    ::std::uint8_t _tail_pad_0x63[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F188780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMGBAHNNIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMGBAHNNIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LIMGBAHNNIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F188740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LIMGBAHNNIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMGBAHNNIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LIMGBAHNNIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMGBAHNNIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LIMGBAHNNIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F188790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LIMGBAHNNIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMGBAHNNIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LIMGBAHNNIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMGBAHNNIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIMGBAHNNIK) == 0x68, "LIMGBAHNNIK size mismatch");
static_assert(offsetof(LIMGBAHNNIK, MKAIFLDPHGD) == 0x18, "LIMGBAHNNIK.MKAIFLDPHGD offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, NJKLFNLALJL) == 0x20, "LIMGBAHNNIK.NJKLFNLALJL offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, MEMDDBLODBL) == 0x28, "LIMGBAHNNIK.MEMDDBLODBL offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, EMHGEGEGJEI) == 0x30, "LIMGBAHNNIK.EMHGEGEGJEI offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, DPOADEGJFJN) == 0x38, "LIMGBAHNNIK.DPOADEGJFJN offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, IDJADOBDIFG) == 0x40, "LIMGBAHNNIK.IDJADOBDIFG offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, HJKLHEIOJBG) == 0x48, "LIMGBAHNNIK.HJKLHEIOJBG offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, JPEIKNPHGBB) == 0x50, "LIMGBAHNNIK.JPEIKNPHGBB offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, PDELICMHBEG) == 0x58, "LIMGBAHNNIK.PDELICMHBEG offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, GKIOLMEAOJC) == 0x60, "LIMGBAHNNIK.GKIOLMEAOJC offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, LPJDKNICJAM) == 0x61, "LIMGBAHNNIK.LPJDKNICJAM offset mismatch");
static_assert(offsetof(LIMGBAHNNIK, IBDLGGNNJMP) == 0x62, "LIMGBAHNNIK.IBDLGGNNJMP offset mismatch");
UNITYSDK_DIAG_POP
