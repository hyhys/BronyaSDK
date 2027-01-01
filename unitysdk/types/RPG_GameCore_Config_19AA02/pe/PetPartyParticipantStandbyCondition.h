#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartyInteractionCondition.h"

#define RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CD400)
#define RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CE690)
#define RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CD410)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyParticipantStandbyCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18334u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleName = 0x10u;
    static constexpr ::std::size_t kField_MinDurationSeconds = 0x18u;
    static constexpr ::std::size_t kField_MaxDurationSeconds = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CD400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CE690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CD410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyParticipantStandbyCondition_TypeDefinitionIndex = 18334u;
#pragma pack(push, 1)
class PetPartyParticipantStandbyCondition : public ::RPG::GameCore::PetPartyInteractionCondition {
public:
    ::System::String* RoleName; // 0x10
    ::System::Single MinDurationSeconds; // 0x18
    ::System::Single MaxDurationSeconds; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyParticipantStandbyCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyParticipantStandbyCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyParticipantStandbyCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyParticipantStandbyCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyParticipantStandbyCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyParticipantStandbyCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPARTICIPANTSTANDBYCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyParticipantStandbyCondition) == 0x20, "PetPartyParticipantStandbyCondition size mismatch");
static_assert(offsetof(PetPartyParticipantStandbyCondition, RoleName) == 0x10, "PetPartyParticipantStandbyCondition.RoleName offset mismatch");
static_assert(offsetof(PetPartyParticipantStandbyCondition, MinDurationSeconds) == 0x18, "PetPartyParticipantStandbyCondition.MinDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyParticipantStandbyCondition, MaxDurationSeconds) == 0x1C, "PetPartyParticipantStandbyCondition.MaxDurationSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
