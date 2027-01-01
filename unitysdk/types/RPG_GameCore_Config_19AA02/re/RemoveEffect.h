#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REMOVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA74E90)
#define RPG_GAMECORE_REMOVEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA74E40)
#define RPG_GAMECORE_REMOVEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA74EB0)

namespace RPG::GameCore {
namespace offsets {
struct RemoveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23956u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EffectPathKey = 0x20u;
    static constexpr ::std::size_t kField_EffectPath = 0x28u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x30u;
    static constexpr ::std::size_t kField_AttachPointName = 0x38u;
    static constexpr ::std::size_t kField_Flags = 0x40u;
    static constexpr ::std::size_t kField_Unbind = 0x48u;
    static constexpr ::std::size_t kField_IsNeedFadeOut = 0x49u;
    static constexpr ::std::size_t kField_ForceImmediateFadeOut = 0x4Au;
    static constexpr ::std::size_t kField_FadeOutRegionStart = 0x4Cu;
    static constexpr ::std::size_t kField_FadeOutRegionEnd = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA74E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA74E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA74EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveEffect_TypeDefinitionIndex = 23956u;
#pragma pack(push, 1)
class RemoveEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* EffectPathKey; // 0x20
    ::System::String* EffectPath; // 0x28
    ::System::String* UniqueEffectName; // 0x30
    ::System::String* AttachPointName; // 0x38
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flags; // 0x40
    ::System::Boolean Unbind; // 0x48
    ::System::Boolean IsNeedFadeOut; // 0x49
    ::System::Boolean ForceImmediateFadeOut; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::Single FadeOutRegionStart; // 0x4C
    ::System::Single FadeOutRegionEnd; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA74E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA74E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA74EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveEffect) == 0x58, "RemoveEffect size mismatch");
static_assert(offsetof(RemoveEffect, TargetType) == 0x18, "RemoveEffect.TargetType offset mismatch");
static_assert(offsetof(RemoveEffect, EffectPathKey) == 0x20, "RemoveEffect.EffectPathKey offset mismatch");
static_assert(offsetof(RemoveEffect, EffectPath) == 0x28, "RemoveEffect.EffectPath offset mismatch");
static_assert(offsetof(RemoveEffect, UniqueEffectName) == 0x30, "RemoveEffect.UniqueEffectName offset mismatch");
static_assert(offsetof(RemoveEffect, AttachPointName) == 0x38, "RemoveEffect.AttachPointName offset mismatch");
static_assert(offsetof(RemoveEffect, Flags) == 0x40, "RemoveEffect.Flags offset mismatch");
static_assert(offsetof(RemoveEffect, Unbind) == 0x48, "RemoveEffect.Unbind offset mismatch");
static_assert(offsetof(RemoveEffect, IsNeedFadeOut) == 0x49, "RemoveEffect.IsNeedFadeOut offset mismatch");
static_assert(offsetof(RemoveEffect, ForceImmediateFadeOut) == 0x4A, "RemoveEffect.ForceImmediateFadeOut offset mismatch");
static_assert(offsetof(RemoveEffect, FadeOutRegionStart) == 0x4C, "RemoveEffect.FadeOutRegionStart offset mismatch");
static_assert(offsetof(RemoveEffect, FadeOutRegionEnd) == 0x50, "RemoveEffect.FadeOutRegionEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
