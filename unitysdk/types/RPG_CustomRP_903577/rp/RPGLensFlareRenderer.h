#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC66CD0)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC691B0)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC66CF0)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC66D00)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLAREPROB_OFFSET UNITYSDK_OFFSET(0x1EC66D60)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLARE_OFFSET UNITYSDK_OFFSET(0x1EC67C20)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_GETDUMMYLENSFLARETEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC68990)
#define RPG_CUSTOMRP_RPGLENSFLARERENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC689A0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensFlareRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39412u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LensFlareMat = 0x28u;
    static constexpr ::std::size_t kField_m_RTCreated = 0x30u;
    static constexpr ::std::uint32_t kStatic_s_LensFlareTargets = 0x3920u;
    static constexpr ::std::uint32_t kStatic_m_LF_FSD_KEY = 0x3928u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC66CD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC691B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC66CF0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC66D00u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_m_RenderLensFlareProb = 0x1EC66D60u;
    static constexpr ::std::uintptr_t kRva_m_RenderLensFlare = 0x1EC67C20u;
    static constexpr ::std::uintptr_t kRva_GetDummyLensFlareTexture = 0x1EC68990u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC689A0u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensFlareRenderer_TypeDefinitionIndex = 39412u;
#pragma pack(push, 1)
class RPGLensFlareRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::UnityEngine::Material* m_LensFlareMat; // 0x28
    ::System::Boolean m_RTCreated; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::LensFlareTarget*>** StaticGet_s_LensFlareTargets() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::LensFlareTarget*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGLensFlareRenderer_TypeDefinitionIndex, 0x3920u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_LF_FSD_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGLensFlareRenderer_TypeDefinitionIndex, 0x3928u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC66CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC66CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC66D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_RenderLensFlareProb = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::CustomRP::LensFlareTarget*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_RenderLensFlareProb { static constexpr ::std::uintptr_t rva = 0x1EC66D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RenderLensFlareProb"; using Fn = Fn_m_RenderLensFlareProb; };
    ::System::Void m_RenderLensFlareProb(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::CustomRP::LensFlareTarget* a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLAREPROB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::CustomRP::LensFlareTarget*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLAREPROB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_RenderLensFlare = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::CustomRP::LensFlareTarget*, const ::MethodInfo*);
    struct Hook_m_RenderLensFlare { static constexpr ::std::uintptr_t rva = 0x1EC67C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RenderLensFlare"; using Fn = Fn_m_RenderLensFlare; };
    ::System::Void m_RenderLensFlare(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::CustomRP::LensFlareTarget* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::CustomRP::LensFlareTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_RENDERLENSFLARE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDummyLensFlareTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_GetDummyLensFlareTexture { static constexpr ::std::uintptr_t rva = 0x1EC68990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDummyLensFlareTexture"; using Fn = Fn_GetDummyLensFlareTexture; };
    static ::UnityEngine::Texture2D* GetDummyLensFlareTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_GETDUMMYLENSFLARETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_GETDUMMYLENSFLARETEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC689A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSFLARERENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSFLARERENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensFlareRenderer) == 0x38, "RPGLensFlareRenderer size mismatch");
static_assert(offsetof(RPGLensFlareRenderer, m_LensFlareMat) == 0x28, "RPGLensFlareRenderer.m_LensFlareMat offset mismatch");
static_assert(offsetof(RPGLensFlareRenderer, m_RTCreated) == 0x30, "RPGLensFlareRenderer.m_RTCreated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
