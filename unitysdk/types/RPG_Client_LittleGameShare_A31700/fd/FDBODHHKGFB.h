#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/co/CombatPerformanceEventType.h"

#define FDBODHHKGFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D9CC0)

namespace offsets {
struct FDBODHHKGFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38049u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFMJNOHLGIN = 0x10u;
    static constexpr ::std::size_t kField_HNJMBMKGIOD = 0x18u;
    static constexpr ::std::size_t kField_DOJBKAFELEB = 0x20u;
    static constexpr ::std::size_t kField_EPMBMHBIBPD = 0x28u;
    static constexpr ::std::size_t kField_DAMGMMJFDAE = 0x30u;
    static constexpr ::std::size_t kField_FNANMHGIEBB = 0x38u;
    static constexpr ::std::size_t kField_PELKMJBLICL = 0x40u;
    static constexpr ::std::size_t kField_FODAJEPMDKG = 0x48u;
    static constexpr ::std::size_t kField_CONPBGNIELM = 0x50u;
    static constexpr ::std::size_t kField_DCGMNLONFGF = 0x58u;
    static constexpr ::std::size_t kField_OOLGNLKFFCI = 0x60u;
    static constexpr ::std::size_t kField_CAHOPADHLCJ = 0x68u;
    static constexpr ::std::size_t kField_EAADDKFECHD = 0x70u;
    static constexpr ::std::size_t kField_ALGDMECMFPB = 0x78u;
    static constexpr ::std::size_t kField_LOHOAGHPHDP = 0x80u;
    static constexpr ::std::size_t kField_HIEDMLAAOPP = 0x88u;
    static constexpr ::std::size_t kField_HBMKHDEGIOF = 0x90u;
    static constexpr ::std::size_t kField_IOMHLHBBLLB = 0x98u;
    static constexpr ::std::size_t kField_AGJJIMFMEFK = 0xA0u;
    static constexpr ::std::size_t kField_PBCLDBDNJEK = 0xA8u;
    static constexpr ::std::size_t kField_CCJJGPMEMHD = 0xB0u;
    static constexpr ::std::size_t kField_HPDKKGHLIIO = 0xB8u;
    static constexpr ::std::size_t kField_KFLKGIPFELL = 0xC0u;
    static constexpr ::std::size_t kField_ODBKEGNGNFD = 0xC8u;
    static constexpr ::std::size_t kField_LKFFLMIODNA = 0xD0u;
    static constexpr ::std::size_t kField_FODKPFBPMMC = 0xD8u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0xE0u;
    static constexpr ::std::size_t kField_ACCIABCONNP = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D9CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDBODHHKGFB_TypeDefinitionIndex = 38049u;
#pragma pack(push, 1)
class FDBODHHKGFB : public ::Il2CppObject {
public:
    ::BDLOBCFIEOO* FFMJNOHLGIN; // 0x10
    ::FCJGLIKLPJG* HNJMBMKGIOD; // 0x18
    ::IPOBEBLBPHO* DOJBKAFELEB; // 0x20
    ::MNPKJPHHKHN* EPMBMHBIBPD; // 0x28
    ::OMFMODHAOCM* DAMGMMJFDAE; // 0x30
    ::LNAJFCLMDJG* FNANMHGIEBB; // 0x38
    ::PBGKFAKMAPF* PELKMJBLICL; // 0x40
    ::PACGNMAOGEP* FODAJEPMDKG; // 0x48
    ::JNGHAMCELFP* CONPBGNIELM; // 0x50
    ::BAIKGHPJICF* DCGMNLONFGF; // 0x58
    ::KDGLKJKLOIO* OOLGNLKFFCI; // 0x60
    ::IFFJKHMJFBE* CAHOPADHLCJ; // 0x68
    ::ICAILHEHIOC* EAADDKFECHD; // 0x70
    ::BHHAAIPKDCP* ALGDMECMFPB; // 0x78
    ::COAKKNPDPCM* LOHOAGHPHDP; // 0x80
    ::BKKCAANDKJI* HIEDMLAAOPP; // 0x88
    ::JOFMHMLMPOP* HBMKHDEGIOF; // 0x90
    ::HEOKGLKBLNF* IOMHLHBBLLB; // 0x98
    ::BAEOHMGMIJN* AGJJIMFMEFK; // 0xA0
    ::FCLBAFJKCPL* PBCLDBDNJEK; // 0xA8
    ::GODGFKGBDOM* CCJJGPMEMHD; // 0xB0
    ::POHFDKCHDNK* HPDKKGHLIIO; // 0xB8
    ::IFBPEPMEFOL* KFLKGIPFELL; // 0xC0
    ::NBKBJHIFENA* ODBKEGNGNFD; // 0xC8
    ::PLKNKKKIKKO* LKFFLMIODNA; // 0xD0
    ::GKAKGEHMEGK* FODKPFBPMMC; // 0xD8
    ::RPG::LittleGameShare::DiceCombatCore::CombatPerformanceEventType GMPGDEINODK; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single ACCIABCONNP; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDBODHHKGFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDBODHHKGFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDBODHHKGFB) == 0xE8, "FDBODHHKGFB size mismatch");
static_assert(offsetof(FDBODHHKGFB, FFMJNOHLGIN) == 0x10, "FDBODHHKGFB.FFMJNOHLGIN offset mismatch");
static_assert(offsetof(FDBODHHKGFB, HNJMBMKGIOD) == 0x18, "FDBODHHKGFB.HNJMBMKGIOD offset mismatch");
static_assert(offsetof(FDBODHHKGFB, DOJBKAFELEB) == 0x20, "FDBODHHKGFB.DOJBKAFELEB offset mismatch");
static_assert(offsetof(FDBODHHKGFB, EPMBMHBIBPD) == 0x28, "FDBODHHKGFB.EPMBMHBIBPD offset mismatch");
static_assert(offsetof(FDBODHHKGFB, DAMGMMJFDAE) == 0x30, "FDBODHHKGFB.DAMGMMJFDAE offset mismatch");
static_assert(offsetof(FDBODHHKGFB, FNANMHGIEBB) == 0x38, "FDBODHHKGFB.FNANMHGIEBB offset mismatch");
static_assert(offsetof(FDBODHHKGFB, PELKMJBLICL) == 0x40, "FDBODHHKGFB.PELKMJBLICL offset mismatch");
static_assert(offsetof(FDBODHHKGFB, FODAJEPMDKG) == 0x48, "FDBODHHKGFB.FODAJEPMDKG offset mismatch");
static_assert(offsetof(FDBODHHKGFB, CONPBGNIELM) == 0x50, "FDBODHHKGFB.CONPBGNIELM offset mismatch");
static_assert(offsetof(FDBODHHKGFB, DCGMNLONFGF) == 0x58, "FDBODHHKGFB.DCGMNLONFGF offset mismatch");
static_assert(offsetof(FDBODHHKGFB, OOLGNLKFFCI) == 0x60, "FDBODHHKGFB.OOLGNLKFFCI offset mismatch");
static_assert(offsetof(FDBODHHKGFB, CAHOPADHLCJ) == 0x68, "FDBODHHKGFB.CAHOPADHLCJ offset mismatch");
static_assert(offsetof(FDBODHHKGFB, EAADDKFECHD) == 0x70, "FDBODHHKGFB.EAADDKFECHD offset mismatch");
static_assert(offsetof(FDBODHHKGFB, ALGDMECMFPB) == 0x78, "FDBODHHKGFB.ALGDMECMFPB offset mismatch");
static_assert(offsetof(FDBODHHKGFB, LOHOAGHPHDP) == 0x80, "FDBODHHKGFB.LOHOAGHPHDP offset mismatch");
static_assert(offsetof(FDBODHHKGFB, HIEDMLAAOPP) == 0x88, "FDBODHHKGFB.HIEDMLAAOPP offset mismatch");
static_assert(offsetof(FDBODHHKGFB, HBMKHDEGIOF) == 0x90, "FDBODHHKGFB.HBMKHDEGIOF offset mismatch");
static_assert(offsetof(FDBODHHKGFB, IOMHLHBBLLB) == 0x98, "FDBODHHKGFB.IOMHLHBBLLB offset mismatch");
static_assert(offsetof(FDBODHHKGFB, AGJJIMFMEFK) == 0xA0, "FDBODHHKGFB.AGJJIMFMEFK offset mismatch");
static_assert(offsetof(FDBODHHKGFB, PBCLDBDNJEK) == 0xA8, "FDBODHHKGFB.PBCLDBDNJEK offset mismatch");
static_assert(offsetof(FDBODHHKGFB, CCJJGPMEMHD) == 0xB0, "FDBODHHKGFB.CCJJGPMEMHD offset mismatch");
static_assert(offsetof(FDBODHHKGFB, HPDKKGHLIIO) == 0xB8, "FDBODHHKGFB.HPDKKGHLIIO offset mismatch");
static_assert(offsetof(FDBODHHKGFB, KFLKGIPFELL) == 0xC0, "FDBODHHKGFB.KFLKGIPFELL offset mismatch");
static_assert(offsetof(FDBODHHKGFB, ODBKEGNGNFD) == 0xC8, "FDBODHHKGFB.ODBKEGNGNFD offset mismatch");
static_assert(offsetof(FDBODHHKGFB, LKFFLMIODNA) == 0xD0, "FDBODHHKGFB.LKFFLMIODNA offset mismatch");
static_assert(offsetof(FDBODHHKGFB, FODKPFBPMMC) == 0xD8, "FDBODHHKGFB.FODKPFBPMMC offset mismatch");
static_assert(offsetof(FDBODHHKGFB, GMPGDEINODK) == 0xE0, "FDBODHHKGFB.GMPGDEINODK offset mismatch");
static_assert(offsetof(FDBODHHKGFB, ACCIABCONNP) == 0xE4, "FDBODHHKGFB.ACCIABCONNP offset mismatch");
UNITYSDK_DIAG_POP
