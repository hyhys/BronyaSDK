#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooLevelReturnTarget.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NJPNGGOMFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CA230)
#define NJPNGGOMFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C9B50)

namespace offsets {
struct NJPNGGOMFIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11304u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KENOPKIJJIG = 0x10u;
    static constexpr ::std::size_t kField_JFMGHPIEAEM = 0x18u;
    static constexpr ::std::size_t kField_PLHLDOKIKKH = 0x20u;
    static constexpr ::std::size_t kField_ANKIMCODPOE = 0x28u;
    static constexpr ::std::size_t kField_FGOBNIEICGF = 0x30u;
    static constexpr ::std::size_t kField_PLDMJFJLABD = 0x38u;
    static constexpr ::std::size_t kField_CALBPAIIKHO = 0x40u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x48u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x50u;
    static constexpr ::std::size_t kField_FIIKOBLGNID = 0x58u;
    static constexpr ::std::size_t kField_MHBEHHMJHOM = 0x60u;
    static constexpr ::std::size_t kField_PGFAPDAPENF = 0x68u;
    static constexpr ::std::size_t kField_EJBCPOEAKHH = 0x70u;
    static constexpr ::std::size_t kField_ENGHMIAMPLG = 0x74u;
    static constexpr ::std::size_t kField_FABOPAPALFB = 0x78u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x7Cu;
    static constexpr ::std::size_t kField_AMFEFIDDMDA = 0x80u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x88u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CA230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2C9B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPNGGOMFIG_TypeDefinitionIndex = 11304u;
#pragma pack(push, 1)
class NJPNGGOMFIG : public ::Il2CppObject {
public:
    ::System::String* KENOPKIJJIG; // 0x10
    ::Il2CppArray<::RPG::Client::TextID>* JFMGHPIEAEM; // 0x18
    ::System::String* PLHLDOKIKKH; // 0x20
    ::Il2CppArray<::System::UInt32>* ANKIMCODPOE; // 0x28
    ::Il2CppArray<::System::UInt32>* FGOBNIEICGF; // 0x30
    ::Il2CppArray<::System::UInt32>* PLDMJFJLABD; // 0x38
    ::Il2CppArray<::System::UInt32>* CALBPAIIKHO; // 0x40
    ::System::String* FBKAMIHGLFK; // 0x48
    ::System::String* GINFOPOAKHK; // 0x50
    ::Il2CppArray<::System::UInt32>* FIIKOBLGNID; // 0x58
    ::Il2CppArray<::System::UInt32>* MHBEHHMJHOM; // 0x60
    ::Il2CppArray<::System::UInt32>* PGFAPDAPENF; // 0x68
    ::RPG::GameCore::BangbooLevelReturnTarget EJBCPOEAKHH; // 0x70
    ::System::UInt32 ENGHMIAMPLG; // 0x74
    ::System::Boolean FABOPAPALFB; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::UInt32 PHFMCACHFIJ; // 0x7C
    ::System::UInt32 AMFEFIDDMDA; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x88
    ::RPG::Client::TextID OENAMINOLLF; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNGGOMFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNGGOMFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NJPNGGOMFIG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJPNGGOMFIG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNGGOMFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJPNGGOMFIG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNGGOMFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPNGGOMFIG) == 0xA8, "NJPNGGOMFIG size mismatch");
static_assert(offsetof(NJPNGGOMFIG, KENOPKIJJIG) == 0x10, "NJPNGGOMFIG.KENOPKIJJIG offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, JFMGHPIEAEM) == 0x18, "NJPNGGOMFIG.JFMGHPIEAEM offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, PLHLDOKIKKH) == 0x20, "NJPNGGOMFIG.PLHLDOKIKKH offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, ANKIMCODPOE) == 0x28, "NJPNGGOMFIG.ANKIMCODPOE offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, FGOBNIEICGF) == 0x30, "NJPNGGOMFIG.FGOBNIEICGF offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, PLDMJFJLABD) == 0x38, "NJPNGGOMFIG.PLDMJFJLABD offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, CALBPAIIKHO) == 0x40, "NJPNGGOMFIG.CALBPAIIKHO offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, FBKAMIHGLFK) == 0x48, "NJPNGGOMFIG.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, GINFOPOAKHK) == 0x50, "NJPNGGOMFIG.GINFOPOAKHK offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, FIIKOBLGNID) == 0x58, "NJPNGGOMFIG.FIIKOBLGNID offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, MHBEHHMJHOM) == 0x60, "NJPNGGOMFIG.MHBEHHMJHOM offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, PGFAPDAPENF) == 0x68, "NJPNGGOMFIG.PGFAPDAPENF offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, EJBCPOEAKHH) == 0x70, "NJPNGGOMFIG.EJBCPOEAKHH offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, ENGHMIAMPLG) == 0x74, "NJPNGGOMFIG.ENGHMIAMPLG offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, FABOPAPALFB) == 0x78, "NJPNGGOMFIG.FABOPAPALFB offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, PHFMCACHFIJ) == 0x7C, "NJPNGGOMFIG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, AMFEFIDDMDA) == 0x80, "NJPNGGOMFIG.AMFEFIDDMDA offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, NMAHGFAPENI) == 0x88, "NJPNGGOMFIG.NMAHGFAPENI offset mismatch");
static_assert(offsetof(NJPNGGOMFIG, OENAMINOLLF) == 0x98, "NJPNGGOMFIG.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
