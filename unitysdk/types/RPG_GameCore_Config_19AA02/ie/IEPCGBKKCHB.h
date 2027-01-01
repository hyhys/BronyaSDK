#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleTitleCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleTitleValue.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IEPCGBKKCHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF68C00)
#define IEPCGBKKCHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF687E0)

namespace offsets {
struct IEPCGBKKCHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14968u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x28u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x2Cu;
    static constexpr ::std::size_t kField_ACBKMOPHPLE = 0x30u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x34u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x38u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x48u;
    static constexpr ::std::size_t kField_JAADBJBIBPH = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF68C00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF687E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEPCGBKKCHB_TypeDefinitionIndex = 14968u;
#pragma pack(push, 1)
class IEPCGBKKCHB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* NNACKOBKFGE; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::System::Int32 DPICNGBHFAC; // 0x28
    ::RPG::GameCore::PetMarbleTitleCondition EKIJFPIPCKF; // 0x2C
    ::RPG::GameCore::PetMarbleTitleValue ACBKMOPHPLE; // 0x30
    ::System::UInt32 PHFMCACHFIJ; // 0x34
    ::RPG::Client::TextID NMAHGFAPENI; // 0x38
    ::System::Int32 NALMBOOCCIN; // 0x48
    ::System::Int32 JAADBJBIBPH; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF68C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPCGBKKCHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPCGBKKCHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IEPCGBKKCHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF687E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IEPCGBKKCHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPCGBKKCHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IEPCGBKKCHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPCGBKKCHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEPCGBKKCHB) == 0x50, "IEPCGBKKCHB size mismatch");
static_assert(offsetof(IEPCGBKKCHB, NNACKOBKFGE) == 0x10, "IEPCGBKKCHB.NNACKOBKFGE offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, OENAMINOLLF) == 0x18, "IEPCGBKKCHB.OENAMINOLLF offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, DPICNGBHFAC) == 0x28, "IEPCGBKKCHB.DPICNGBHFAC offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, EKIJFPIPCKF) == 0x2C, "IEPCGBKKCHB.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, ACBKMOPHPLE) == 0x30, "IEPCGBKKCHB.ACBKMOPHPLE offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, PHFMCACHFIJ) == 0x34, "IEPCGBKKCHB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, NMAHGFAPENI) == 0x38, "IEPCGBKKCHB.NMAHGFAPENI offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, NALMBOOCCIN) == 0x48, "IEPCGBKKCHB.NALMBOOCCIN offset mismatch");
static_assert(offsetof(IEPCGBKKCHB, JAADBJBIBPH) == 0x4C, "IEPCGBKKCHB.JAADBJBIBPH offset mismatch");
UNITYSDK_DIAG_POP
