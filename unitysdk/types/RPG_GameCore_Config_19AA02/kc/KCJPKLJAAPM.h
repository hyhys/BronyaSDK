#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinPrepareFightTalker.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KCJPKLJAAPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0F8F90)
#define KCJPKLJAAPM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0F8830)

namespace offsets {
struct KCJPKLJAAPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11980u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKCHLJNLLNA = 0x10u;
    static constexpr ::std::size_t kField_BNGEMNHEMAK = 0x18u;
    static constexpr ::std::size_t kField_JFDHFPIIGCC = 0x20u;
    static constexpr ::std::size_t kField_HPJHKACDIMB = 0x24u;
    static constexpr ::std::size_t kField_JAJPGCBAIJA = 0x28u;
    static constexpr ::std::size_t kField_KPJMHEPOOBL = 0x38u;
    static constexpr ::std::size_t kField_KAHNDIPJGHI = 0x48u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x4Cu;
    static constexpr ::std::size_t kField_BMOKJDHHJBH = 0x50u;
    static constexpr ::std::size_t kField_PKLFLANJCDG = 0x60u;
    static constexpr ::std::size_t kField_MMEGCIGMALC = 0x64u;
    static constexpr ::std::size_t kField_NCHLCBICBGO = 0x68u;
    static constexpr ::std::size_t kField_NHAINGEIMJA = 0x78u;
    static constexpr ::std::size_t kField_OHFGNODANEP = 0x7Cu;
    static constexpr ::std::size_t kField_OBJEJHKENKF = 0x80u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x90u;
    static constexpr ::std::size_t kField_EHAFJKIKKMC = 0x94u;
    static constexpr ::std::size_t kField_HGNACOAJMIJ = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0F8F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0F8830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCJPKLJAAPM_TypeDefinitionIndex = 11980u;
#pragma pack(push, 1)
class KCJPKLJAAPM : public ::Il2CppObject {
public:
    ::System::String* JKCHLJNLLNA; // 0x10
    ::Il2CppArray<::System::UInt32>* BNGEMNHEMAK; // 0x18
    ::System::UInt32 JFDHFPIIGCC; // 0x20
    ::System::UInt32 HPJHKACDIMB; // 0x24
    ::RPG::Client::TextID JAJPGCBAIJA; // 0x28
    ::RPG::Client::TextID KPJMHEPOOBL; // 0x38
    ::System::UInt32 KAHNDIPJGHI; // 0x48
    ::System::UInt32 HNEIIAGADGO; // 0x4C
    ::RPG::Client::TextID BMOKJDHHJBH; // 0x50
    ::System::Boolean PKLFLANJCDG; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 MMEGCIGMALC; // 0x64
    ::RPG::Client::TextID NCHLCBICBGO; // 0x68
    ::System::UInt32 NHAINGEIMJA; // 0x78
    ::System::UInt32 OHFGNODANEP; // 0x7C
    ::RPG::Client::TextID OBJEJHKENKF; // 0x80
    ::System::UInt32 PHFMCACHFIJ; // 0x90
    ::RPG::GameCore::FateRinPrepareFightTalker EHAFJKIKKMC; // 0x94
    ::RPG::Client::TextID HGNACOAJMIJ; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0F8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJPKLJAAPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJPKLJAAPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KCJPKLJAAPM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0F8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCJPKLJAAPM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJPKLJAAPM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCJPKLJAAPM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJPKLJAAPM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCJPKLJAAPM) == 0xA8, "KCJPKLJAAPM size mismatch");
static_assert(offsetof(KCJPKLJAAPM, JKCHLJNLLNA) == 0x10, "KCJPKLJAAPM.JKCHLJNLLNA offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, BNGEMNHEMAK) == 0x18, "KCJPKLJAAPM.BNGEMNHEMAK offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, JFDHFPIIGCC) == 0x20, "KCJPKLJAAPM.JFDHFPIIGCC offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, HPJHKACDIMB) == 0x24, "KCJPKLJAAPM.HPJHKACDIMB offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, JAJPGCBAIJA) == 0x28, "KCJPKLJAAPM.JAJPGCBAIJA offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, KPJMHEPOOBL) == 0x38, "KCJPKLJAAPM.KPJMHEPOOBL offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, KAHNDIPJGHI) == 0x48, "KCJPKLJAAPM.KAHNDIPJGHI offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, HNEIIAGADGO) == 0x4C, "KCJPKLJAAPM.HNEIIAGADGO offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, BMOKJDHHJBH) == 0x50, "KCJPKLJAAPM.BMOKJDHHJBH offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, PKLFLANJCDG) == 0x60, "KCJPKLJAAPM.PKLFLANJCDG offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, MMEGCIGMALC) == 0x64, "KCJPKLJAAPM.MMEGCIGMALC offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, NCHLCBICBGO) == 0x68, "KCJPKLJAAPM.NCHLCBICBGO offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, NHAINGEIMJA) == 0x78, "KCJPKLJAAPM.NHAINGEIMJA offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, OHFGNODANEP) == 0x7C, "KCJPKLJAAPM.OHFGNODANEP offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, OBJEJHKENKF) == 0x80, "KCJPKLJAAPM.OBJEJHKENKF offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, PHFMCACHFIJ) == 0x90, "KCJPKLJAAPM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, EHAFJKIKKMC) == 0x94, "KCJPKLJAAPM.EHAFJKIKKMC offset mismatch");
static_assert(offsetof(KCJPKLJAAPM, HGNACOAJMIJ) == 0x98, "KCJPKLJAAPM.HGNACOAJMIJ offset mismatch");
UNITYSDK_DIAG_POP
