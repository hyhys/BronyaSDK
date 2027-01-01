#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAffixRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IOHJBPFFGMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF993D0)
#define IOHJBPFFGMM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF98FB0)

namespace offsets {
struct IOHJBPFFGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11949u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x10u;
    static constexpr ::std::size_t kField_LBLJLNPBDPB = 0x18u;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x20u;
    static constexpr ::std::size_t kField_HEDNBIABAKP = 0x28u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x38u;
    static constexpr ::std::size_t kField_IDABEFMAPFE = 0x40u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0x50u;
    static constexpr ::std::size_t kField_HNIMELBCBBJ = 0x60u;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF993D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF98FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHJBPFFGMM_TypeDefinitionIndex = 11949u;
#pragma pack(push, 1)
class IOHJBPFFGMM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x10
    ::System::String* LBLJLNPBDPB; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x20
    ::RPG::Client::TextID HEDNBIABAKP; // 0x28
    ::RPG::GameCore::FateAffixRarityType PMIEAEGJNMJ; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID IDABEFMAPFE; // 0x40
    ::RPG::Client::TextID KBNHPKIOGLH; // 0x50
    ::System::UInt32 HNIMELBCBBJ; // 0x60
    ::System::UInt32 EFAIIOHKFGD; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF993D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHJBPFFGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHJBPFFGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IOHJBPFFGMM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF98FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IOHJBPFFGMM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHJBPFFGMM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IOHJBPFFGMM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHJBPFFGMM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHJBPFFGMM) == 0x68, "IOHJBPFFGMM size mismatch");
static_assert(offsetof(IOHJBPFFGMM, BEOGEKDEPLO) == 0x10, "IOHJBPFFGMM.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, LBLJLNPBDPB) == 0x18, "IOHJBPFFGMM.LBLJLNPBDPB offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, MDEBFIFOKHH) == 0x20, "IOHJBPFFGMM.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, HEDNBIABAKP) == 0x28, "IOHJBPFFGMM.HEDNBIABAKP offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, PMIEAEGJNMJ) == 0x38, "IOHJBPFFGMM.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, IDABEFMAPFE) == 0x40, "IOHJBPFFGMM.IDABEFMAPFE offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, KBNHPKIOGLH) == 0x50, "IOHJBPFFGMM.KBNHPKIOGLH offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, HNIMELBCBBJ) == 0x60, "IOHJBPFFGMM.HNIMELBCBBJ offset mismatch");
static_assert(offsetof(IOHJBPFFGMM, EFAIIOHKFGD) == 0x64, "IOHJBPFFGMM.EFAIIOHKFGD offset mismatch");
UNITYSDK_DIAG_POP
