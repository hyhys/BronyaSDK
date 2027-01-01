#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/av/AvatarEffectInfo__EExecutionOrder.h"

#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_CTOR_OFFSET UNITYSDK_OFFSET(0xD91FF60)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_GET_MATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xD91DD40)

namespace RPG::Client {
namespace offsets {
struct AvatarEffectRendererBehavior__AvatarEffectMat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73427u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Material = 0x10u;
    static constexpr ::std::size_t kField_PassIds = 0x18u;
    static constexpr ::std::size_t kField_Targets = 0x20u;
    static constexpr ::std::size_t kField_ExecutionOrder = 0x28u;
    static constexpr ::std::size_t kField_AfterTransparent = 0x2Cu;
    static constexpr ::std::size_t kField_IgnoreMPB = 0x2Du;
    static constexpr ::std::size_t kField_DrawMeshMode = 0x2Eu;
    static constexpr ::std::size_t kField_RenderingLayerMask = 0x30u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91FF60u;
    static constexpr ::std::uintptr_t kRva_get_MaterialInstance = 0xD91DD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectRendererBehavior__AvatarEffectMat_TypeDefinitionIndex = 73427u;
#pragma pack(push, 1)
class AvatarEffectRendererBehavior__AvatarEffectMat : public ::Il2CppObject {
public:
    ::UnityEngine::Material* Material; // 0x10
    ::Il2CppArray<::System::Int32>* PassIds; // 0x18
    ::Il2CppArray<::RPG::Client::TAUtils::RendererSlots*>* Targets; // 0x20
    ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder ExecutionOrder; // 0x28
    ::System::Boolean AfterTransparent; // 0x2C
    ::System::Boolean IgnoreMPB; // 0x2D
    ::System::Boolean DrawMeshMode; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::UInt32 RenderingLayerMask; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Material* m_MaterialInstance; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialInstance = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialInstance { static constexpr ::std::uintptr_t rva = 0xD91DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialInstance"; using Fn = Fn_get_MaterialInstance; };
    ::UnityEngine::Material* get_MaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_GET_MATERIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_AVATAREFFECTMAT_GET_MATERIALINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectRendererBehavior__AvatarEffectMat) == 0x40, "AvatarEffectRendererBehavior__AvatarEffectMat size mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, Material) == 0x10, "AvatarEffectRendererBehavior__AvatarEffectMat.Material offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, PassIds) == 0x18, "AvatarEffectRendererBehavior__AvatarEffectMat.PassIds offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, Targets) == 0x20, "AvatarEffectRendererBehavior__AvatarEffectMat.Targets offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, ExecutionOrder) == 0x28, "AvatarEffectRendererBehavior__AvatarEffectMat.ExecutionOrder offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, AfterTransparent) == 0x2C, "AvatarEffectRendererBehavior__AvatarEffectMat.AfterTransparent offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, IgnoreMPB) == 0x2D, "AvatarEffectRendererBehavior__AvatarEffectMat.IgnoreMPB offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, DrawMeshMode) == 0x2E, "AvatarEffectRendererBehavior__AvatarEffectMat.DrawMeshMode offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, RenderingLayerMask) == 0x30, "AvatarEffectRendererBehavior__AvatarEffectMat.RenderingLayerMask offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior__AvatarEffectMat, m_MaterialInstance) == 0x38, "AvatarEffectRendererBehavior__AvatarEffectMat.m_MaterialInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
