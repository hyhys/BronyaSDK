#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFF310)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RESET_OFFSET UNITYSDK_OFFSET(0x1EBFEEC0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET UNITYSDK_OFFSET(0x1EBFEFF0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x1EBFF0C0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET_2 UNITYSDK_OFFSET(0x1EBFDC50)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1EBFE300)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_INITRENDER_OFFSET UNITYSDK_OFFSET(0x1EBFEB00)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_ADD_OFFSET UNITYSDK_OFFSET(0x1EBFEC20)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RENDERER_OFFSET UNITYSDK_OFFSET(0x1EBFF300)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET UNITYSDK_OFFSET(0x1EBFF370)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo__Effect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39175u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subMeshCounts = 0x10u;
    static constexpr ::std::size_t kField_rendererEffects = 0x18u;
    static constexpr ::std::size_t kField_renderers = 0x20u;
    static constexpr ::std::size_t kField_effGroup = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFF310u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBFEEC0u;
    static constexpr int kSlot_Reset = 8;
    static constexpr ::std::uintptr_t kRva_Find = 0x1EBFEFF0u;
    static constexpr int kSlot_Find = 5;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1EBFF0C0u;
    static constexpr int kSlot_Remove = 6;
    static constexpr ::std::uintptr_t kRva_Find_2 = 0x1EBFDC50u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1EBFE300u;
    static constexpr ::std::uintptr_t kRva_InitRender = 0x1EBFEB00u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1EBFEC20u;
    static constexpr int kSlot_Add = 7;
    static constexpr ::std::uintptr_t kRva_Renderer = 0x1EBFF300u;
    static constexpr ::std::uintptr_t kRva_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = 0x1EBFF370u;
    static constexpr int kSlot_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectInfo__Effect_TypeDefinitionIndex = 39175u;
#pragma pack(push, 1)
class AvatarEffectInfo__Effect : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* subMeshCounts; // 0x10
    ::Il2CppList<::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*>* rendererEffects; // 0x18
    ::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x20
    ::Il2CppList<::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup*>* effGroup; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBFEEC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Find = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x1EBFEFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::System::Boolean Find(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Find(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1EBFF0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Find_2 = ::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*);
    struct Hook_Find_2 { static constexpr ::std::uintptr_t rva = 0x1EBFDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find_2; };
    ::System::Boolean Find_2(::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_FIND_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1EBFE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Boolean Remove_2(::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRender = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InitRender { static constexpr ::std::uintptr_t rva = 0x1EBFEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRender"; using Fn = Fn_InitRender; };
    ::System::Void InitRender(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_INITRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_INITRENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1EBFEC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Material* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::UnityEngine::Material* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_Renderer = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Renderer { static constexpr ::std::uintptr_t rva = 0x1EBFF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Renderer"; using Fn = Fn_Renderer; };
    ::System::Void Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer { static constexpr ::std::uintptr_t rva = 0x1EBFF370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.CustomRP.AvatarEffectInfo.IAvatarEffect.Renderer"; using Fn = Fn_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer; };
    ::System::Void RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectInfo__Effect) == 0x30, "AvatarEffectInfo__Effect size mismatch");
static_assert(offsetof(AvatarEffectInfo__Effect, subMeshCounts) == 0x10, "AvatarEffectInfo__Effect.subMeshCounts offset mismatch");
static_assert(offsetof(AvatarEffectInfo__Effect, rendererEffects) == 0x18, "AvatarEffectInfo__Effect.rendererEffects offset mismatch");
static_assert(offsetof(AvatarEffectInfo__Effect, renderers) == 0x20, "AvatarEffectInfo__Effect.renderers offset mismatch");
static_assert(offsetof(AvatarEffectInfo__Effect, effGroup) == 0x28, "AvatarEffectInfo__Effect.effGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
