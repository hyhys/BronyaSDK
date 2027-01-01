#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA86380)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_GET_ISEFFECT_OFFSET UNITYSDK_OFFSET(0xFA807E0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA864A0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_LOAD_OFFSET UNITYSDK_OFFSET(0xFA866E0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_APPLY_OFFSET UNITYSDK_OFFSET(0xFA86850)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_OFFSET UNITYSDK_OFFSET(0xFA83B30)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_REMOVE_OFFSET UNITYSDK_OFFSET(0xFA86F90)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_RESETSPRINGBONE_OFFSET UNITYSDK_OFFSET(0xFA87340)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_SETANIMATORSPEED_OFFSET UNITYSDK_OFFSET(0xFA87550)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_B_12_0_OFFSET UNITYSDK_OFFSET(0xFA875D0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__OutfitPart_PendantInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59567u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GoInstance = 0x10u;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_EffectFollow = 0x28u;
    static constexpr ::std::size_t kField_PrefabAsset = 0x30u;
    static constexpr ::std::size_t kField_EffectParams = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA86380u;
    static constexpr ::std::uintptr_t kRva_get_IsEffect = 0xFA807E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA864A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Load = 0xFA866E0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xFA86850u;
    static constexpr ::std::uintptr_t kRva_PostApply = 0xFA83B30u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xFA86F90u;
    static constexpr ::std::uintptr_t kRva_ResetSpringBone = 0xFA87340u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorSpeed = 0xFA87550u;
    static constexpr ::std::uintptr_t kRva_m_PostApply_b_u_12_0 = 0xFA875D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent__OutfitPart_PendantInstance_TypeDefinitionIndex = 59567u;
#pragma pack(push, 1)
class CharacterOutfitComponent__OutfitPart_PendantInstance : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* GoInstance; // 0x10
    ::UnityEngine::Animator* Animator; // 0x18
    ::RPG::GameCore::CharacterOutfitPendant* Config; // 0x20
    ::RPG::Client::MonoEffectPluginFollow* EffectFollow; // 0x28
    ::Il2CppObject* PrefabAsset; // 0x30
    ::RPG::Client::TriggerEffectParamsRef EffectParams; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPendant*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA86380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CharacterOutfitPendant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPendant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEffect { static constexpr ::std::uintptr_t rva = 0xFA807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEffect"; using Fn = Fn_get_IsEffect; };
    ::System::Boolean get_IsEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_GET_ISEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_GET_ISEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA864A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xFA866E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xFA86850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PostApply = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*);
    struct Hook_PostApply { static constexpr ::std::uintptr_t rva = 0xFA83B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostApply"; using Fn = Fn_PostApply; };
    ::System::Void PostApply(::UnityEngine::Transform* a1, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xFA86F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_REMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetSpringBone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetSpringBone { static constexpr ::std::uintptr_t rva = 0xFA87340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSpringBone"; using Fn = Fn_ResetSpringBone; };
    ::System::Void ResetSpringBone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_RESETSPRINGBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_RESETSPRINGBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimatorSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimatorSpeed { static constexpr ::std::uintptr_t rva = 0xFA87550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorSpeed"; using Fn = Fn_SetAnimatorSpeed; };
    ::System::Void SetAnimatorSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_SETANIMATORSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_SETANIMATORSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostApply_b_u_12_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_PostApply_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xFA875D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostApply>b__12_0"; using Fn = Fn_m_PostApply_b_u_12_0; };
    ::System::Void m_PostApply_b_u_12_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_PENDANTINSTANCE_POSTAPPLY_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent__OutfitPart_PendantInstance) == 0x48, "CharacterOutfitComponent__OutfitPart_PendantInstance size mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, GoInstance) == 0x10, "CharacterOutfitComponent__OutfitPart_PendantInstance.GoInstance offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, Animator) == 0x18, "CharacterOutfitComponent__OutfitPart_PendantInstance.Animator offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, Config) == 0x20, "CharacterOutfitComponent__OutfitPart_PendantInstance.Config offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, EffectFollow) == 0x28, "CharacterOutfitComponent__OutfitPart_PendantInstance.EffectFollow offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, PrefabAsset) == 0x30, "CharacterOutfitComponent__OutfitPart_PendantInstance.PrefabAsset offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_PendantInstance, EffectParams) == 0x38, "CharacterOutfitComponent__OutfitPart_PendantInstance.EffectParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
