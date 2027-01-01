#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KGABIOFEDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F10D360)
#define KGABIOFEDBP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F10D2E0)
#define KGABIOFEDBP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F10D3B0)

namespace offsets {
struct KGABIOFEDBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24480u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKEOGLDKPKH = 0x18u;
    static constexpr ::std::size_t kField_DACJLKFGKBC = 0x20u;
    static constexpr ::std::size_t kField_NPFOAIGHHJB = 0x28u;
    static constexpr ::std::size_t kField_IJHMIFMBKAI = 0x30u;
    static constexpr ::std::size_t kField_ANAOOKCOBFJ = 0x38u;
    static constexpr ::std::size_t kField_NLBAGBJGHMH = 0x40u;
    static constexpr ::std::size_t kField_GANFAJFCMPK = 0x48u;
    static constexpr ::std::size_t kField_FGOKJHGMBDL = 0x4Cu;
    static constexpr ::std::size_t kField_MGMKBKFGPIH = 0x50u;
    static constexpr ::std::size_t kField_NKLLADBJFJF = 0x54u;
    static constexpr ::std::size_t kField_DPAHKIFFDCP = 0x58u;
    static constexpr ::std::size_t kField_EPKNMGMCCCB = 0x5Cu;
    static constexpr ::std::size_t kField_FLBAPNOPPKI = 0x60u;
    static constexpr ::std::size_t kField_JMDAGIAEMBB = 0x64u;
    static constexpr ::std::size_t kField_BDNMINKICFK = 0x68u;
    static constexpr ::std::size_t kField_ALEIEMPBHOM = 0x6Cu;
    static constexpr ::std::size_t kField_CLANKALDLOP = 0x70u;
    static constexpr ::std::size_t kField_KOECAJEKEIB = 0x71u;
    static constexpr ::std::size_t kField_FFDBJJFAPOD = 0x72u;
    static constexpr ::std::size_t kField_ECBCEHKNNJN = 0x73u;
    static constexpr ::std::size_t kField_HLEKAACPFHP = 0x74u;
    static constexpr ::std::size_t kField_MJHLOMMCIIJ = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F10D360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F10D2E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F10D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGABIOFEDBP_TypeDefinitionIndex = 24480u;
#pragma pack(push, 1)
class KGABIOFEDBP : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IKEOGLDKPKH; // 0x18
    ::System::String* DACJLKFGKBC; // 0x20
    ::System::String* NPFOAIGHHJB; // 0x28
    ::System::String* IJHMIFMBKAI; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ANAOOKCOBFJ; // 0x38
    ::System::String* NLBAGBJGHMH; // 0x40
    ::RPG::GameCore::ScreenTransferMode GANFAJFCMPK; // 0x48
    ::RPG::GameCore::StoryBlackType FGOKJHGMBDL; // 0x4C
    ::System::Single MGMKBKFGPIH; // 0x50
    ::RPG::GameCore::StoryBlackType NKLLADBJFJF; // 0x54
    ::RPG::GameCore::ScreenTransferType DPAHKIFFDCP; // 0x58
    ::System::Single EPKNMGMCCCB; // 0x5C
    ::RPG::GameCore::ScreenTransferType FLBAPNOPPKI; // 0x60
    ::System::UInt32 JMDAGIAEMBB; // 0x64
    ::System::UInt32 BDNMINKICFK; // 0x68
    ::System::Single ALEIEMPBHOM; // 0x6C
    ::System::Boolean CLANKALDLOP; // 0x70
    ::System::Boolean KOECAJEKEIB; // 0x71
    ::System::Boolean FFDBJJFAPOD; // 0x72
    ::System::Boolean ECBCEHKNNJN; // 0x73
    ::RPG::GameCore::PerformanceSkipType HLEKAACPFHP; // 0x74
    ::System::UInt32 MJHLOMMCIIJ; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F10D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGABIOFEDBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGABIOFEDBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KGABIOFEDBP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F10D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KGABIOFEDBP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGABIOFEDBP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KGABIOFEDBP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGABIOFEDBP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KGABIOFEDBP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F10D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KGABIOFEDBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGABIOFEDBP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KGABIOFEDBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGABIOFEDBP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGABIOFEDBP) == 0x80, "KGABIOFEDBP size mismatch");
static_assert(offsetof(KGABIOFEDBP, IKEOGLDKPKH) == 0x18, "KGABIOFEDBP.IKEOGLDKPKH offset mismatch");
static_assert(offsetof(KGABIOFEDBP, DACJLKFGKBC) == 0x20, "KGABIOFEDBP.DACJLKFGKBC offset mismatch");
static_assert(offsetof(KGABIOFEDBP, NPFOAIGHHJB) == 0x28, "KGABIOFEDBP.NPFOAIGHHJB offset mismatch");
static_assert(offsetof(KGABIOFEDBP, IJHMIFMBKAI) == 0x30, "KGABIOFEDBP.IJHMIFMBKAI offset mismatch");
static_assert(offsetof(KGABIOFEDBP, ANAOOKCOBFJ) == 0x38, "KGABIOFEDBP.ANAOOKCOBFJ offset mismatch");
static_assert(offsetof(KGABIOFEDBP, NLBAGBJGHMH) == 0x40, "KGABIOFEDBP.NLBAGBJGHMH offset mismatch");
static_assert(offsetof(KGABIOFEDBP, GANFAJFCMPK) == 0x48, "KGABIOFEDBP.GANFAJFCMPK offset mismatch");
static_assert(offsetof(KGABIOFEDBP, FGOKJHGMBDL) == 0x4C, "KGABIOFEDBP.FGOKJHGMBDL offset mismatch");
static_assert(offsetof(KGABIOFEDBP, MGMKBKFGPIH) == 0x50, "KGABIOFEDBP.MGMKBKFGPIH offset mismatch");
static_assert(offsetof(KGABIOFEDBP, NKLLADBJFJF) == 0x54, "KGABIOFEDBP.NKLLADBJFJF offset mismatch");
static_assert(offsetof(KGABIOFEDBP, DPAHKIFFDCP) == 0x58, "KGABIOFEDBP.DPAHKIFFDCP offset mismatch");
static_assert(offsetof(KGABIOFEDBP, EPKNMGMCCCB) == 0x5C, "KGABIOFEDBP.EPKNMGMCCCB offset mismatch");
static_assert(offsetof(KGABIOFEDBP, FLBAPNOPPKI) == 0x60, "KGABIOFEDBP.FLBAPNOPPKI offset mismatch");
static_assert(offsetof(KGABIOFEDBP, JMDAGIAEMBB) == 0x64, "KGABIOFEDBP.JMDAGIAEMBB offset mismatch");
static_assert(offsetof(KGABIOFEDBP, BDNMINKICFK) == 0x68, "KGABIOFEDBP.BDNMINKICFK offset mismatch");
static_assert(offsetof(KGABIOFEDBP, ALEIEMPBHOM) == 0x6C, "KGABIOFEDBP.ALEIEMPBHOM offset mismatch");
static_assert(offsetof(KGABIOFEDBP, CLANKALDLOP) == 0x70, "KGABIOFEDBP.CLANKALDLOP offset mismatch");
static_assert(offsetof(KGABIOFEDBP, KOECAJEKEIB) == 0x71, "KGABIOFEDBP.KOECAJEKEIB offset mismatch");
static_assert(offsetof(KGABIOFEDBP, FFDBJJFAPOD) == 0x72, "KGABIOFEDBP.FFDBJJFAPOD offset mismatch");
static_assert(offsetof(KGABIOFEDBP, ECBCEHKNNJN) == 0x73, "KGABIOFEDBP.ECBCEHKNNJN offset mismatch");
static_assert(offsetof(KGABIOFEDBP, HLEKAACPFHP) == 0x74, "KGABIOFEDBP.HLEKAACPFHP offset mismatch");
static_assert(offsetof(KGABIOFEDBP, MJHLOMMCIIJ) == 0x78, "KGABIOFEDBP.MJHLOMMCIIJ offset mismatch");
UNITYSDK_DIAG_POP
