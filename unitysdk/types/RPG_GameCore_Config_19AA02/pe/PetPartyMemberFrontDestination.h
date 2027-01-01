#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartyNavigateDestination.h"

#define RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CDCA0)
#define RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CDC40)
#define RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CDCC0)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyMemberFrontDestination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReferenceTarget = 0x10u;
    static constexpr ::std::size_t kField_SurfaceGap = 0x18u;
    static constexpr ::std::size_t kField_PositionTolerance = 0x1Cu;
    static constexpr ::std::size_t kField_FacingAngleTolerance = 0x20u;
    static constexpr ::std::size_t kField_ContinueInteractionOnNavigateFailure = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CDCA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CDC40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CDCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyMemberFrontDestination_TypeDefinitionIndex = 22069u;
#pragma pack(push, 1)
class PetPartyMemberFrontDestination : public ::RPG::GameCore::PetPartyNavigateDestination {
public:
    ::RPG::GameCore::TargetEvaluator* ReferenceTarget; // 0x10
    ::System::Single SurfaceGap; // 0x18
    ::System::Single PositionTolerance; // 0x1C
    ::System::Single FacingAngleTolerance; // 0x20
    ::System::Boolean ContinueInteractionOnNavigateFailure; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyMemberFrontDestination**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyMemberFrontDestination** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyMemberFrontDestination**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyMemberFrontDestination* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyMemberFrontDestination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYMEMBERFRONTDESTINATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyMemberFrontDestination) == 0x28, "PetPartyMemberFrontDestination size mismatch");
static_assert(offsetof(PetPartyMemberFrontDestination, ReferenceTarget) == 0x10, "PetPartyMemberFrontDestination.ReferenceTarget offset mismatch");
static_assert(offsetof(PetPartyMemberFrontDestination, SurfaceGap) == 0x18, "PetPartyMemberFrontDestination.SurfaceGap offset mismatch");
static_assert(offsetof(PetPartyMemberFrontDestination, PositionTolerance) == 0x1C, "PetPartyMemberFrontDestination.PositionTolerance offset mismatch");
static_assert(offsetof(PetPartyMemberFrontDestination, FacingAngleTolerance) == 0x20, "PetPartyMemberFrontDestination.FacingAngleTolerance offset mismatch");
static_assert(offsetof(PetPartyMemberFrontDestination, ContinueInteractionOnNavigateFailure) == 0x24, "PetPartyMemberFrontDestination.ContinueInteractionOnNavigateFailure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
