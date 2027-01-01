#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"

#define RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC65170)
#define RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC65240)
#define RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC65300)

namespace RPG::CustomRP {
namespace offsets {
struct RPGGaussianBlurRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39405u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GaussianFilterKernel = 0x28u;
    static constexpr ::std::size_t kField_m_UberProperty = 0x30u;
    static constexpr ::std::size_t kField_m_Uber = 0x38u;
    static constexpr ::std::size_t kField_m_GlobalGaussianBlurTex0 = 0x40u;
    static constexpr ::std::size_t kField_m_LightenTex = 0x44u;
    static constexpr ::std::size_t kField_m_GlobalGaussianBlurTex1 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC65170u;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC65240u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC65300u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGGaussianBlurRenderer_TypeDefinitionIndex = 39405u;
#pragma pack(push, 1)
class RPGGaussianBlurRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::RPG::CustomRP::GaussianFilterKernel* m_GaussianFilterKernel; // 0x28
    ::UnityEngine::MaterialPropertyBlock* m_UberProperty; // 0x30
    ::UnityEngine::Material* m_Uber; // 0x38
    ::System::Int32 m_GlobalGaussianBlurTex0; // 0x40
    ::System::Int32 m_LightenTex; // 0x44
    ::System::Int32 m_GlobalGaussianBlurTex1; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC65170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, ::UnityEngine::MaterialPropertyBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC65240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC65300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGGAUSSIANBLURRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGGaussianBlurRenderer) == 0x50, "RPGGaussianBlurRenderer size mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_GaussianFilterKernel) == 0x28, "RPGGaussianBlurRenderer.m_GaussianFilterKernel offset mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_UberProperty) == 0x30, "RPGGaussianBlurRenderer.m_UberProperty offset mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_Uber) == 0x38, "RPGGaussianBlurRenderer.m_Uber offset mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_GlobalGaussianBlurTex0) == 0x40, "RPGGaussianBlurRenderer.m_GlobalGaussianBlurTex0 offset mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_LightenTex) == 0x44, "RPGGaussianBlurRenderer.m_LightenTex offset mismatch");
static_assert(offsetof(RPGGaussianBlurRenderer, m_GlobalGaussianBlurTex1) == 0x48, "RPGGaussianBlurRenderer.m_GlobalGaussianBlurTex1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
