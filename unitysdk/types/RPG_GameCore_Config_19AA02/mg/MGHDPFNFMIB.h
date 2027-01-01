#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceType.h"

#define MGHDPFNFMIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F92C0)
#define MGHDPFNFMIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8EC0)

namespace offsets {
struct MGHDPFNFMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11624u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PNIDDEEJPCI = 0x18u;
    static constexpr ::std::size_t kField_JBNNNICBNFE = 0x20u;
    static constexpr ::std::size_t kField_MBNNCBAAHFC = 0x28u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x30u;
    static constexpr ::std::size_t kField_CILPGJAFCOK = 0x38u;
    static constexpr ::std::size_t kField_LNPCPJCEMHL = 0x40u;
    static constexpr ::std::size_t kField_NAODLBMKJKN = 0x48u;
    static constexpr ::std::size_t kField_BFJGHPDNIOI = 0x50u;
    static constexpr ::std::size_t kField_JACANFAMGBO = 0x58u;
    static constexpr ::std::size_t kField_HLMCIPNJIHM = 0x60u;
    static constexpr ::std::size_t kField_PBFMMOGEBAK = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F92C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F8EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHDPFNFMIB_TypeDefinitionIndex = 11624u;
#pragma pack(push, 1)
class MGHDPFNFMIB : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::String* PNIDDEEJPCI; // 0x18
    ::System::String* JBNNNICBNFE; // 0x20
    ::Il2CppArray<::System::Single>* MBNNCBAAHFC; // 0x28
    ::System::String* BDACPPLKLGL; // 0x30
    ::System::String* CILPGJAFCOK; // 0x38
    ::System::String* LNPCPJCEMHL; // 0x40
    ::System::String* NAODLBMKJKN; // 0x48
    ::System::String* BFJGHPDNIOI; // 0x50
    ::System::String* JACANFAMGBO; // 0x58
    ::System::String* HLMCIPNJIHM; // 0x60
    ::RPG::GameCore::DiceCombatDiceType PBFMMOGEBAK; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHDPFNFMIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHDPFNFMIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGHDPFNFMIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGHDPFNFMIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHDPFNFMIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGHDPFNFMIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHDPFNFMIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHDPFNFMIB) == 0x70, "MGHDPFNFMIB size mismatch");
static_assert(offsetof(MGHDPFNFMIB, OLOIFNNLKJP) == 0x10, "MGHDPFNFMIB.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, PNIDDEEJPCI) == 0x18, "MGHDPFNFMIB.PNIDDEEJPCI offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, JBNNNICBNFE) == 0x20, "MGHDPFNFMIB.JBNNNICBNFE offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, MBNNCBAAHFC) == 0x28, "MGHDPFNFMIB.MBNNCBAAHFC offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, BDACPPLKLGL) == 0x30, "MGHDPFNFMIB.BDACPPLKLGL offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, CILPGJAFCOK) == 0x38, "MGHDPFNFMIB.CILPGJAFCOK offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, LNPCPJCEMHL) == 0x40, "MGHDPFNFMIB.LNPCPJCEMHL offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, NAODLBMKJKN) == 0x48, "MGHDPFNFMIB.NAODLBMKJKN offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, BFJGHPDNIOI) == 0x50, "MGHDPFNFMIB.BFJGHPDNIOI offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, JACANFAMGBO) == 0x58, "MGHDPFNFMIB.JACANFAMGBO offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, HLMCIPNJIHM) == 0x60, "MGHDPFNFMIB.HLMCIPNJIHM offset mismatch");
static_assert(offsetof(MGHDPFNFMIB, PBFMMOGEBAK) == 0x68, "MGHDPFNFMIB.PBFMMOGEBAK offset mismatch");
UNITYSDK_DIAG_POP
