#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F628780)
#define RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F628740)
#define RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F628790)

namespace RPG::GameCore {
namespace offsets {
struct ChangeTargetModifierEffectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnlyModifierEffects = 0x20u;
    static constexpr ::std::size_t kField_IsHide = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F628780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F628740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F628790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeTargetModifierEffectState_TypeDefinitionIndex = 23513u;
#pragma pack(push, 1)
class ChangeTargetModifierEffectState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean OnlyModifierEffects; // 0x20
    ::System::Boolean IsHide; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F628780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTargetModifierEffectState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F628740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeTargetModifierEffectState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTargetModifierEffectState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTargetModifierEffectState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F628790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeTargetModifierEffectState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeTargetModifierEffectState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGETARGETMODIFIEREFFECTSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeTargetModifierEffectState) == 0x28, "ChangeTargetModifierEffectState size mismatch");
static_assert(offsetof(ChangeTargetModifierEffectState, TargetType) == 0x18, "ChangeTargetModifierEffectState.TargetType offset mismatch");
static_assert(offsetof(ChangeTargetModifierEffectState, OnlyModifierEffects) == 0x20, "ChangeTargetModifierEffectState.OnlyModifierEffects offset mismatch");
static_assert(offsetof(ChangeTargetModifierEffectState, IsHide) == 0x21, "ChangeTargetModifierEffectState.IsHide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
