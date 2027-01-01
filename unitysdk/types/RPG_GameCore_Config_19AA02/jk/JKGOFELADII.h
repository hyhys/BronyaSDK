#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateTraitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JKGOFELADII_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BD4B0)
#define JKGOFELADII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0BCCB0)

namespace offsets {
struct JKGOFELADII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11935u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELNGIJIGJOO = 0x10u;
    static constexpr ::std::size_t kField_KCBDHKEKNHD = 0x18u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x20u;
    static constexpr ::std::size_t kField_AJLLAEEDBJL = 0x28u;
    static constexpr ::std::size_t kField_MFGKFAMKMFH = 0x30u;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x38u;
    static constexpr ::std::size_t kField_CCBONMNIPPL = 0x40u;
    static constexpr ::std::size_t kField_DFMLAIADNGI = 0x48u;
    static constexpr ::std::size_t kField_DHKNKNGGJCK = 0x58u;
    static constexpr ::std::size_t kField_NHLFBFKBOEK = 0x68u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x78u;
    static constexpr ::std::size_t kField_PDMDDELEAAG = 0x7Cu;
    static constexpr ::std::size_t kField_PDDPFOBKIEN = 0x80u;
    static constexpr ::std::size_t kField_HCCMEBGFMCE = 0x90u;
    static constexpr ::std::size_t kField_NLIPGMKKIED = 0xA0u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0xB0u;
    static constexpr ::std::size_t kField_BNCKFPAGOMF = 0xC0u;
    static constexpr ::std::size_t kField_FBFCPNADPKB = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0BD4B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0BCCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKGOFELADII_TypeDefinitionIndex = 11935u;
#pragma pack(push, 1)
class JKGOFELADII : public ::Il2CppObject {
public:
    ::System::String* ELNGIJIGJOO; // 0x10
    ::Il2CppArray<::System::UInt32>* KCBDHKEKNHD; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x20
    ::System::String* AJLLAEEDBJL; // 0x28
    ::System::String* MFGKFAMKMFH; // 0x30
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x38
    ::Il2CppArray<::System::String*>* CCBONMNIPPL; // 0x40
    ::RPG::Client::TextID DFMLAIADNGI; // 0x48
    ::RPG::Client::TextID DHKNKNGGJCK; // 0x58
    ::RPG::Client::TextID NHLFBFKBOEK; // 0x68
    ::System::UInt32 ODEKADIBFAO; // 0x78
    ::System::UInt32 PDMDDELEAAG; // 0x7C
    ::RPG::Client::TextID PDDPFOBKIEN; // 0x80
    ::RPG::Client::TextID HCCMEBGFMCE; // 0x90
    ::RPG::Client::TextID NLIPGMKKIED; // 0xA0
    ::RPG::Client::TextID KBNHPKIOGLH; // 0xB0
    ::System::UInt32 BNCKFPAGOMF; // 0xC0
    ::RPG::GameCore::FateTraitType FBFCPNADPKB; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0BD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKGOFELADII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKGOFELADII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JKGOFELADII**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0BCCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKGOFELADII** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKGOFELADII_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKGOFELADII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKGOFELADII_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKGOFELADII) == 0xC8, "JKGOFELADII size mismatch");
static_assert(offsetof(JKGOFELADII, ELNGIJIGJOO) == 0x10, "JKGOFELADII.ELNGIJIGJOO offset mismatch");
static_assert(offsetof(JKGOFELADII, KCBDHKEKNHD) == 0x18, "JKGOFELADII.KCBDHKEKNHD offset mismatch");
static_assert(offsetof(JKGOFELADII, PBLPLDJKPEI) == 0x20, "JKGOFELADII.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(JKGOFELADII, AJLLAEEDBJL) == 0x28, "JKGOFELADII.AJLLAEEDBJL offset mismatch");
static_assert(offsetof(JKGOFELADII, MFGKFAMKMFH) == 0x30, "JKGOFELADII.MFGKFAMKMFH offset mismatch");
static_assert(offsetof(JKGOFELADII, BEOGEKDEPLO) == 0x38, "JKGOFELADII.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(JKGOFELADII, CCBONMNIPPL) == 0x40, "JKGOFELADII.CCBONMNIPPL offset mismatch");
static_assert(offsetof(JKGOFELADII, DFMLAIADNGI) == 0x48, "JKGOFELADII.DFMLAIADNGI offset mismatch");
static_assert(offsetof(JKGOFELADII, DHKNKNGGJCK) == 0x58, "JKGOFELADII.DHKNKNGGJCK offset mismatch");
static_assert(offsetof(JKGOFELADII, NHLFBFKBOEK) == 0x68, "JKGOFELADII.NHLFBFKBOEK offset mismatch");
static_assert(offsetof(JKGOFELADII, ODEKADIBFAO) == 0x78, "JKGOFELADII.ODEKADIBFAO offset mismatch");
static_assert(offsetof(JKGOFELADII, PDMDDELEAAG) == 0x7C, "JKGOFELADII.PDMDDELEAAG offset mismatch");
static_assert(offsetof(JKGOFELADII, PDDPFOBKIEN) == 0x80, "JKGOFELADII.PDDPFOBKIEN offset mismatch");
static_assert(offsetof(JKGOFELADII, HCCMEBGFMCE) == 0x90, "JKGOFELADII.HCCMEBGFMCE offset mismatch");
static_assert(offsetof(JKGOFELADII, NLIPGMKKIED) == 0xA0, "JKGOFELADII.NLIPGMKKIED offset mismatch");
static_assert(offsetof(JKGOFELADII, KBNHPKIOGLH) == 0xB0, "JKGOFELADII.KBNHPKIOGLH offset mismatch");
static_assert(offsetof(JKGOFELADII, BNCKFPAGOMF) == 0xC0, "JKGOFELADII.BNCKFPAGOMF offset mismatch");
static_assert(offsetof(JKGOFELADII, FBFCPNADPKB) == 0xC4, "JKGOFELADII.FBFCPNADPKB offset mismatch");
UNITYSDK_DIAG_POP
