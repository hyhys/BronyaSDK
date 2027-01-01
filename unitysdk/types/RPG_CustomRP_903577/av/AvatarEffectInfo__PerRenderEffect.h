#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/av/AvatarEffectInfo__EExecutionOrder.h"

#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFF750)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RESET_OFFSET UNITYSDK_OFFSET(0x1EBFF3A0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_FIND_OFFSET UNITYSDK_OFFSET(0x1EBFF4B0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x1EBFF580)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_ADD_OFFSET UNITYSDK_OFFSET(0x1EBFED10)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RENDERER_OFFSET UNITYSDK_OFFSET(0x1EBFF740)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET UNITYSDK_OFFSET(0x1EBFF790)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo__PerRenderEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39174u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effGroup = 0x10u;
    static constexpr ::std::size_t kField_subMeshIndices = 0x18u;
    static constexpr ::std::size_t kField_render = 0x20u;
    static constexpr ::std::size_t kField_subMeshCount = 0x28u;
    static constexpr ::std::size_t kField_ignoreMpb = 0x2Cu;
    static constexpr ::std::size_t kField_eExecutionOrder = 0x30u;
    static constexpr ::std::size_t kField_RLM = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFF750u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBFF3A0u;
    static constexpr int kSlot_Reset = 8;
    static constexpr ::std::uintptr_t kRva_Find = 0x1EBFF4B0u;
    static constexpr int kSlot_Find = 5;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1EBFF580u;
    static constexpr int kSlot_Remove = 6;
    static constexpr ::std::uintptr_t kRva_Add = 0x1EBFED10u;
    static constexpr int kSlot_Add = 7;
    static constexpr ::std::uintptr_t kRva_Renderer = 0x1EBFF740u;
    static constexpr ::std::uintptr_t kRva_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = 0x1EBFF790u;
    static constexpr int kSlot_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectInfo__PerRenderEffect_TypeDefinitionIndex = 39174u;
#pragma pack(push, 1)
class AvatarEffectInfo__PerRenderEffect : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup*>* effGroup; // 0x10
    ::Il2CppArray<::System::Int32>* subMeshIndices; // 0x18
    ::UnityEngine::Renderer* render; // 0x20
    ::System::Int32 subMeshCount; // 0x28
    ::System::Boolean ignoreMpb; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder eExecutionOrder; // 0x30
    ::System::UInt32 RLM; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBFF3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Find = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x1EBFF4B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::System::Boolean Find(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_FIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Find(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1EBFF580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1EBFED10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Material* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::UnityEngine::Material* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_Renderer = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Renderer { static constexpr ::std::uintptr_t rva = 0x1EBFF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Renderer"; using Fn = Fn_Renderer; };
    ::System::Void Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer { static constexpr ::std::uintptr_t rva = 0x1EBFF790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.CustomRP.AvatarEffectInfo.IAvatarEffect.Renderer"; using Fn = Fn_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer; };
    ::System::Void RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData**, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREFFECT_RPG_CUSTOMRP_AVATAREFFECTINFO_IAVATAREFFECT_RENDERER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_CustomRP_AvatarEffectInfo_IAvatarEffect_Renderer(::RPG::CustomRP::CRPRendererData** a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectInfo__PerRenderEffect) == 0x38, "AvatarEffectInfo__PerRenderEffect size mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, effGroup) == 0x10, "AvatarEffectInfo__PerRenderEffect.effGroup offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, subMeshIndices) == 0x18, "AvatarEffectInfo__PerRenderEffect.subMeshIndices offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, render) == 0x20, "AvatarEffectInfo__PerRenderEffect.render offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, subMeshCount) == 0x28, "AvatarEffectInfo__PerRenderEffect.subMeshCount offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, ignoreMpb) == 0x2C, "AvatarEffectInfo__PerRenderEffect.ignoreMpb offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, eExecutionOrder) == 0x30, "AvatarEffectInfo__PerRenderEffect.eExecutionOrder offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRenderEffect, RLM) == 0x34, "AvatarEffectInfo__PerRenderEffect.RLM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
