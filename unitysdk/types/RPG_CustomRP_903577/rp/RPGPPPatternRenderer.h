#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"

#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC6B6A0)
#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC6B6C0)
#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x1EC6B700)
#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETISOUTPUTTORT_OFFSET UNITYSDK_OFFSET(0x1EC6B710)
#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETPARAM_OFFSET UNITYSDK_OFFSET(0x1EC6B720)
#define RPG_CUSTOMRP_RPGPPPATTERNRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC6DBC0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGPPPatternRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39426u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PatternMat = 0x28u;
    static constexpr ::std::size_t kField_settings = 0x30u;
    static constexpr ::std::size_t kField_m_RenderTarget = 0x38u;
    static constexpr ::std::size_t kField_isRenderToRT = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC6B6A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC6B6C0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_setRenderTarget = 0x1EC6B700u;
    static constexpr ::std::uintptr_t kRva_setIsOutputToRT = 0x1EC6B710u;
    static constexpr ::std::uintptr_t kRva_setParam = 0x1EC6B720u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC6DBC0u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGPPPatternRenderer_TypeDefinitionIndex = 39426u;
#pragma pack(push, 1)
class RPGPPPatternRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::UnityEngine::Material* m_PatternMat; // 0x28
    ::RPG::CustomRP::RPGPPPattern* settings; // 0x30
    ::System::Int32 m_RenderTarget; // 0x38
    ::System::Boolean isRenderToRT; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC6B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC6B6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_setRenderTarget = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_setRenderTarget { static constexpr ::std::uintptr_t rva = 0x1EC6B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setRenderTarget"; using Fn = Fn_setRenderTarget; };
    ::System::Void setRenderTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setIsOutputToRT = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setIsOutputToRT { static constexpr ::std::uintptr_t rva = 0x1EC6B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setIsOutputToRT"; using Fn = Fn_setIsOutputToRT; };
    ::System::Void setIsOutputToRT(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETISOUTPUTTORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETISOUTPUTTORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_setParam { static constexpr ::std::uintptr_t rva = 0x1EC6B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setParam"; using Fn = Fn_setParam; };
    ::System::Void setParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_SETPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC6DBC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERNRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERNRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGPPPatternRenderer) == 0x40, "RPGPPPatternRenderer size mismatch");
static_assert(offsetof(RPGPPPatternRenderer, m_PatternMat) == 0x28, "RPGPPPatternRenderer.m_PatternMat offset mismatch");
static_assert(offsetof(RPGPPPatternRenderer, settings) == 0x30, "RPGPPPatternRenderer.settings offset mismatch");
static_assert(offsetof(RPGPPPatternRenderer, m_RenderTarget) == 0x38, "RPGPPPatternRenderer.m_RenderTarget offset mismatch");
static_assert(offsetof(RPGPPPatternRenderer, isRenderToRT) == 0x3C, "RPGPPPatternRenderer.isRenderToRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
