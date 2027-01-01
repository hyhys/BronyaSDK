#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAffixRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BMOBFAHAGGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA0E740)
#define BMOBFAHAGGA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA0E320)

namespace offsets {
struct BMOBFAHAGGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11947u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x10u;
    static constexpr ::std::size_t kField_LBLJLNPBDPB = 0x18u;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x20u;
    static constexpr ::std::size_t kField_HEDNBIABAKP = 0x28u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0x38u;
    static constexpr ::std::size_t kField_IDABEFMAPFE = 0x48u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x58u;
    static constexpr ::std::size_t kField_BELHHHIHCEF = 0x5Cu;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA0E740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA0E320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMOBFAHAGGA_TypeDefinitionIndex = 11947u;
#pragma pack(push, 1)
class BMOBFAHAGGA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x10
    ::System::String* LBLJLNPBDPB; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x20
    ::RPG::Client::TextID HEDNBIABAKP; // 0x28
    ::RPG::Client::TextID KBNHPKIOGLH; // 0x38
    ::RPG::Client::TextID IDABEFMAPFE; // 0x48
    ::RPG::GameCore::FateAffixRarityType PMIEAEGJNMJ; // 0x58
    ::System::UInt32 BELHHHIHCEF; // 0x5C
    ::System::UInt32 EFAIIOHKFGD; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA0E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOBFAHAGGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOBFAHAGGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BMOBFAHAGGA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA0E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BMOBFAHAGGA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOBFAHAGGA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMOBFAHAGGA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOBFAHAGGA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMOBFAHAGGA) == 0x68, "BMOBFAHAGGA size mismatch");
static_assert(offsetof(BMOBFAHAGGA, BEOGEKDEPLO) == 0x10, "BMOBFAHAGGA.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, LBLJLNPBDPB) == 0x18, "BMOBFAHAGGA.LBLJLNPBDPB offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, MDEBFIFOKHH) == 0x20, "BMOBFAHAGGA.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, HEDNBIABAKP) == 0x28, "BMOBFAHAGGA.HEDNBIABAKP offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, KBNHPKIOGLH) == 0x38, "BMOBFAHAGGA.KBNHPKIOGLH offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, IDABEFMAPFE) == 0x48, "BMOBFAHAGGA.IDABEFMAPFE offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, PMIEAEGJNMJ) == 0x58, "BMOBFAHAGGA.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, BELHHHIHCEF) == 0x5C, "BMOBFAHAGGA.BELHHHIHCEF offset mismatch");
static_assert(offsetof(BMOBFAHAGGA, EFAIIOHKFGD) == 0x60, "BMOBFAHAGGA.EFAIIOHKFGD offset mismatch");
UNITYSDK_DIAG_POP
