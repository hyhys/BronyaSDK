#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCameraFollowClampMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BILMKGHAIOC_CFOOBPHMJJC_OFFSET UNITYSDK_OFFSET(0x3ECC110)

namespace offsets {
struct BILMKGHAIOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44898u;
    static constexpr ::std::size_t kSize = 0x1D8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCAAKECGCFK = 0x0u;
    static constexpr ::std::size_t kField_GMAKNBCPKPP = 0x1u;
    static constexpr ::std::size_t kField_KGAGMMILGFI = 0x4u;
    static constexpr ::std::size_t kField_NPGOBPBHJAC = 0x8u;
    static constexpr ::std::size_t kField_CKOHLGADLJM = 0xCu;
    static constexpr ::std::size_t kField_DMKLCDIOHOA = 0x74u;
    static constexpr ::std::size_t kField_HAPJILPJJGB = 0x84u;
    static constexpr ::std::size_t kField_HLDIDBFPMCH = 0x88u;
    static constexpr ::std::size_t kField_MMPEJFHJGGE = 0x8Cu;
    static constexpr ::std::size_t kField_JHMLGFPFLLB = 0x90u;
    static constexpr ::std::size_t kField_HCGPOANOHMP = 0x94u;
    static constexpr ::std::size_t kField_KLLBNPLCDAJ = 0x98u;
    static constexpr ::std::size_t kField_JELFEAMONNK = 0x9Cu;
    static constexpr ::std::size_t kField_ALIGCOEPIIN = 0xA0u;
    static constexpr ::std::size_t kField_CMKEACDICJM = 0xA4u;
    static constexpr ::std::size_t kField_IKKHKHGHKNG = 0xB0u;
    static constexpr ::std::size_t kField_PKAFABOBAOL = 0xB4u;
    static constexpr ::std::size_t kField_JHODHCPGDDC = 0xB5u;
    static constexpr ::std::size_t kField_EPGHPIMDDAP = 0xB6u;
    static constexpr ::std::size_t kField_CHNFCKHGMIH = 0xB7u;
    static constexpr ::std::size_t kField_NAMOPBPDMEF = 0xB8u;
    static constexpr ::std::size_t kField_IPHEJEFGCEK = 0xBCu;
    static constexpr ::std::size_t kField_HCDEPAGHNPH = 0xC0u;
    static constexpr ::std::size_t kField_CMGFJGAPJLE = 0x128u;
    static constexpr ::std::size_t kField_CBJIFDHBHJN = 0x190u;
    static constexpr ::std::size_t kField_PBHOONCNPDO = 0x19Cu;
    static constexpr ::std::size_t kField_EEOPDLAKNPD = 0x1ACu;
    static constexpr ::std::size_t kField_LFGIKNPBJKM = 0x1B4u;
    static constexpr ::std::size_t kField_FJHKHJIHDPP = 0x1BCu;
    static constexpr ::std::size_t kField_JLGIDAHJHLG = 0x1C4u;
    static constexpr ::std::size_t kField_GPJBEJIFKMC = 0x1C5u;
    static constexpr ::std::size_t kField_CJGOLLLLIFB = 0x1C6u;
    static constexpr ::std::size_t kField_COGODALAJCE = 0x1C7u;
    static constexpr ::std::size_t kField_BIOCDBLDMIK = 0x1C8u;
    static constexpr ::std::size_t kField_FAOMAJDKLAB = 0x1CCu;
    static constexpr ::std::size_t kField_GMPJEHJNOLF = 0x1D0u;
    static constexpr ::std::size_t kField_GGJEGOIFJGO = 0x1D4u;
    static constexpr ::std::size_t kField_AEAJEACNLNA = 0x1D5u;
    static constexpr ::std::size_t kField_CPMPONNGHEI = 0x1D6u;
    static constexpr ::std::uintptr_t kRva_CFOOBPHMJJC = 0x3ECC110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILMKGHAIOC_TypeDefinitionIndex = 44898u;
#pragma pack(push, 1)
struct BILMKGHAIOC {
    ::System::Boolean OCAAKECGCFK; // 0x0
    ::System::Boolean GMAKNBCPKPP; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 KGAGMMILGFI; // 0x4
    ::System::Single NPGOBPBHJAC; // 0x8
    ::KLNKLOMDIIC CKOHLGADLJM; // 0xC
    ::UnityEngine::Rect DMKLCDIOHOA; // 0x74
    ::RPG::GameCore::FiveDimCameraFollowClampMask HAPJILPJJGB; // 0x84
    ::RPG::GameCore::FiveDimCameraFollowClampMask HLDIDBFPMCH; // 0x88
    ::System::Single MMPEJFHJGGE; // 0x8C
    ::System::Single JHMLGFPFLLB; // 0x90
    ::System::Single HCGPOANOHMP; // 0x94
    ::System::Boolean KLLBNPLCDAJ; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single JELFEAMONNK; // 0x9C
    ::System::Boolean ALIGCOEPIIN; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::UnityEngine::Vector3 CMKEACDICJM; // 0xA4
    ::System::Single IKKHKHGHKNG; // 0xB0
    ::System::Boolean PKAFABOBAOL; // 0xB4
    ::System::Boolean JHODHCPGDDC; // 0xB5
    ::System::Boolean EPGHPIMDDAP; // 0xB6
    ::System::Boolean CHNFCKHGMIH; // 0xB7
    ::System::Single NAMOPBPDMEF; // 0xB8
    ::System::Single IPHEJEFGCEK; // 0xBC
    ::KLNKLOMDIIC HCDEPAGHNPH; // 0xC0
    ::KLNKLOMDIIC CMGFJGAPJLE; // 0x128
    ::UnityEngine::Vector3 CBJIFDHBHJN; // 0x190
    ::UnityEngine::Quaternion PBHOONCNPDO; // 0x19C
    ::UnityEngine::Vector2 EEOPDLAKNPD; // 0x1AC
    ::UnityEngine::Vector2 LFGIKNPBJKM; // 0x1B4
    ::UnityEngine::Vector2 FJHKHJIHDPP; // 0x1BC
    ::System::Boolean JLGIDAHJHLG; // 0x1C4
    ::System::Boolean GPJBEJIFKMC; // 0x1C5
    ::System::Boolean CJGOLLLLIFB; // 0x1C6
    ::System::Boolean COGODALAJCE; // 0x1C7
    ::System::Single BIOCDBLDMIK; // 0x1C8
    ::System::Boolean FAOMAJDKLAB; // 0x1CC
    ::std::uint8_t _pad_0x1CD[0x3];
    ::System::Single GMPJEHJNOLF; // 0x1D0
    ::System::Boolean GGJEGOIFJGO; // 0x1D4
    ::System::Boolean AEAJEACNLNA; // 0x1D5
    ::System::Boolean CPMPONNGHEI; // 0x1D6
    ::std::uint8_t _tail_pad_0x1D7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFOOBPHMJJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFOOBPHMJJC { static constexpr ::std::uintptr_t rva = 0x3ECC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOOBPHMJJC"; using Fn = Fn_CFOOBPHMJJC; };
    ::System::Void CFOOBPHMJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILMKGHAIOC_CFOOBPHMJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILMKGHAIOC_CFOOBPHMJJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILMKGHAIOC) == 0x1D8, "BILMKGHAIOC size mismatch");
static_assert(offsetof(BILMKGHAIOC, OCAAKECGCFK) == 0x0, "BILMKGHAIOC.OCAAKECGCFK offset mismatch");
static_assert(offsetof(BILMKGHAIOC, GMAKNBCPKPP) == 0x1, "BILMKGHAIOC.GMAKNBCPKPP offset mismatch");
static_assert(offsetof(BILMKGHAIOC, KGAGMMILGFI) == 0x4, "BILMKGHAIOC.KGAGMMILGFI offset mismatch");
static_assert(offsetof(BILMKGHAIOC, NPGOBPBHJAC) == 0x8, "BILMKGHAIOC.NPGOBPBHJAC offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CKOHLGADLJM) == 0xC, "BILMKGHAIOC.CKOHLGADLJM offset mismatch");
static_assert(offsetof(BILMKGHAIOC, DMKLCDIOHOA) == 0x74, "BILMKGHAIOC.DMKLCDIOHOA offset mismatch");
static_assert(offsetof(BILMKGHAIOC, HAPJILPJJGB) == 0x84, "BILMKGHAIOC.HAPJILPJJGB offset mismatch");
static_assert(offsetof(BILMKGHAIOC, HLDIDBFPMCH) == 0x88, "BILMKGHAIOC.HLDIDBFPMCH offset mismatch");
static_assert(offsetof(BILMKGHAIOC, MMPEJFHJGGE) == 0x8C, "BILMKGHAIOC.MMPEJFHJGGE offset mismatch");
static_assert(offsetof(BILMKGHAIOC, JHMLGFPFLLB) == 0x90, "BILMKGHAIOC.JHMLGFPFLLB offset mismatch");
static_assert(offsetof(BILMKGHAIOC, HCGPOANOHMP) == 0x94, "BILMKGHAIOC.HCGPOANOHMP offset mismatch");
static_assert(offsetof(BILMKGHAIOC, KLLBNPLCDAJ) == 0x98, "BILMKGHAIOC.KLLBNPLCDAJ offset mismatch");
static_assert(offsetof(BILMKGHAIOC, JELFEAMONNK) == 0x9C, "BILMKGHAIOC.JELFEAMONNK offset mismatch");
static_assert(offsetof(BILMKGHAIOC, ALIGCOEPIIN) == 0xA0, "BILMKGHAIOC.ALIGCOEPIIN offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CMKEACDICJM) == 0xA4, "BILMKGHAIOC.CMKEACDICJM offset mismatch");
static_assert(offsetof(BILMKGHAIOC, IKKHKHGHKNG) == 0xB0, "BILMKGHAIOC.IKKHKHGHKNG offset mismatch");
static_assert(offsetof(BILMKGHAIOC, PKAFABOBAOL) == 0xB4, "BILMKGHAIOC.PKAFABOBAOL offset mismatch");
static_assert(offsetof(BILMKGHAIOC, JHODHCPGDDC) == 0xB5, "BILMKGHAIOC.JHODHCPGDDC offset mismatch");
static_assert(offsetof(BILMKGHAIOC, EPGHPIMDDAP) == 0xB6, "BILMKGHAIOC.EPGHPIMDDAP offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CHNFCKHGMIH) == 0xB7, "BILMKGHAIOC.CHNFCKHGMIH offset mismatch");
static_assert(offsetof(BILMKGHAIOC, NAMOPBPDMEF) == 0xB8, "BILMKGHAIOC.NAMOPBPDMEF offset mismatch");
static_assert(offsetof(BILMKGHAIOC, IPHEJEFGCEK) == 0xBC, "BILMKGHAIOC.IPHEJEFGCEK offset mismatch");
static_assert(offsetof(BILMKGHAIOC, HCDEPAGHNPH) == 0xC0, "BILMKGHAIOC.HCDEPAGHNPH offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CMGFJGAPJLE) == 0x128, "BILMKGHAIOC.CMGFJGAPJLE offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CBJIFDHBHJN) == 0x190, "BILMKGHAIOC.CBJIFDHBHJN offset mismatch");
static_assert(offsetof(BILMKGHAIOC, PBHOONCNPDO) == 0x19C, "BILMKGHAIOC.PBHOONCNPDO offset mismatch");
static_assert(offsetof(BILMKGHAIOC, EEOPDLAKNPD) == 0x1AC, "BILMKGHAIOC.EEOPDLAKNPD offset mismatch");
static_assert(offsetof(BILMKGHAIOC, LFGIKNPBJKM) == 0x1B4, "BILMKGHAIOC.LFGIKNPBJKM offset mismatch");
static_assert(offsetof(BILMKGHAIOC, FJHKHJIHDPP) == 0x1BC, "BILMKGHAIOC.FJHKHJIHDPP offset mismatch");
static_assert(offsetof(BILMKGHAIOC, JLGIDAHJHLG) == 0x1C4, "BILMKGHAIOC.JLGIDAHJHLG offset mismatch");
static_assert(offsetof(BILMKGHAIOC, GPJBEJIFKMC) == 0x1C5, "BILMKGHAIOC.GPJBEJIFKMC offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CJGOLLLLIFB) == 0x1C6, "BILMKGHAIOC.CJGOLLLLIFB offset mismatch");
static_assert(offsetof(BILMKGHAIOC, COGODALAJCE) == 0x1C7, "BILMKGHAIOC.COGODALAJCE offset mismatch");
static_assert(offsetof(BILMKGHAIOC, BIOCDBLDMIK) == 0x1C8, "BILMKGHAIOC.BIOCDBLDMIK offset mismatch");
static_assert(offsetof(BILMKGHAIOC, FAOMAJDKLAB) == 0x1CC, "BILMKGHAIOC.FAOMAJDKLAB offset mismatch");
static_assert(offsetof(BILMKGHAIOC, GMPJEHJNOLF) == 0x1D0, "BILMKGHAIOC.GMPJEHJNOLF offset mismatch");
static_assert(offsetof(BILMKGHAIOC, GGJEGOIFJGO) == 0x1D4, "BILMKGHAIOC.GGJEGOIFJGO offset mismatch");
static_assert(offsetof(BILMKGHAIOC, AEAJEACNLNA) == 0x1D5, "BILMKGHAIOC.AEAJEACNLNA offset mismatch");
static_assert(offsetof(BILMKGHAIOC, CPMPONNGHEI) == 0x1D6, "BILMKGHAIOC.CPMPONNGHEI offset mismatch");
UNITYSDK_DIAG_POP
