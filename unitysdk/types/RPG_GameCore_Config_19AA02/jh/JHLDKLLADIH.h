#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateReijuType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JHLDKLLADIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A9B50)
#define JHLDKLLADIH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A9620)

namespace offsets {
struct JHLDKLLADIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11944u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x10u;
    static constexpr ::std::size_t kField_PHFPFCALNDJ = 0x18u;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x20u;
    static constexpr ::std::size_t kField_LBLJLNPBDPB = 0x28u;
    static constexpr ::std::size_t kField_KJOAJDBDOBN = 0x30u;
    static constexpr ::std::size_t kField_GDLLGLFCEHC = 0x34u;
    static constexpr ::std::size_t kField_IGOAKKNPDKK = 0x38u;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x3Cu;
    static constexpr ::std::size_t kField_BACLIEMHMDK = 0x40u;
    static constexpr ::std::size_t kField_ENHOJEFAFNM = 0x50u;
    static constexpr ::std::size_t kField_GDLBCMFFGOI = 0x60u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A9B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A9620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHLDKLLADIH_TypeDefinitionIndex = 11944u;
#pragma pack(push, 1)
class JHLDKLLADIH : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x10
    ::Il2CppArray<::System::UInt32>* PHFPFCALNDJ; // 0x18
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x20
    ::System::String* LBLJLNPBDPB; // 0x28
    ::RPG::GameCore::FateReijuType KJOAJDBDOBN; // 0x30
    ::System::UInt32 GDLLGLFCEHC; // 0x34
    ::System::UInt32 IGOAKKNPDKK; // 0x38
    ::System::UInt32 EFAIIOHKFGD; // 0x3C
    ::RPG::Client::TextID BACLIEMHMDK; // 0x40
    ::RPG::Client::TextID ENHOJEFAFNM; // 0x50
    ::RPG::Client::TextID GDLBCMFFGOI; // 0x60
    ::RPG::Client::TextID KBNHPKIOGLH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLDKLLADIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLDKLLADIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JHLDKLLADIH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JHLDKLLADIH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLDKLLADIH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JHLDKLLADIH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLDKLLADIH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHLDKLLADIH) == 0x80, "JHLDKLLADIH size mismatch");
static_assert(offsetof(JHLDKLLADIH, MDEBFIFOKHH) == 0x10, "JHLDKLLADIH.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(JHLDKLLADIH, PHFPFCALNDJ) == 0x18, "JHLDKLLADIH.PHFPFCALNDJ offset mismatch");
static_assert(offsetof(JHLDKLLADIH, BEOGEKDEPLO) == 0x20, "JHLDKLLADIH.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(JHLDKLLADIH, LBLJLNPBDPB) == 0x28, "JHLDKLLADIH.LBLJLNPBDPB offset mismatch");
static_assert(offsetof(JHLDKLLADIH, KJOAJDBDOBN) == 0x30, "JHLDKLLADIH.KJOAJDBDOBN offset mismatch");
static_assert(offsetof(JHLDKLLADIH, GDLLGLFCEHC) == 0x34, "JHLDKLLADIH.GDLLGLFCEHC offset mismatch");
static_assert(offsetof(JHLDKLLADIH, IGOAKKNPDKK) == 0x38, "JHLDKLLADIH.IGOAKKNPDKK offset mismatch");
static_assert(offsetof(JHLDKLLADIH, EFAIIOHKFGD) == 0x3C, "JHLDKLLADIH.EFAIIOHKFGD offset mismatch");
static_assert(offsetof(JHLDKLLADIH, BACLIEMHMDK) == 0x40, "JHLDKLLADIH.BACLIEMHMDK offset mismatch");
static_assert(offsetof(JHLDKLLADIH, ENHOJEFAFNM) == 0x50, "JHLDKLLADIH.ENHOJEFAFNM offset mismatch");
static_assert(offsetof(JHLDKLLADIH, GDLBCMFFGOI) == 0x60, "JHLDKLLADIH.GDLBCMFFGOI offset mismatch");
static_assert(offsetof(JHLDKLLADIH, KBNHPKIOGLH) == 0x70, "JHLDKLLADIH.KBNHPKIOGLH offset mismatch");
UNITYSDK_DIAG_POP
