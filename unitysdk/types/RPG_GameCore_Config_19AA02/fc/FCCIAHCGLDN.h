#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FCCIAHCGLDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE241F0)
#define FCCIAHCGLDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE23C40)

namespace offsets {
struct FCCIAHCGLDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11712u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCIHLALBPDB = 0x10u;
    static constexpr ::std::size_t kField_ALDIJJKBFKA = 0x18u;
    static constexpr ::std::size_t kField_LCDEHDIHHOJ = 0x20u;
    static constexpr ::std::size_t kField_PBAFLPGCAHP = 0x28u;
    static constexpr ::std::size_t kField_CHMJNLMHJBA = 0x30u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x38u;
    static constexpr ::std::size_t kField_JOAKHHNMNNC = 0x40u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x48u;
    static constexpr ::std::size_t kField_LPHBINAEOJM = 0x50u;
    static constexpr ::std::size_t kField_NPKLCCHFEKM = 0x58u;
    static constexpr ::std::size_t kField_CNOJKLGFBMK = 0x60u;
    static constexpr ::std::size_t kField_HOEOBCOLOGH = 0x68u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x70u;
    static constexpr ::std::size_t kField_GPNOCGKJJCG = 0x80u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x90u;
    static constexpr ::std::size_t kField_DOLFIMKHDPI = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE241F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE23C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCIAHCGLDN_TypeDefinitionIndex = 11712u;
#pragma pack(push, 1)
class FCCIAHCGLDN : public ::Il2CppObject {
public:
    ::System::String* PCIHLALBPDB; // 0x10
    ::System::String* ALDIJJKBFKA; // 0x18
    ::System::String* LCDEHDIHHOJ; // 0x20
    ::Il2CppArray<::System::UInt32>* PBAFLPGCAHP; // 0x28
    ::System::String* CHMJNLMHJBA; // 0x30
    ::System::String* CDMFNHJGGKF; // 0x38
    ::Il2CppArray<::System::UInt32>* JOAKHHNMNNC; // 0x40
    ::System::String* OLOIFNNLKJP; // 0x48
    ::System::String* LPHBINAEOJM; // 0x50
    ::Il2CppArray<::System::UInt32>* NPKLCCHFEKM; // 0x58
    ::System::String* CNOJKLGFBMK; // 0x60
    ::Il2CppArray<::System::UInt32>* HOEOBCOLOGH; // 0x68
    ::RPG::Client::TextID OENAMINOLLF; // 0x70
    ::RPG::Client::TextID GPNOCGKJJCG; // 0x80
    ::System::UInt32 PHFMCACHFIJ; // 0x90
    ::System::UInt32 DOLFIMKHDPI; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE241F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCIAHCGLDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCIAHCGLDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FCCIAHCGLDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE23C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCCIAHCGLDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCIAHCGLDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCCIAHCGLDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCIAHCGLDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCIAHCGLDN) == 0x98, "FCCIAHCGLDN size mismatch");
static_assert(offsetof(FCCIAHCGLDN, PCIHLALBPDB) == 0x10, "FCCIAHCGLDN.PCIHLALBPDB offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, ALDIJJKBFKA) == 0x18, "FCCIAHCGLDN.ALDIJJKBFKA offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, LCDEHDIHHOJ) == 0x20, "FCCIAHCGLDN.LCDEHDIHHOJ offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, PBAFLPGCAHP) == 0x28, "FCCIAHCGLDN.PBAFLPGCAHP offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, CHMJNLMHJBA) == 0x30, "FCCIAHCGLDN.CHMJNLMHJBA offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, CDMFNHJGGKF) == 0x38, "FCCIAHCGLDN.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, JOAKHHNMNNC) == 0x40, "FCCIAHCGLDN.JOAKHHNMNNC offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, OLOIFNNLKJP) == 0x48, "FCCIAHCGLDN.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, LPHBINAEOJM) == 0x50, "FCCIAHCGLDN.LPHBINAEOJM offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, NPKLCCHFEKM) == 0x58, "FCCIAHCGLDN.NPKLCCHFEKM offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, CNOJKLGFBMK) == 0x60, "FCCIAHCGLDN.CNOJKLGFBMK offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, HOEOBCOLOGH) == 0x68, "FCCIAHCGLDN.HOEOBCOLOGH offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, OENAMINOLLF) == 0x70, "FCCIAHCGLDN.OENAMINOLLF offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, GPNOCGKJJCG) == 0x80, "FCCIAHCGLDN.GPNOCGKJJCG offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, PHFMCACHFIJ) == 0x90, "FCCIAHCGLDN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FCCIAHCGLDN, DOLFIMKHDPI) == 0x94, "FCCIAHCGLDN.DOLFIMKHDPI offset mismatch");
UNITYSDK_DIAG_POP
