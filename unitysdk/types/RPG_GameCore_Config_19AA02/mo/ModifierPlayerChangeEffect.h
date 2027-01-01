#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F953450)
#define RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F953420)
#define RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F953460)

namespace RPG::GameCore {
namespace offsets {
struct ModifierPlayerChangeEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21262u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxDuration = 0x18u;
    static constexpr ::std::size_t kField_TargetRendererNames = 0x20u;
    static constexpr ::std::size_t kField_FloatKeyframes = 0x28u;
    static constexpr ::std::size_t kField_Vector3Keyframes = 0x30u;
    static constexpr ::std::size_t kField_Vector4Keyframes = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F953450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F953420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F953460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierPlayerChangeEffect_TypeDefinitionIndex = 21262u;
#pragma pack(push, 1)
class ModifierPlayerChangeEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single MaxDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::String*>* TargetRendererNames; // 0x20
    ::Il2CppArray<::RPG::FloatCurveFrame>* FloatKeyframes; // 0x28
    ::Il2CppArray<::RPG::Vector3CurveFrame>* Vector3Keyframes; // 0x30
    ::Il2CppArray<::RPG::Vector4CurveFrame>* Vector4Keyframes; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F953450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierPlayerChangeEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F953420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierPlayerChangeEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierPlayerChangeEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierPlayerChangeEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F953460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierPlayerChangeEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierPlayerChangeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERPLAYERCHANGEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierPlayerChangeEffect) == 0x40, "ModifierPlayerChangeEffect size mismatch");
static_assert(offsetof(ModifierPlayerChangeEffect, MaxDuration) == 0x18, "ModifierPlayerChangeEffect.MaxDuration offset mismatch");
static_assert(offsetof(ModifierPlayerChangeEffect, TargetRendererNames) == 0x20, "ModifierPlayerChangeEffect.TargetRendererNames offset mismatch");
static_assert(offsetof(ModifierPlayerChangeEffect, FloatKeyframes) == 0x28, "ModifierPlayerChangeEffect.FloatKeyframes offset mismatch");
static_assert(offsetof(ModifierPlayerChangeEffect, Vector3Keyframes) == 0x30, "ModifierPlayerChangeEffect.Vector3Keyframes offset mismatch");
static_assert(offsetof(ModifierPlayerChangeEffect, Vector4Keyframes) == 0x38, "ModifierPlayerChangeEffect.Vector4Keyframes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
