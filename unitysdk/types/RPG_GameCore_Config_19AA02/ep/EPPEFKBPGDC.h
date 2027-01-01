#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateHouguType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EPPEFKBPGDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE157D0)
#define EPPEFKBPGDC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE15260)

namespace offsets {
struct EPPEFKBPGDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11941u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGAGNNIHGFE = 0x10u;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x18u;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x20u;
    static constexpr ::std::size_t kField_OHFGNODANEP = 0x28u;
    static constexpr ::std::size_t kField_ILLBMODJJGP = 0x2Cu;
    static constexpr ::std::size_t kField_CBCOAKMDBHD = 0x30u;
    static constexpr ::std::size_t kField_LEPNNKOAOJF = 0x40u;
    static constexpr ::std::size_t kField_OKCCPDBENOJ = 0x50u;
    static constexpr ::std::size_t kField_GMGEMCFDIOE = 0x60u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x70u;
    static constexpr ::std::size_t kField_AMONFPEGLAF = 0x74u;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x78u;
    static constexpr ::std::size_t kField_GDLLGLFCEHC = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE157D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE15260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPEFKBPGDC_TypeDefinitionIndex = 11941u;
#pragma pack(push, 1)
class EPPEFKBPGDC : public ::Il2CppObject {
public:
    ::System::String* NGAGNNIHGFE; // 0x10
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x20
    ::System::UInt32 OHFGNODANEP; // 0x28
    ::System::UInt32 ILLBMODJJGP; // 0x2C
    ::RPG::Client::TextID CBCOAKMDBHD; // 0x30
    ::RPG::Client::TextID LEPNNKOAOJF; // 0x40
    ::RPG::Client::TextID OKCCPDBENOJ; // 0x50
    ::RPG::Client::TextID GMGEMCFDIOE; // 0x60
    ::RPG::GameCore::FateHouguType GMPGDEINODK; // 0x70
    ::System::UInt32 AMONFPEGLAF; // 0x74
    ::System::UInt32 EFAIIOHKFGD; // 0x78
    ::System::UInt32 GDLLGLFCEHC; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE157D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPEFKBPGDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPEFKBPGDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPPEFKBPGDC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE15260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPPEFKBPGDC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPEFKBPGDC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPPEFKBPGDC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPEFKBPGDC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPEFKBPGDC) == 0x80, "EPPEFKBPGDC size mismatch");
static_assert(offsetof(EPPEFKBPGDC, NGAGNNIHGFE) == 0x10, "EPPEFKBPGDC.NGAGNNIHGFE offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, BEOGEKDEPLO) == 0x18, "EPPEFKBPGDC.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, MDEBFIFOKHH) == 0x20, "EPPEFKBPGDC.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, OHFGNODANEP) == 0x28, "EPPEFKBPGDC.OHFGNODANEP offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, ILLBMODJJGP) == 0x2C, "EPPEFKBPGDC.ILLBMODJJGP offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, CBCOAKMDBHD) == 0x30, "EPPEFKBPGDC.CBCOAKMDBHD offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, LEPNNKOAOJF) == 0x40, "EPPEFKBPGDC.LEPNNKOAOJF offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, OKCCPDBENOJ) == 0x50, "EPPEFKBPGDC.OKCCPDBENOJ offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, GMGEMCFDIOE) == 0x60, "EPPEFKBPGDC.GMGEMCFDIOE offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, GMPGDEINODK) == 0x70, "EPPEFKBPGDC.GMPGDEINODK offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, AMONFPEGLAF) == 0x74, "EPPEFKBPGDC.AMONFPEGLAF offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, EFAIIOHKFGD) == 0x78, "EPPEFKBPGDC.EFAIIOHKFGD offset mismatch");
static_assert(offsetof(EPPEFKBPGDC, GDLLGLFCEHC) == 0x7C, "EPPEFKBPGDC.GDLLGLFCEHC offset mismatch");
UNITYSDK_DIAG_POP
