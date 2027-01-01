#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EIBJGIEGOML_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDD2B10)
#define EIBJGIEGOML_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDD25D0)

namespace offsets {
struct EIBJGIEGOML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13186u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_BDECHFIJBFA = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x20u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_DPPHHNMHPAK = 0x30u;
    static constexpr ::std::size_t kField_AIAFHMFPFMN = 0x38u;
    static constexpr ::std::size_t kField_NNFEGHLLEPH = 0x40u;
    static constexpr ::std::size_t kField_PKBNJLOLPBM = 0x48u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x50u;
    static constexpr ::std::size_t kField_NJNDLOFDBHB = 0x58u;
    static constexpr ::std::size_t kField_AGOHEFBOPNO = 0x60u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x70u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x74u;
    static constexpr ::std::size_t kField_OIBKPJEGPOK = 0x78u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDD2B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDD25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIBJGIEGOML_TypeDefinitionIndex = 13186u;
#pragma pack(push, 1)
class EIBJGIEGOML : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::Il2CppArray<::System::UInt32>* BDECHFIJBFA; // 0x18
    ::System::String* NMAHGFAPENI; // 0x20
    ::System::String* OENAMINOLLF; // 0x28
    ::System::String* DPPHHNMHPAK; // 0x30
    ::System::String* AIAFHMFPFMN; // 0x38
    ::Il2CppArray<::System::String*>* NNFEGHLLEPH; // 0x40
    ::RPG::GameCore::ItemConfig* PKBNJLOLPBM; // 0x48
    ::Il2CppArray<::RPG::GameCore::FixPoint>* NNACKOBKFGE; // 0x50
    ::System::Int32 NJNDLOFDBHB; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID AGOHEFBOPNO; // 0x60
    ::System::UInt32 ACCJKGEKHKP; // 0x70
    ::System::UInt32 ODEKADIBFAO; // 0x74
    ::RPG::GameCore::StringHash OIBKPJEGPOK; // 0x78
    ::System::UInt32 PHFMCACHFIJ; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDD2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBJGIEGOML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBJGIEGOML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EIBJGIEGOML**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDD25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EIBJGIEGOML** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBJGIEGOML_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EIBJGIEGOML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBJGIEGOML_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIBJGIEGOML) == 0x80, "EIBJGIEGOML size mismatch");
static_assert(offsetof(EIBJGIEGOML, OLOIFNNLKJP) == 0x10, "EIBJGIEGOML.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EIBJGIEGOML, BDECHFIJBFA) == 0x18, "EIBJGIEGOML.BDECHFIJBFA offset mismatch");
static_assert(offsetof(EIBJGIEGOML, NMAHGFAPENI) == 0x20, "EIBJGIEGOML.NMAHGFAPENI offset mismatch");
static_assert(offsetof(EIBJGIEGOML, OENAMINOLLF) == 0x28, "EIBJGIEGOML.OENAMINOLLF offset mismatch");
static_assert(offsetof(EIBJGIEGOML, DPPHHNMHPAK) == 0x30, "EIBJGIEGOML.DPPHHNMHPAK offset mismatch");
static_assert(offsetof(EIBJGIEGOML, AIAFHMFPFMN) == 0x38, "EIBJGIEGOML.AIAFHMFPFMN offset mismatch");
static_assert(offsetof(EIBJGIEGOML, NNFEGHLLEPH) == 0x40, "EIBJGIEGOML.NNFEGHLLEPH offset mismatch");
static_assert(offsetof(EIBJGIEGOML, PKBNJLOLPBM) == 0x48, "EIBJGIEGOML.PKBNJLOLPBM offset mismatch");
static_assert(offsetof(EIBJGIEGOML, NNACKOBKFGE) == 0x50, "EIBJGIEGOML.NNACKOBKFGE offset mismatch");
static_assert(offsetof(EIBJGIEGOML, NJNDLOFDBHB) == 0x58, "EIBJGIEGOML.NJNDLOFDBHB offset mismatch");
static_assert(offsetof(EIBJGIEGOML, AGOHEFBOPNO) == 0x60, "EIBJGIEGOML.AGOHEFBOPNO offset mismatch");
static_assert(offsetof(EIBJGIEGOML, ACCJKGEKHKP) == 0x70, "EIBJGIEGOML.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(EIBJGIEGOML, ODEKADIBFAO) == 0x74, "EIBJGIEGOML.ODEKADIBFAO offset mismatch");
static_assert(offsetof(EIBJGIEGOML, OIBKPJEGPOK) == 0x78, "EIBJGIEGOML.OIBKPJEGPOK offset mismatch");
static_assert(offsetof(EIBJGIEGOML, PHFMCACHFIJ) == 0x7C, "EIBJGIEGOML.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
