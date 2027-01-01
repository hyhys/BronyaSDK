#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"

#define RPG_CUSTOMRP_RPGBLOOMRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4C0C0)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC4C7A0)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_SETUPBLOOMTEX_OFFSET UNITYSDK_OFFSET(0x1EC4C820)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC4C970)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_INITPYRAMIDS_OFFSET UNITYSDK_OFFSET(0x1EC4CA50)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_INITUVTRANSANDCLAMP_OFFSET UNITYSDK_OFFSET(0x1EC4F480)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_EXTRACTBRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x1EC4F5A0)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_TEXTUREMODE_OFFSET UNITYSDK_OFFSET(0x1EC50190)
#define RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_ATLASMODE_OFFSET UNITYSDK_OFFSET(0x1EC4D250)

namespace RPG::CustomRP {
namespace offsets {
struct RPGBloomRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39380u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UberMat = 0x28u;
    static constexpr ::std::size_t kField_m_UVClamp = 0x30u;
    static constexpr ::std::size_t kField_m_Pyramids = 0x38u;
    static constexpr ::std::size_t kField_m_UVTrans = 0x40u;
    static constexpr ::std::size_t kField_m_GaussianFilterKernel = 0x48u;
    static constexpr ::std::size_t kField_m_BrightnessTex = 0x50u;
    static constexpr ::std::size_t kField_m_UberSheet = 0x58u;
    static constexpr ::std::size_t kField_m_BloomAtlasTexTmp = 0x60u;
    static constexpr ::std::size_t kField_m_BrightIndex = 0x98u;
    static constexpr ::std::size_t kField_m_BloomAtlasTex = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4C0C0u;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC4C7A0u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_SetupBloomTex = 0x1EC4C820u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC4C970u;
    static constexpr int kSlot_InnerExecute = 9;
    static constexpr ::std::uintptr_t kRva_InitPyramids = 0x1EC4CA50u;
    static constexpr ::std::uintptr_t kRva_InitUVTransAndClamp = 0x1EC4F480u;
    static constexpr ::std::uintptr_t kRva_Render_ExtractBrightness = 0x1EC4F5A0u;
    static constexpr ::std::uintptr_t kRva_Render_TextureMode = 0x1EC50190u;
    static constexpr ::std::uintptr_t kRva_Render_AtlasMode = 0x1EC4D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGBloomRenderer_TypeDefinitionIndex = 39380u;
#pragma pack(push, 1)
class RPGBloomRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    using Pyramid = ::RPG::CustomRP::RPGBloomRenderer__Pyramid;
    ::UnityEngine::Material* m_UberMat; // 0x28
    ::Il2CppArray<::UnityEngine::Vector4>* m_UVClamp; // 0x30
    ::Il2CppArray<::RPG::CustomRP::RPGBloomRenderer__Pyramid*>* m_Pyramids; // 0x38
    ::Il2CppArray<::UnityEngine::Vector4>* m_UVTrans; // 0x40
    ::RPG::CustomRP::GaussianFilterKernel* m_GaussianFilterKernel; // 0x48
    ::Il2CppArray<::RPG::CustomRP::RTIDHandle>* m_BrightnessTex; // 0x50
    ::UnityEngine::MaterialPropertyBlock* m_UberSheet; // 0x58
    ::RPG::CustomRP::RTIDHandle m_BloomAtlasTexTmp; // 0x60
    ::System::Int32 m_BrightIndex; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::CustomRP::RTIDHandle m_BloomAtlasTex; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, ::UnityEngine::MaterialPropertyBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC4C7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetupBloomTex = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetupBloomTex { static constexpr ::std::uintptr_t rva = 0x1EC4C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBloomTex"; using Fn = Fn_SetupBloomTex; };
    ::System::Void SetupBloomTex(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_SETUPBLOOMTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_SETUPBLOOMTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC4C970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_InitPyramids = ::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*);
    struct Hook_InitPyramids { static constexpr ::std::uintptr_t rva = 0x1EC4CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPyramids"; using Fn = Fn_InitPyramids; };
    ::System::Void InitPyramids(::RPG::CustomRP::RPGBloom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_INITPYRAMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGBloom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_INITPYRAMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitUVTransAndClamp = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitUVTransAndClamp { static constexpr ::std::uintptr_t rva = 0x1EC4F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUVTransAndClamp"; using Fn = Fn_InitUVTransAndClamp; };
    ::System::Void InitUVTransAndClamp(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_INITUVTRANSANDCLAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_INITUVTRANSANDCLAMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Render_ExtractBrightness = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Render_ExtractBrightness { static constexpr ::std::uintptr_t rva = 0x1EC4F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render_ExtractBrightness"; using Fn = Fn_Render_ExtractBrightness; };
    ::System::Void Render_ExtractBrightness(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGBloom* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_EXTRACTBRIGHTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_EXTRACTBRIGHTNESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Render_TextureMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Render_TextureMode { static constexpr ::std::uintptr_t rva = 0x1EC50190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render_TextureMode"; using Fn = Fn_Render_TextureMode; };
    ::System::Void Render_TextureMode(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGBloom* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_TEXTUREMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_TEXTUREMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Render_AtlasMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Render_AtlasMode { static constexpr ::std::uintptr_t rva = 0x1EC4D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render_AtlasMode"; using Fn = Fn_Render_AtlasMode; };
    ::System::Void Render_AtlasMode(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGBloom* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_ATLASMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGBloom*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLOOMRENDERER_RENDER_ATLASMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGBloomRenderer) == 0xD8, "RPGBloomRenderer size mismatch");
static_assert(offsetof(RPGBloomRenderer, m_UberMat) == 0x28, "RPGBloomRenderer.m_UberMat offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_UVClamp) == 0x30, "RPGBloomRenderer.m_UVClamp offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_Pyramids) == 0x38, "RPGBloomRenderer.m_Pyramids offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_UVTrans) == 0x40, "RPGBloomRenderer.m_UVTrans offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_GaussianFilterKernel) == 0x48, "RPGBloomRenderer.m_GaussianFilterKernel offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_BrightnessTex) == 0x50, "RPGBloomRenderer.m_BrightnessTex offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_UberSheet) == 0x58, "RPGBloomRenderer.m_UberSheet offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_BloomAtlasTexTmp) == 0x60, "RPGBloomRenderer.m_BloomAtlasTexTmp offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_BrightIndex) == 0x98, "RPGBloomRenderer.m_BrightIndex offset mismatch");
static_assert(offsetof(RPGBloomRenderer, m_BloomAtlasTex) == 0xA0, "RPGBloomRenderer.m_BloomAtlasTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
