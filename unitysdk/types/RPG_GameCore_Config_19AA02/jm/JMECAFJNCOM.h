#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JMECAFJNCOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C5440)
#define JMECAFJNCOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C4BF0)

namespace offsets {
struct JMECAFJNCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11952u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KALCGCPPMBD = 0x10u;
    static constexpr ::std::size_t kField_OCMHKMFBLJN = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x28u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x30u;
    static constexpr ::std::size_t kField_JKCHLJNLLNA = 0x38u;
    static constexpr ::std::size_t kField_HHBNIODGKKE = 0x40u;
    static constexpr ::std::size_t kField_NOFHEEJMCLH = 0x48u;
    static constexpr ::std::size_t kField_AHONBLHLHIO = 0x50u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x58u;
    static constexpr ::std::size_t kField_OICGFNGNLOE = 0x5Cu;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x60u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x64u;
    static constexpr ::std::size_t kField_PLHINENDNDO = 0x68u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x78u;
    static constexpr ::std::size_t kField_IJEJGCEAFAF = 0x88u;
    static constexpr ::std::size_t kField_GBOMPEGMLEN = 0x98u;
    static constexpr ::std::size_t kField_KEDLONFFJHO = 0x99u;
    static constexpr ::std::size_t kField_PDLFPMJCLDF = 0x9Cu;
    static constexpr ::std::size_t kField_OKCCPDBENOJ = 0xA0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xB0u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C5440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C4BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMECAFJNCOM_TypeDefinitionIndex = 11952u;
#pragma pack(push, 1)
class JMECAFJNCOM : public ::Il2CppObject {
public:
    ::System::String* KALCGCPPMBD; // 0x10
    ::System::String* OCMHKMFBLJN; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::String* GINFOPOAKHK; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x30
    ::System::String* JKCHLJNLLNA; // 0x38
    ::System::String* HHBNIODGKKE; // 0x40
    ::Il2CppArray<::System::UInt32>* NOFHEEJMCLH; // 0x48
    ::Il2CppArray<::System::UInt32>* AHONBLHLHIO; // 0x50
    ::System::UInt32 NHALJPDONCP; // 0x58
    ::System::Int32 OICGFNGNLOE; // 0x5C
    ::RPG::GameCore::FateRinHouguRarityType PMIEAEGJNMJ; // 0x60
    ::RPG::GameCore::FateRinHouguOwnerType GMPGDEINODK; // 0x64
    ::RPG::Client::TextID PLHINENDNDO; // 0x68
    ::RPG::Client::TextID OENAMINOLLF; // 0x78
    ::RPG::Client::TextID IJEJGCEAFAF; // 0x88
    ::System::Boolean GBOMPEGMLEN; // 0x98
    ::System::Boolean KEDLONFFJHO; // 0x99
    ::std::uint8_t _pad_0x9A[0x2];
    ::System::UInt32 PDLFPMJCLDF; // 0x9C
    ::RPG::Client::TextID OKCCPDBENOJ; // 0xA0
    ::System::UInt32 NALMBOOCCIN; // 0xB0
    ::System::UInt32 PHFMCACHFIJ; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMECAFJNCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMECAFJNCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JMECAFJNCOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JMECAFJNCOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMECAFJNCOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JMECAFJNCOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMECAFJNCOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMECAFJNCOM) == 0xB8, "JMECAFJNCOM size mismatch");
static_assert(offsetof(JMECAFJNCOM, KALCGCPPMBD) == 0x10, "JMECAFJNCOM.KALCGCPPMBD offset mismatch");
static_assert(offsetof(JMECAFJNCOM, OCMHKMFBLJN) == 0x18, "JMECAFJNCOM.OCMHKMFBLJN offset mismatch");
static_assert(offsetof(JMECAFJNCOM, OLOIFNNLKJP) == 0x20, "JMECAFJNCOM.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(JMECAFJNCOM, GINFOPOAKHK) == 0x28, "JMECAFJNCOM.GINFOPOAKHK offset mismatch");
static_assert(offsetof(JMECAFJNCOM, PBLPLDJKPEI) == 0x30, "JMECAFJNCOM.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(JMECAFJNCOM, JKCHLJNLLNA) == 0x38, "JMECAFJNCOM.JKCHLJNLLNA offset mismatch");
static_assert(offsetof(JMECAFJNCOM, HHBNIODGKKE) == 0x40, "JMECAFJNCOM.HHBNIODGKKE offset mismatch");
static_assert(offsetof(JMECAFJNCOM, NOFHEEJMCLH) == 0x48, "JMECAFJNCOM.NOFHEEJMCLH offset mismatch");
static_assert(offsetof(JMECAFJNCOM, AHONBLHLHIO) == 0x50, "JMECAFJNCOM.AHONBLHLHIO offset mismatch");
static_assert(offsetof(JMECAFJNCOM, NHALJPDONCP) == 0x58, "JMECAFJNCOM.NHALJPDONCP offset mismatch");
static_assert(offsetof(JMECAFJNCOM, OICGFNGNLOE) == 0x5C, "JMECAFJNCOM.OICGFNGNLOE offset mismatch");
static_assert(offsetof(JMECAFJNCOM, PMIEAEGJNMJ) == 0x60, "JMECAFJNCOM.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(JMECAFJNCOM, GMPGDEINODK) == 0x64, "JMECAFJNCOM.GMPGDEINODK offset mismatch");
static_assert(offsetof(JMECAFJNCOM, PLHINENDNDO) == 0x68, "JMECAFJNCOM.PLHINENDNDO offset mismatch");
static_assert(offsetof(JMECAFJNCOM, OENAMINOLLF) == 0x78, "JMECAFJNCOM.OENAMINOLLF offset mismatch");
static_assert(offsetof(JMECAFJNCOM, IJEJGCEAFAF) == 0x88, "JMECAFJNCOM.IJEJGCEAFAF offset mismatch");
static_assert(offsetof(JMECAFJNCOM, GBOMPEGMLEN) == 0x98, "JMECAFJNCOM.GBOMPEGMLEN offset mismatch");
static_assert(offsetof(JMECAFJNCOM, KEDLONFFJHO) == 0x99, "JMECAFJNCOM.KEDLONFFJHO offset mismatch");
static_assert(offsetof(JMECAFJNCOM, PDLFPMJCLDF) == 0x9C, "JMECAFJNCOM.PDLFPMJCLDF offset mismatch");
static_assert(offsetof(JMECAFJNCOM, OKCCPDBENOJ) == 0xA0, "JMECAFJNCOM.OKCCPDBENOJ offset mismatch");
static_assert(offsetof(JMECAFJNCOM, NALMBOOCCIN) == 0xB0, "JMECAFJNCOM.NALMBOOCCIN offset mismatch");
static_assert(offsetof(JMECAFJNCOM, PHFMCACHFIJ) == 0xB4, "JMECAFJNCOM.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
