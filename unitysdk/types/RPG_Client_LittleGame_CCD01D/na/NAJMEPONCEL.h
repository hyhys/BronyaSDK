#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ee/EEngineState.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/en/EngineCurves.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAJMEPONCEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E947410)

namespace offsets {
struct NAJMEPONCEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44547u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNEJNFEFIMJ = 0x10u;
    static constexpr ::std::size_t kField_GMBLBAGHHNB = 0x18u;
    static constexpr ::std::size_t kField_DLNBJJAIMDE = 0x40u;
    static constexpr ::std::size_t kField_GJHPHPFHLCA = 0x48u;
    static constexpr ::std::size_t kField_BOPCDKEKMHE = 0x4Cu;
    static constexpr ::std::size_t kField_NNPAIABECIB = 0x50u;
    static constexpr ::std::size_t kField_OKDFGCFMBBK = 0x54u;
    static constexpr ::std::size_t kField_MLHFGGCCNCG = 0x58u;
    static constexpr ::std::size_t kField_LFALOCOLNHC = 0x5Cu;
    static constexpr ::std::size_t kField_NLHBIIMLAOK = 0x60u;
    static constexpr ::std::size_t kField_KJHIMFEHNBA = 0x64u;
    static constexpr ::std::size_t kField_POMKFKDHGJA = 0x68u;
    static constexpr ::std::size_t kField_GDFILJJIODH = 0x6Cu;
    static constexpr ::std::size_t kField_FLGJKCKELEH = 0x70u;
    static constexpr ::std::size_t kField_PNFBLKLCCGM = 0x74u;
    static constexpr ::std::size_t kField_CNCEDLKOHFL = 0x78u;
    static constexpr ::std::size_t kField_FPJLLPNHNOH = 0x84u;
    static constexpr ::std::size_t kField_ICIMHIMDDAF = 0x88u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x8Cu;
    static constexpr ::std::size_t kField_BPFNNMDGCBE = 0x90u;
    static constexpr ::std::size_t kField_ILDGGKMIOIF = 0x94u;
    static constexpr ::std::size_t kField_JBICDNGFDLB = 0x98u;
    static constexpr ::std::size_t kField_CCNGPBEJHLA = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E947410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAJMEPONCEL_TypeDefinitionIndex = 44547u;
#pragma pack(push, 1)
class NAJMEPONCEL : public ::Il2CppObject {
public:
    ::AFEBAJLJMMK* CNEJNFEFIMJ; // 0x10
    ::RPG::Client::LittleGame::RoadRash::EngineCurves GMBLBAGHHNB; // 0x18
    ::AFEBAJLJMMK* DLNBJJAIMDE; // 0x40
    ::System::Single GJHPHPFHLCA; // 0x48
    ::System::Single BOPCDKEKMHE; // 0x4C
    ::System::Single NNPAIABECIB; // 0x50
    ::System::Single OKDFGCFMBBK; // 0x54
    ::System::Single MLHFGGCCNCG; // 0x58
    ::System::Single LFALOCOLNHC; // 0x5C
    ::System::Single NLHBIIMLAOK; // 0x60
    ::System::Single KJHIMFEHNBA; // 0x64
    ::System::Single POMKFKDHGJA; // 0x68
    ::System::Single GDFILJJIODH; // 0x6C
    ::System::Single FLGJKCKELEH; // 0x70
    ::System::Single PNFBLKLCCGM; // 0x74
    ::UnityEngine::Vector3 CNCEDLKOHFL; // 0x78
    ::System::Single FPJLLPNHNOH; // 0x84
    ::System::Single ICIMHIMDDAF; // 0x88
    ::RPG::Client::LittleGame::RoadRash::EEngineState MEPFOEEGBEA; // 0x8C
    ::System::Single BPFNNMDGCBE; // 0x90
    ::System::Single ILDGGKMIOIF; // 0x94
    ::System::Single JBICDNGFDLB; // 0x98
    ::System::Single CCNGPBEJHLA; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E947410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJMEPONCEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJMEPONCEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAJMEPONCEL) == 0xA0, "NAJMEPONCEL size mismatch");
static_assert(offsetof(NAJMEPONCEL, CNEJNFEFIMJ) == 0x10, "NAJMEPONCEL.CNEJNFEFIMJ offset mismatch");
static_assert(offsetof(NAJMEPONCEL, GMBLBAGHHNB) == 0x18, "NAJMEPONCEL.GMBLBAGHHNB offset mismatch");
static_assert(offsetof(NAJMEPONCEL, DLNBJJAIMDE) == 0x40, "NAJMEPONCEL.DLNBJJAIMDE offset mismatch");
static_assert(offsetof(NAJMEPONCEL, GJHPHPFHLCA) == 0x48, "NAJMEPONCEL.GJHPHPFHLCA offset mismatch");
static_assert(offsetof(NAJMEPONCEL, BOPCDKEKMHE) == 0x4C, "NAJMEPONCEL.BOPCDKEKMHE offset mismatch");
static_assert(offsetof(NAJMEPONCEL, NNPAIABECIB) == 0x50, "NAJMEPONCEL.NNPAIABECIB offset mismatch");
static_assert(offsetof(NAJMEPONCEL, OKDFGCFMBBK) == 0x54, "NAJMEPONCEL.OKDFGCFMBBK offset mismatch");
static_assert(offsetof(NAJMEPONCEL, MLHFGGCCNCG) == 0x58, "NAJMEPONCEL.MLHFGGCCNCG offset mismatch");
static_assert(offsetof(NAJMEPONCEL, LFALOCOLNHC) == 0x5C, "NAJMEPONCEL.LFALOCOLNHC offset mismatch");
static_assert(offsetof(NAJMEPONCEL, NLHBIIMLAOK) == 0x60, "NAJMEPONCEL.NLHBIIMLAOK offset mismatch");
static_assert(offsetof(NAJMEPONCEL, KJHIMFEHNBA) == 0x64, "NAJMEPONCEL.KJHIMFEHNBA offset mismatch");
static_assert(offsetof(NAJMEPONCEL, POMKFKDHGJA) == 0x68, "NAJMEPONCEL.POMKFKDHGJA offset mismatch");
static_assert(offsetof(NAJMEPONCEL, GDFILJJIODH) == 0x6C, "NAJMEPONCEL.GDFILJJIODH offset mismatch");
static_assert(offsetof(NAJMEPONCEL, FLGJKCKELEH) == 0x70, "NAJMEPONCEL.FLGJKCKELEH offset mismatch");
static_assert(offsetof(NAJMEPONCEL, PNFBLKLCCGM) == 0x74, "NAJMEPONCEL.PNFBLKLCCGM offset mismatch");
static_assert(offsetof(NAJMEPONCEL, CNCEDLKOHFL) == 0x78, "NAJMEPONCEL.CNCEDLKOHFL offset mismatch");
static_assert(offsetof(NAJMEPONCEL, FPJLLPNHNOH) == 0x84, "NAJMEPONCEL.FPJLLPNHNOH offset mismatch");
static_assert(offsetof(NAJMEPONCEL, ICIMHIMDDAF) == 0x88, "NAJMEPONCEL.ICIMHIMDDAF offset mismatch");
static_assert(offsetof(NAJMEPONCEL, MEPFOEEGBEA) == 0x8C, "NAJMEPONCEL.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(NAJMEPONCEL, BPFNNMDGCBE) == 0x90, "NAJMEPONCEL.BPFNNMDGCBE offset mismatch");
static_assert(offsetof(NAJMEPONCEL, ILDGGKMIOIF) == 0x94, "NAJMEPONCEL.ILDGGKMIOIF offset mismatch");
static_assert(offsetof(NAJMEPONCEL, JBICDNGFDLB) == 0x98, "NAJMEPONCEL.JBICDNGFDLB offset mismatch");
static_assert(offsetof(NAJMEPONCEL, CCNGPBEJHLA) == 0x9C, "NAJMEPONCEL.CCNGPBEJHLA offset mismatch");
UNITYSDK_DIAG_POP
