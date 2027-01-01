#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DIKAEHJFGEE_NPFGKKBHFPH_CTOR_OFFSET UNITYSDK_OFFSET(0x109E88F0)

namespace offsets {
struct DIKAEHJFGEE__NPFGKKBHFPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59966u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHDIAEEFKAO = 0x10u;
    static constexpr ::std::size_t kField_CONPLHGJMAB = 0x18u;
    static constexpr ::std::size_t kField_KKGDOFILNAI = 0x20u;
    static constexpr ::std::size_t kField_HEJCNFLCENE = 0x24u;
    static constexpr ::std::size_t kField_BCHLFIFIEJG = 0x28u;
    static constexpr ::std::size_t kField_DKGEPNAHMIB = 0x30u;
    static constexpr ::std::size_t kField_NAEBPOOPKON = 0x34u;
    static constexpr ::std::size_t kField_KABNNBGCKON = 0x38u;
    static constexpr ::std::size_t kField_NGFIAIOLCFP = 0x40u;
    static constexpr ::std::size_t kField_DKKAOOGINKH = 0x44u;
    static constexpr ::std::size_t kField_FAKCCFCCEFI = 0x48u;
    static constexpr ::std::size_t kField_NOMPLPIPHEH = 0x50u;
    static constexpr ::std::size_t kField_NKHIPLCDAKM = 0x54u;
    static constexpr ::std::size_t kField_MDGJDNOHJLF = 0x58u;
    static constexpr ::std::size_t kField_BEGPGIANLMH = 0x60u;
    static constexpr ::std::size_t kField_OGBGDIDALEF = 0x68u;
    static constexpr ::std::size_t kField_PKGMODDBEMI = 0x70u;
    static constexpr ::std::size_t kField_MIAKMIJHBMK = 0x78u;
    static constexpr ::std::size_t kField_LEGFOCKCOEO = 0x80u;
    static constexpr ::std::size_t kField_JNCLBMMJOFE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E88F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKAEHJFGEE__NPFGKKBHFPH_TypeDefinitionIndex = 59966u;
#pragma pack(push, 1)
class DIKAEHJFGEE__NPFGKKBHFPH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JHDIAEEFKAO; // 0x10
    ::Il2CppArray<::System::UInt32>* CONPLHGJMAB; // 0x18
    ::System::UInt32 KKGDOFILNAI; // 0x20
    ::System::UInt32 HEJCNFLCENE; // 0x24
    ::RPG::GameCore::FixPoint BCHLFIFIEJG; // 0x28
    ::System::UInt32 DKGEPNAHMIB; // 0x30
    ::System::UInt32 NAEBPOOPKON; // 0x34
    ::RPG::GameCore::FixPoint KABNNBGCKON; // 0x38
    ::System::UInt32 NGFIAIOLCFP; // 0x40
    ::System::UInt32 DKKAOOGINKH; // 0x44
    ::RPG::GameCore::FixPoint FAKCCFCCEFI; // 0x48
    ::System::UInt32 NOMPLPIPHEH; // 0x50
    ::System::UInt32 NKHIPLCDAKM; // 0x54
    ::RPG::GameCore::FixPoint MDGJDNOHJLF; // 0x58
    ::RPG::GameCore::FixPoint BEGPGIANLMH; // 0x60
    ::RPG::GameCore::FixPoint OGBGDIDALEF; // 0x68
    ::RPG::GameCore::FixPoint PKGMODDBEMI; // 0x70
    ::RPG::GameCore::FixPoint MIAKMIJHBMK; // 0x78
    ::RPG::GameCore::FixPoint LEGFOCKCOEO; // 0x80
    ::RPG::GameCore::FeverTimePeriodType JNCLBMMJOFE; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_NPFGKKBHFPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_NPFGKKBHFPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKAEHJFGEE__NPFGKKBHFPH) == 0x90, "DIKAEHJFGEE__NPFGKKBHFPH size mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, JHDIAEEFKAO) == 0x10, "DIKAEHJFGEE__NPFGKKBHFPH.JHDIAEEFKAO offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, CONPLHGJMAB) == 0x18, "DIKAEHJFGEE__NPFGKKBHFPH.CONPLHGJMAB offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, KKGDOFILNAI) == 0x20, "DIKAEHJFGEE__NPFGKKBHFPH.KKGDOFILNAI offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, HEJCNFLCENE) == 0x24, "DIKAEHJFGEE__NPFGKKBHFPH.HEJCNFLCENE offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, BCHLFIFIEJG) == 0x28, "DIKAEHJFGEE__NPFGKKBHFPH.BCHLFIFIEJG offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, DKGEPNAHMIB) == 0x30, "DIKAEHJFGEE__NPFGKKBHFPH.DKGEPNAHMIB offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, NAEBPOOPKON) == 0x34, "DIKAEHJFGEE__NPFGKKBHFPH.NAEBPOOPKON offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, KABNNBGCKON) == 0x38, "DIKAEHJFGEE__NPFGKKBHFPH.KABNNBGCKON offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, NGFIAIOLCFP) == 0x40, "DIKAEHJFGEE__NPFGKKBHFPH.NGFIAIOLCFP offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, DKKAOOGINKH) == 0x44, "DIKAEHJFGEE__NPFGKKBHFPH.DKKAOOGINKH offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, FAKCCFCCEFI) == 0x48, "DIKAEHJFGEE__NPFGKKBHFPH.FAKCCFCCEFI offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, NOMPLPIPHEH) == 0x50, "DIKAEHJFGEE__NPFGKKBHFPH.NOMPLPIPHEH offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, NKHIPLCDAKM) == 0x54, "DIKAEHJFGEE__NPFGKKBHFPH.NKHIPLCDAKM offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, MDGJDNOHJLF) == 0x58, "DIKAEHJFGEE__NPFGKKBHFPH.MDGJDNOHJLF offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, BEGPGIANLMH) == 0x60, "DIKAEHJFGEE__NPFGKKBHFPH.BEGPGIANLMH offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, OGBGDIDALEF) == 0x68, "DIKAEHJFGEE__NPFGKKBHFPH.OGBGDIDALEF offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, PKGMODDBEMI) == 0x70, "DIKAEHJFGEE__NPFGKKBHFPH.PKGMODDBEMI offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, MIAKMIJHBMK) == 0x78, "DIKAEHJFGEE__NPFGKKBHFPH.MIAKMIJHBMK offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, LEGFOCKCOEO) == 0x80, "DIKAEHJFGEE__NPFGKKBHFPH.LEGFOCKCOEO offset mismatch");
static_assert(offsetof(DIKAEHJFGEE__NPFGKKBHFPH, JNCLBMMJOFE) == 0x88, "DIKAEHJFGEE__NPFGKKBHFPH.JNCLBMMJOFE offset mismatch");
UNITYSDK_DIAG_POP
