#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityDiceCombatV2TitleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FGHCFBENCAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE43570)
#define FGHCFBENCAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE43240)

namespace offsets {
struct FGHCFBENCAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11681u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_JPLIONFJGCL = 0x18u;
    static constexpr ::std::size_t kField_LKMNEALKDLO = 0x20u;
    static constexpr ::std::size_t kField_NJPLBONOODI = 0x30u;
    static constexpr ::std::size_t kField_OFGKEMCCMIM = 0x38u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x48u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE43570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE43240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHCFBENCAN_TypeDefinitionIndex = 11681u;
#pragma pack(push, 1)
class FGHCFBENCAN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PBLPLDJKPEI; // 0x10
    ::System::String* JPLIONFJGCL; // 0x18
    ::RPG::Client::TextID LKMNEALKDLO; // 0x20
    ::RPG::GameCore::ActivityDiceCombatV2TitleType NJPLBONOODI; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID OFGKEMCCMIM; // 0x38
    ::System::UInt32 PHFMCACHFIJ; // 0x48
    ::System::UInt32 NALMBOOCCIN; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE43570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHCFBENCAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHCFBENCAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FGHCFBENCAN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE43240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FGHCFBENCAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHCFBENCAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FGHCFBENCAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHCFBENCAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHCFBENCAN) == 0x50, "FGHCFBENCAN size mismatch");
static_assert(offsetof(FGHCFBENCAN, PBLPLDJKPEI) == 0x10, "FGHCFBENCAN.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(FGHCFBENCAN, JPLIONFJGCL) == 0x18, "FGHCFBENCAN.JPLIONFJGCL offset mismatch");
static_assert(offsetof(FGHCFBENCAN, LKMNEALKDLO) == 0x20, "FGHCFBENCAN.LKMNEALKDLO offset mismatch");
static_assert(offsetof(FGHCFBENCAN, NJPLBONOODI) == 0x30, "FGHCFBENCAN.NJPLBONOODI offset mismatch");
static_assert(offsetof(FGHCFBENCAN, OFGKEMCCMIM) == 0x38, "FGHCFBENCAN.OFGKEMCCMIM offset mismatch");
static_assert(offsetof(FGHCFBENCAN, PHFMCACHFIJ) == 0x48, "FGHCFBENCAN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FGHCFBENCAN, NALMBOOCCIN) == 0x4C, "FGHCFBENCAN.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
