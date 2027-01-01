#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartyInteractionCondition.h"

#define RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CD550)
#define RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CE6E0)
#define RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CD560)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyPlayerNotMovingCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinDurationSeconds = 0x10u;
    static constexpr ::std::size_t kField_MaxDurationSeconds = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CD550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CE6E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CD560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyPlayerNotMovingCondition_TypeDefinitionIndex = 18333u;
#pragma pack(push, 1)
class PetPartyPlayerNotMovingCondition : public ::RPG::GameCore::PetPartyInteractionCondition {
public:
    ::System::Single MinDurationSeconds; // 0x10
    ::System::Single MaxDurationSeconds; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyPlayerNotMovingCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyPlayerNotMovingCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyPlayerNotMovingCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyPlayerNotMovingCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyPlayerNotMovingCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyPlayerNotMovingCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYPLAYERNOTMOVINGCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyPlayerNotMovingCondition) == 0x18, "PetPartyPlayerNotMovingCondition size mismatch");
static_assert(offsetof(PetPartyPlayerNotMovingCondition, MinDurationSeconds) == 0x10, "PetPartyPlayerNotMovingCondition.MinDurationSeconds offset mismatch");
static_assert(offsetof(PetPartyPlayerNotMovingCondition, MaxDurationSeconds) == 0x14, "PetPartyPlayerNotMovingCondition.MaxDurationSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
