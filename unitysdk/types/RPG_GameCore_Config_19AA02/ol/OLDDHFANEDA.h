#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OLDDHFANEDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F337680)
#define OLDDHFANEDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F3379E0)
#define OLDDHFANEDA_LJFPHMJEBJP_OFFSET UNITYSDK_OFFSET(0x1F337870)
#define OLDDHFANEDA_KONLJMKIEMO_OFFSET UNITYSDK_OFFSET(0x1F337900)
#define OLDDHFANEDA_CFCMMIJPBOM_OFFSET UNITYSDK_OFFSET(0x1F337960)
#define OLDDHFANEDA_FHBALBGGLKD_OFFSET UNITYSDK_OFFSET(0x1F337990)

namespace offsets {
struct OLDDHFANEDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15997u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGJLMINEPBC = 0x10u;
    static constexpr ::std::size_t kField_PONOIIEFMBP = 0x18u;
    static constexpr ::std::size_t kField_IIGJBFLIBJP = 0x20u;
    static constexpr ::std::size_t kField_NCHNOKEBGLP = 0x28u;
    static constexpr ::std::size_t kField_BBHOAALCBDG = 0x30u;
    static constexpr ::std::size_t kField_EICPGFFNFAD = 0x38u;
    static constexpr ::std::size_t kField_LIMCNDFPKNK = 0x40u;
    static constexpr ::std::size_t kField_PDNGPJMJICE = 0x48u;
    static constexpr ::std::size_t kField_DMNCPNLEBAG = 0x50u;
    static constexpr ::std::size_t kField_ADEIIKLFECP = 0x58u;
    static constexpr ::std::size_t kField_OMFIKAAAKAK = 0x60u;
    static constexpr ::std::size_t kField_IFCDECDJIHC = 0x68u;
    static constexpr ::std::size_t kField_OPPIOEIGDKA = 0x70u;
    static constexpr ::std::size_t kField_FLJFLIKCJIG = 0x78u;
    static constexpr ::std::size_t kField_MOJMLLNMBFB = 0x80u;
    static constexpr ::std::size_t kField_MIKFAMFDILE = 0x88u;
    static constexpr ::std::size_t kField_LFIDBICKBIN = 0x90u;
    static constexpr ::std::size_t kField_LGPACFFHEBM = 0x98u;
    static constexpr ::std::size_t kField_OOMLIIAJAGK = 0xA0u;
    static constexpr ::std::size_t kField_KPHIINCEEFJ = 0xA4u;
    static constexpr ::std::size_t kField_ODHIGHPLHHP = 0xA8u;
    static constexpr ::std::size_t kField_NEDPIEDCHGI = 0xACu;
    static constexpr ::std::size_t kField_ONDNJBHBMLN = 0xB0u;
    static constexpr ::std::size_t kField_JMMCMDCHOJF = 0xB4u;
    static constexpr ::std::size_t kField_GGAGILKADDF = 0xB8u;
    static constexpr ::std::size_t kField_PGFKIJLAHEL = 0xBCu;
    static constexpr ::std::size_t kField_IFMLIGGGMON = 0xC0u;
    static constexpr ::std::size_t kField_KMFCPGOKIBK = 0xC4u;
    static constexpr ::std::size_t kField_BGDCOIKDDNA = 0xC8u;
    static constexpr ::std::size_t kField_BHHKDJKANEG = 0xD0u;
    static constexpr ::std::size_t kField_NPDBGDFHOMG = 0xD8u;
    static constexpr ::std::size_t kField_KLCDJKLAPNB = 0xDCu;
    static constexpr ::std::size_t kField_LHDNAAMOMLM = 0xE0u;
    static constexpr ::std::size_t kField_IEDPAHBEPKI = 0xE8u;
    static constexpr ::std::size_t kField_PDOAFKEDJLA = 0xECu;
    static constexpr ::std::size_t kField_LOEDFEEMKKN = 0xF0u;
    static constexpr ::std::size_t kField_INPDBMEMOJK = 0xF4u;
    static constexpr ::std::size_t kField_GGJIPMCNGKA = 0xF8u;
    static constexpr ::std::size_t kField_CAFGPNMNIFN = 0xFCu;
    static constexpr ::std::uint32_t kStatic_IOAOFIHBOGO = 0x7A30u;
    static constexpr ::std::uint32_t kStatic_EMBMMHKPMIJ = 0x7A34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F337680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F3379E0u;
    static constexpr ::std::uintptr_t kRva_LJFPHMJEBJP = 0x1F337870u;
    static constexpr ::std::uintptr_t kRva_KONLJMKIEMO = 0x1F337900u;
    static constexpr ::std::uintptr_t kRva_CFCMMIJPBOM = 0x1F337960u;
    static constexpr ::std::uintptr_t kRva_FHBALBGGLKD = 0x1F337990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLDDHFANEDA_TypeDefinitionIndex = 15997u;
#pragma pack(push, 1)
class OLDDHFANEDA : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppList<::Il2CppObject*>*>* BGJLMINEPBC; // 0x10
    ::Il2CppList<::Il2CppObject*>* PONOIIEFMBP; // 0x18
    ::Il2CppArray<::System::UInt32>* IIGJBFLIBJP; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* NCHNOKEBGLP; // 0x28
    ::Il2CppArray<::System::UInt32>* BBHOAALCBDG; // 0x30
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* EICPGFFNFAD; // 0x38
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* LIMCNDFPKNK; // 0x40
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* PDNGPJMJICE; // 0x48
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* DMNCPNLEBAG; // 0x50
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* ADEIIKLFECP; // 0x58
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* OMFIKAAAKAK; // 0x60
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* IFCDECDJIHC; // 0x68
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* OPPIOEIGDKA; // 0x70
    ::Il2CppArray<::Il2CppList<::Il2CppObject*>*>* FLJFLIKCJIG; // 0x78
    ::RPG::GameCore::FixPoint MOJMLLNMBFB; // 0x80
    ::RPG::GameCore::FixPoint MIKFAMFDILE; // 0x88
    ::RPG::GameCore::FixPoint LFIDBICKBIN; // 0x90
    ::RPG::GameCore::FixPoint LGPACFFHEBM; // 0x98
    ::System::Int32 OOMLIIAJAGK; // 0xA0
    ::System::UInt32 KPHIINCEEFJ; // 0xA4
    ::System::UInt32 ODHIGHPLHHP; // 0xA8
    ::System::UInt32 NEDPIEDCHGI; // 0xAC
    ::System::UInt32 ONDNJBHBMLN; // 0xB0
    ::System::Int32 JMMCMDCHOJF; // 0xB4
    ::System::Int32 GGAGILKADDF; // 0xB8
    ::System::Int32 PGFKIJLAHEL; // 0xBC
    ::System::Int32 IFMLIGGGMON; // 0xC0
    ::System::Int32 KMFCPGOKIBK; // 0xC4
    ::RPG::GameCore::FixPoint BGDCOIKDDNA; // 0xC8
    ::RPG::GameCore::FixPoint BHHKDJKANEG; // 0xD0
    ::System::UInt32 NPDBGDFHOMG; // 0xD8
    ::System::UInt32 KLCDJKLAPNB; // 0xDC
    ::RPG::GameCore::FixPoint LHDNAAMOMLM; // 0xE0
    ::System::UInt32 IEDPAHBEPKI; // 0xE8
    ::System::UInt32 PDOAFKEDJLA; // 0xEC
    ::System::Int32 LOEDFEEMKKN; // 0xF0
    ::System::Int32 INPDBMEMOJK; // 0xF4
    ::System::UInt32 GGJIPMCNGKA; // 0xF8
    ::System::UInt32 CAFGPNMNIFN; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_IOAOFIHBOGO() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OLDDHFANEDA_TypeDefinitionIndex, 0x7A30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EMBMMHKPMIJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OLDDHFANEDA_TypeDefinitionIndex, 0x7A34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F337680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F3379E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJFPHMJEBJP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJFPHMJEBJP { static constexpr ::std::uintptr_t rva = 0x1F337870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFPHMJEBJP"; using Fn = Fn_LJFPHMJEBJP; };
    ::System::Void LJFPHMJEBJP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_LJFPHMJEBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_LJFPHMJEBJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KONLJMKIEMO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KONLJMKIEMO { static constexpr ::std::uintptr_t rva = 0x1F337900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONLJMKIEMO"; using Fn = Fn_KONLJMKIEMO; };
    ::System::Void KONLJMKIEMO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_KONLJMKIEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_KONLJMKIEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFCMMIJPBOM = ::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CFCMMIJPBOM { static constexpr ::std::uintptr_t rva = 0x1F337960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCMMIJPBOM"; using Fn = Fn_CFCMMIJPBOM; };
    ::System::UInt32 CFCMMIJPBOM(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_CFCMMIJPBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_CFCMMIJPBOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FHBALBGGLKD = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHBALBGGLKD { static constexpr ::std::uintptr_t rva = 0x1F337990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBALBGGLKD"; using Fn = Fn_FHBALBGGLKD; };
    ::Il2CppList<::System::UInt32>* FHBALBGGLKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDDHFANEDA_FHBALBGGLKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDDHFANEDA_FHBALBGGLKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLDDHFANEDA) == 0x100, "OLDDHFANEDA size mismatch");
static_assert(offsetof(OLDDHFANEDA, BGJLMINEPBC) == 0x10, "OLDDHFANEDA.BGJLMINEPBC offset mismatch");
static_assert(offsetof(OLDDHFANEDA, PONOIIEFMBP) == 0x18, "OLDDHFANEDA.PONOIIEFMBP offset mismatch");
static_assert(offsetof(OLDDHFANEDA, IIGJBFLIBJP) == 0x20, "OLDDHFANEDA.IIGJBFLIBJP offset mismatch");
static_assert(offsetof(OLDDHFANEDA, NCHNOKEBGLP) == 0x28, "OLDDHFANEDA.NCHNOKEBGLP offset mismatch");
static_assert(offsetof(OLDDHFANEDA, BBHOAALCBDG) == 0x30, "OLDDHFANEDA.BBHOAALCBDG offset mismatch");
static_assert(offsetof(OLDDHFANEDA, EICPGFFNFAD) == 0x38, "OLDDHFANEDA.EICPGFFNFAD offset mismatch");
static_assert(offsetof(OLDDHFANEDA, LIMCNDFPKNK) == 0x40, "OLDDHFANEDA.LIMCNDFPKNK offset mismatch");
static_assert(offsetof(OLDDHFANEDA, PDNGPJMJICE) == 0x48, "OLDDHFANEDA.PDNGPJMJICE offset mismatch");
static_assert(offsetof(OLDDHFANEDA, DMNCPNLEBAG) == 0x50, "OLDDHFANEDA.DMNCPNLEBAG offset mismatch");
static_assert(offsetof(OLDDHFANEDA, ADEIIKLFECP) == 0x58, "OLDDHFANEDA.ADEIIKLFECP offset mismatch");
static_assert(offsetof(OLDDHFANEDA, OMFIKAAAKAK) == 0x60, "OLDDHFANEDA.OMFIKAAAKAK offset mismatch");
static_assert(offsetof(OLDDHFANEDA, IFCDECDJIHC) == 0x68, "OLDDHFANEDA.IFCDECDJIHC offset mismatch");
static_assert(offsetof(OLDDHFANEDA, OPPIOEIGDKA) == 0x70, "OLDDHFANEDA.OPPIOEIGDKA offset mismatch");
static_assert(offsetof(OLDDHFANEDA, FLJFLIKCJIG) == 0x78, "OLDDHFANEDA.FLJFLIKCJIG offset mismatch");
static_assert(offsetof(OLDDHFANEDA, MOJMLLNMBFB) == 0x80, "OLDDHFANEDA.MOJMLLNMBFB offset mismatch");
static_assert(offsetof(OLDDHFANEDA, MIKFAMFDILE) == 0x88, "OLDDHFANEDA.MIKFAMFDILE offset mismatch");
static_assert(offsetof(OLDDHFANEDA, LFIDBICKBIN) == 0x90, "OLDDHFANEDA.LFIDBICKBIN offset mismatch");
static_assert(offsetof(OLDDHFANEDA, LGPACFFHEBM) == 0x98, "OLDDHFANEDA.LGPACFFHEBM offset mismatch");
static_assert(offsetof(OLDDHFANEDA, OOMLIIAJAGK) == 0xA0, "OLDDHFANEDA.OOMLIIAJAGK offset mismatch");
static_assert(offsetof(OLDDHFANEDA, KPHIINCEEFJ) == 0xA4, "OLDDHFANEDA.KPHIINCEEFJ offset mismatch");
static_assert(offsetof(OLDDHFANEDA, ODHIGHPLHHP) == 0xA8, "OLDDHFANEDA.ODHIGHPLHHP offset mismatch");
static_assert(offsetof(OLDDHFANEDA, NEDPIEDCHGI) == 0xAC, "OLDDHFANEDA.NEDPIEDCHGI offset mismatch");
static_assert(offsetof(OLDDHFANEDA, ONDNJBHBMLN) == 0xB0, "OLDDHFANEDA.ONDNJBHBMLN offset mismatch");
static_assert(offsetof(OLDDHFANEDA, JMMCMDCHOJF) == 0xB4, "OLDDHFANEDA.JMMCMDCHOJF offset mismatch");
static_assert(offsetof(OLDDHFANEDA, GGAGILKADDF) == 0xB8, "OLDDHFANEDA.GGAGILKADDF offset mismatch");
static_assert(offsetof(OLDDHFANEDA, PGFKIJLAHEL) == 0xBC, "OLDDHFANEDA.PGFKIJLAHEL offset mismatch");
static_assert(offsetof(OLDDHFANEDA, IFMLIGGGMON) == 0xC0, "OLDDHFANEDA.IFMLIGGGMON offset mismatch");
static_assert(offsetof(OLDDHFANEDA, KMFCPGOKIBK) == 0xC4, "OLDDHFANEDA.KMFCPGOKIBK offset mismatch");
static_assert(offsetof(OLDDHFANEDA, BGDCOIKDDNA) == 0xC8, "OLDDHFANEDA.BGDCOIKDDNA offset mismatch");
static_assert(offsetof(OLDDHFANEDA, BHHKDJKANEG) == 0xD0, "OLDDHFANEDA.BHHKDJKANEG offset mismatch");
static_assert(offsetof(OLDDHFANEDA, NPDBGDFHOMG) == 0xD8, "OLDDHFANEDA.NPDBGDFHOMG offset mismatch");
static_assert(offsetof(OLDDHFANEDA, KLCDJKLAPNB) == 0xDC, "OLDDHFANEDA.KLCDJKLAPNB offset mismatch");
static_assert(offsetof(OLDDHFANEDA, LHDNAAMOMLM) == 0xE0, "OLDDHFANEDA.LHDNAAMOMLM offset mismatch");
static_assert(offsetof(OLDDHFANEDA, IEDPAHBEPKI) == 0xE8, "OLDDHFANEDA.IEDPAHBEPKI offset mismatch");
static_assert(offsetof(OLDDHFANEDA, PDOAFKEDJLA) == 0xEC, "OLDDHFANEDA.PDOAFKEDJLA offset mismatch");
static_assert(offsetof(OLDDHFANEDA, LOEDFEEMKKN) == 0xF0, "OLDDHFANEDA.LOEDFEEMKKN offset mismatch");
static_assert(offsetof(OLDDHFANEDA, INPDBMEMOJK) == 0xF4, "OLDDHFANEDA.INPDBMEMOJK offset mismatch");
static_assert(offsetof(OLDDHFANEDA, GGJIPMCNGKA) == 0xF8, "OLDDHFANEDA.GGJIPMCNGKA offset mismatch");
static_assert(offsetof(OLDDHFANEDA, CAFGPNMNIFN) == 0xFC, "OLDDHFANEDA.CAFGPNMNIFN offset mismatch");
UNITYSDK_DIAG_POP
