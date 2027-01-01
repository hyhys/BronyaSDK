#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDEMODIFIEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F856540)
#define RPG_GAMECORE_HIDEMODIFIEREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F856500)
#define RPG_GAMECORE_HIDEMODIFIEREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F856550)

namespace RPG::GameCore {
namespace offsets {
struct HideModifierEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24728u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EventType = 0x20u;
    static constexpr ::std::size_t kField_IsHide = 0x28u;
    static constexpr ::std::size_t kField_ReplaceEffectName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F856540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F856500u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F856550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideModifierEffect_TypeDefinitionIndex = 24728u;
#pragma pack(push, 1)
class HideModifierEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::JsonEnum* EventType; // 0x20
    ::System::Boolean IsHide; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* ReplaceEffectName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F856540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMODIFIEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMODIFIEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideModifierEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F856500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideModifierEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMODIFIEREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideModifierEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMODIFIEREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideModifierEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F856550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideModifierEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMODIFIEREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideModifierEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMODIFIEREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideModifierEffect) == 0x38, "HideModifierEffect size mismatch");
static_assert(offsetof(HideModifierEffect, TargetType) == 0x18, "HideModifierEffect.TargetType offset mismatch");
static_assert(offsetof(HideModifierEffect, EventType) == 0x20, "HideModifierEffect.EventType offset mismatch");
static_assert(offsetof(HideModifierEffect, IsHide) == 0x28, "HideModifierEffect.IsHide offset mismatch");
static_assert(offsetof(HideModifierEffect, ReplaceEffectName) == 0x30, "HideModifierEffect.ReplaceEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
