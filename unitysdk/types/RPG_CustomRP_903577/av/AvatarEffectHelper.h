#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_AVATAREFFECTHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFB760)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBFCC30)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_HASEFFECT_OFFSET UNITYSDK_OFFSET(0x1EBFB7F0)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EBFB860)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET_2 UNITYSDK_OFFSET(0x1EBFBAB0)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_ISRENDERINVALID_OFFSET UNITYSDK_OFFSET(0x1EBFC810)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDEREFFECT_OFFSET UNITYSDK_OFFSET(0x1EBFC8D0)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDERMATGROUP_OFFSET UNITYSDK_OFFSET(0x1EBFC5D0)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39177u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrawByLightModeCmds = 0x10u;
    static constexpr ::std::size_t kField_m_AfterTransparent = 0x18u;
    static constexpr ::std::size_t kField_m_RenderLayerMask = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_PassTagIDs = 0x6D960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFB760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBFCC30u;
    static constexpr ::std::uintptr_t kRva_HasEffect = 0x1EBFB7F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EBFB860u;
    static constexpr ::std::uintptr_t kRva_m_Execute = 0x1EBFBAB0u;
    static constexpr ::std::uintptr_t kRva_m_IsRenderInvalid = 0x1EBFC810u;
    static constexpr ::std::uintptr_t kRva_m_RenderEffect = 0x1EBFC8D0u;
    static constexpr ::std::uintptr_t kRva_m_RenderMatGroup = 0x1EBFC5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectHelper_TypeDefinitionIndex = 39177u;
#pragma pack(push, 1)
class AvatarEffectHelper : public ::Il2CppObject {
public:
    using DrawCmd = ::RPG::CustomRP::AvatarEffectHelper__DrawCmd;
    ::Il2CppList<::RPG::CustomRP::AvatarEffectHelper__DrawCmd>* m_DrawByLightModeCmds; // 0x10
    ::System::Boolean m_AfterTransparent; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_RenderLayerMask; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_PassTagIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEffectHelper_TypeDefinitionIndex, 0x6D960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBFCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEffect { static constexpr ::std::uintptr_t rva = 0x1EBFB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEffect"; using Fn = Fn_HasEffect; };
    ::System::Boolean HasEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_HASEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_HASEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EBFB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Execute = ::System::Void (*)(void*, ::RPG::CustomRP::AvatarEffectInfo*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Execute { static constexpr ::std::uintptr_t rva = 0x1EBFBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Execute"; using Fn = Fn_m_Execute; };
    ::System::Void m_Execute(::RPG::CustomRP::AvatarEffectInfo* a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::AvatarEffectInfo*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_EXECUTE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsRenderInvalid = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsRenderInvalid { static constexpr ::std::uintptr_t rva = 0x1EBFC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRenderInvalid"; using Fn = Fn_m_IsRenderInvalid; };
    ::System::Boolean m_IsRenderInvalid(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_ISRENDERINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_ISRENDERINVALID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RenderEffect = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::UInt32, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, const ::MethodInfo*);
    struct Hook_m_RenderEffect { static constexpr ::std::uintptr_t rva = 0x1EBFC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RenderEffect"; using Fn = Fn_m_RenderEffect; };
    ::System::Void m_RenderEffect(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Renderer* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::Il2CppArray<::System::Int32>* a5, ::System::UInt32 a6, ::System::Boolean a7, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::UInt32, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_RenderMatGroup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::UInt32, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup*, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, const ::MethodInfo*);
    struct Hook_m_RenderMatGroup { static constexpr ::std::uintptr_t rva = 0x1EBFC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RenderMatGroup"; using Fn = Fn_m_RenderMatGroup; };
    ::System::Void m_RenderMatGroup(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Renderer* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::Boolean a7, ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup* a8, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDERMATGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::UInt32, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup*, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_RENDERMATGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectHelper) == 0x20, "AvatarEffectHelper size mismatch");
static_assert(offsetof(AvatarEffectHelper, m_DrawByLightModeCmds) == 0x10, "AvatarEffectHelper.m_DrawByLightModeCmds offset mismatch");
static_assert(offsetof(AvatarEffectHelper, m_AfterTransparent) == 0x18, "AvatarEffectHelper.m_AfterTransparent offset mismatch");
static_assert(offsetof(AvatarEffectHelper, m_RenderLayerMask) == 0x1C, "AvatarEffectHelper.m_RenderLayerMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
