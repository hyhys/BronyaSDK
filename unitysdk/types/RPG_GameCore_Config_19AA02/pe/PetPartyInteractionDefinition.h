#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CDC30)
#define RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CD8D0)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyInteractionDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18340u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x1Cu;
    static constexpr ::std::size_t kField_AllowOnMovingPlatform = 0x20u;
    static constexpr ::std::size_t kField_Participants = 0x28u;
    static constexpr ::std::size_t kField_Conditions = 0x30u;
    static constexpr ::std::size_t kField_PlayTaskSequence = 0x38u;
    static constexpr ::std::size_t kField_InterruptTaskSequence = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CDC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CD8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyInteractionDefinition_TypeDefinitionIndex = 18340u;
#pragma pack(push, 1)
class PetPartyInteractionDefinition : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::System::UInt32 Weight; // 0x18
    ::System::Int32 Priority; // 0x1C
    ::System::Boolean AllowOnMovingPlatform; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::PetPartyParticipantSlot*>* Participants; // 0x28
    ::Il2CppArray<::RPG::GameCore::PetPartyInteractionCondition*>* Conditions; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PlayTaskSequence; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* InterruptTaskSequence; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyInteractionDefinition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyInteractionDefinition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyInteractionDefinition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYINTERACTIONDEFINITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyInteractionDefinition) == 0x48, "PetPartyInteractionDefinition size mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, UniqueName) == 0x10, "PetPartyInteractionDefinition.UniqueName offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, Weight) == 0x18, "PetPartyInteractionDefinition.Weight offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, Priority) == 0x1C, "PetPartyInteractionDefinition.Priority offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, AllowOnMovingPlatform) == 0x20, "PetPartyInteractionDefinition.AllowOnMovingPlatform offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, Participants) == 0x28, "PetPartyInteractionDefinition.Participants offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, Conditions) == 0x30, "PetPartyInteractionDefinition.Conditions offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, PlayTaskSequence) == 0x38, "PetPartyInteractionDefinition.PlayTaskSequence offset mismatch");
static_assert(offsetof(PetPartyInteractionDefinition, InterruptTaskSequence) == 0x40, "PetPartyInteractionDefinition.InterruptTaskSequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
