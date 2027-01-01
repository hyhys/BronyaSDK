#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierUIPosition.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD20650)
#define RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1FC00)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19031u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIEffectPath = 0x10u;
    static constexpr ::std::size_t kField_UIMiniEffectPath = 0x18u;
    static constexpr ::std::size_t kField_UIPosition = 0x20u;
    static constexpr ::std::size_t kField_ModifierUIPriority = 0x28u;
    static constexpr ::std::size_t kField_IsShowInAvatarPanel = 0x30u;
    static constexpr ::std::size_t kField_IsShowNumInAvatarPanel = 0x31u;
    static constexpr ::std::size_t kField_IsShowInHUD = 0x32u;
    static constexpr ::std::size_t kField_TextPath = 0x38u;
    static constexpr ::std::size_t kField_AnimationPath = 0x40u;
    static constexpr ::std::size_t kField_Hints = 0x48u;
    static constexpr ::std::size_t kField_ForceKillConfig = 0x50u;
    static constexpr ::std::size_t kField_MonsterHPMarkConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD20650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1FC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierUIConfig_TypeDefinitionIndex = 19031u;
#pragma pack(push, 1)
class TurnBasedModifierUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UIEffectPath; // 0x10
    ::System::String* UIMiniEffectPath; // 0x18
    ::RPG::GameCore::ModifierUIPosition UIPosition; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* ModifierUIPriority; // 0x28
    ::System::Boolean IsShowInAvatarPanel; // 0x30
    ::System::Boolean IsShowNumInAvatarPanel; // 0x31
    ::System::Boolean IsShowInHUD; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::System::String* TextPath; // 0x38
    ::System::String* AnimationPath; // 0x40
    ::Il2CppArray<::RPG::GameCore::ModifierHint*>* Hints; // 0x48
    ::RPG::GameCore::ModifierForceKillConfig* ForceKillConfig; // 0x50
    ::RPG::GameCore::ModifierMonsterHPMarkConfig* MonsterHPMarkConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD20650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierUIConfig) == 0x60, "TurnBasedModifierUIConfig size mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, UIEffectPath) == 0x10, "TurnBasedModifierUIConfig.UIEffectPath offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, UIMiniEffectPath) == 0x18, "TurnBasedModifierUIConfig.UIMiniEffectPath offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, UIPosition) == 0x20, "TurnBasedModifierUIConfig.UIPosition offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, ModifierUIPriority) == 0x28, "TurnBasedModifierUIConfig.ModifierUIPriority offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, IsShowInAvatarPanel) == 0x30, "TurnBasedModifierUIConfig.IsShowInAvatarPanel offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, IsShowNumInAvatarPanel) == 0x31, "TurnBasedModifierUIConfig.IsShowNumInAvatarPanel offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, IsShowInHUD) == 0x32, "TurnBasedModifierUIConfig.IsShowInHUD offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, TextPath) == 0x38, "TurnBasedModifierUIConfig.TextPath offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, AnimationPath) == 0x40, "TurnBasedModifierUIConfig.AnimationPath offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, Hints) == 0x48, "TurnBasedModifierUIConfig.Hints offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, ForceKillConfig) == 0x50, "TurnBasedModifierUIConfig.ForceKillConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierUIConfig, MonsterHPMarkConfig) == 0x58, "TurnBasedModifierUIConfig.MonsterHPMarkConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
