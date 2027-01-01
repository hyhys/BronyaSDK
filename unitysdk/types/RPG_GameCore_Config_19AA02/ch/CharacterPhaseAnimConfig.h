#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterReactionAnimConfig.h"

#define RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F635820)
#define RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F62AFF0)
#define RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F635830)

namespace RPG::GameCore {
namespace offsets {
struct CharacterPhaseAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18983u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StandBy = 0x60u;
    static constexpr ::std::size_t kField_Revive = 0x68u;
    static constexpr ::std::size_t kField_ModifierBehaviorVisuals = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F635820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F62AFF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F635830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPhaseAnimConfig_TypeDefinitionIndex = 18983u;
#pragma pack(push, 1)
class CharacterPhaseAnimConfig : public ::RPG::GameCore::CharacterReactionAnimConfig {
public:
    ::System::String* StandBy; // 0x60
    ::System::String* Revive; // 0x68
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorVisual*>* ModifierBehaviorVisuals; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F635820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F62AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPhaseAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseAnimConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F635830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPhaseAnimConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEANIMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPhaseAnimConfig) == 0x78, "CharacterPhaseAnimConfig size mismatch");
static_assert(offsetof(CharacterPhaseAnimConfig, StandBy) == 0x60, "CharacterPhaseAnimConfig.StandBy offset mismatch");
static_assert(offsetof(CharacterPhaseAnimConfig, Revive) == 0x68, "CharacterPhaseAnimConfig.Revive offset mismatch");
static_assert(offsetof(CharacterPhaseAnimConfig, ModifierBehaviorVisuals) == 0x70, "CharacterPhaseAnimConfig.ModifierBehaviorVisuals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
