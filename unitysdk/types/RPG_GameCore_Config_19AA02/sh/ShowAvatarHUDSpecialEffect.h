#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90270)
#define RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB90240)
#define RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB90280)

namespace RPG::GameCore {
namespace offsets {
struct ShowAvatarHUDSpecialEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24005u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EffectPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_UITextNodes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB90270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB90240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB90280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowAvatarHUDSpecialEffect_TypeDefinitionIndex = 24005u;
#pragma pack(push, 1)
class ShowAvatarHUDSpecialEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* EffectPrefabPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::UITextNode*>* UITextNodes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB90270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAvatarHUDSpecialEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB90240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowAvatarHUDSpecialEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAvatarHUDSpecialEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAvatarHUDSpecialEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB90280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowAvatarHUDSpecialEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAvatarHUDSpecialEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWAVATARHUDSPECIALEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowAvatarHUDSpecialEffect) == 0x30, "ShowAvatarHUDSpecialEffect size mismatch");
static_assert(offsetof(ShowAvatarHUDSpecialEffect, TargetType) == 0x18, "ShowAvatarHUDSpecialEffect.TargetType offset mismatch");
static_assert(offsetof(ShowAvatarHUDSpecialEffect, EffectPrefabPath) == 0x20, "ShowAvatarHUDSpecialEffect.EffectPrefabPath offset mismatch");
static_assert(offsetof(ShowAvatarHUDSpecialEffect, UITextNodes) == 0x28, "ShowAvatarHUDSpecialEffect.UITextNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
