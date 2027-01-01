#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFIERREATTACHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F953730)
#define RPG_GAMECORE_MODIFIERREATTACHEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F953700)
#define RPG_GAMECORE_MODIFIERREATTACHEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F953740)

namespace RPG::GameCore {
namespace offsets {
struct ModifierReattachEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22781u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AddColliderHeightOffset = 0x28u;
    static constexpr ::std::size_t kField_ColliderHeightRatio = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F953730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F953700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F953740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierReattachEffect_TypeDefinitionIndex = 22781u;
#pragma pack(push, 1)
class ModifierReattachEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* EffectPath; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean AddColliderHeightOffset; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single ColliderHeightRatio; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F953730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERREATTACHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERREATTACHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierReattachEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F953700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierReattachEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERREATTACHEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierReattachEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERREATTACHEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierReattachEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F953740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierReattachEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERREATTACHEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierReattachEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERREATTACHEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierReattachEffect) == 0x30, "ModifierReattachEffect size mismatch");
static_assert(offsetof(ModifierReattachEffect, EffectPath) == 0x18, "ModifierReattachEffect.EffectPath offset mismatch");
static_assert(offsetof(ModifierReattachEffect, TargetType) == 0x20, "ModifierReattachEffect.TargetType offset mismatch");
static_assert(offsetof(ModifierReattachEffect, AddColliderHeightOffset) == 0x28, "ModifierReattachEffect.AddColliderHeightOffset offset mismatch");
static_assert(offsetof(ModifierReattachEffect, ColliderHeightRatio) == 0x2C, "ModifierReattachEffect.ColliderHeightRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
