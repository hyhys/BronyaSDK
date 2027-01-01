#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"

#define RPG_CUSTOMRP_MOTIONBLURRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC46FE0)
#define RPG_CUSTOMRP_MOTIONBLURRENDERER_SETUPOUTPUTRT_OFFSET UNITYSDK_OFFSET(0x1EC471D0)
#define RPG_CUSTOMRP_MOTIONBLURRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC47200)
#define RPG_CUSTOMRP_MOTIONBLURRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC47370)

namespace RPG::CustomRP {
namespace offsets {
struct MotionBlurRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39422u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MotionBlurMaterial = 0x28u;
    static constexpr ::std::size_t kField_m_VelocityTileMax = 0x30u;
    static constexpr ::std::size_t kField_m_Veloctiy = 0x68u;
    static constexpr ::std::size_t kField_m_VelocityTileMaxHorizontal = 0xA0u;
    static constexpr ::std::size_t kField_m_VelocityTileNeighborMax = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC46FE0u;
    static constexpr ::std::uintptr_t kRva_SetupOutputRT = 0x1EC471D0u;
    static constexpr int kSlot_SetupOutputRT = 5;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC47200u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC47370u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MotionBlurRenderer_TypeDefinitionIndex = 39422u;
#pragma pack(push, 1)
class MotionBlurRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    using MotionBlurPass = ::RPG::CustomRP::MotionBlurRenderer__MotionBlurPass;
    ::UnityEngine::Material* m_MotionBlurMaterial; // 0x28
    ::RPG::CustomRP::RTIDHandle m_VelocityTileMax; // 0x30
    ::RPG::CustomRP::RTIDHandle m_Veloctiy; // 0x68
    ::RPG::CustomRP::RTIDHandle m_VelocityTileMaxHorizontal; // 0xA0
    ::RPG::CustomRP::RTIDHandle m_VelocityTileNeighborMax; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC46FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MOTIONBLURRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MOTIONBLURRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupOutputRT = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SetupOutputRT { static constexpr ::std::uintptr_t rva = 0x1EC471D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupOutputRT"; using Fn = Fn_SetupOutputRT; };
    ::System::Void SetupOutputRT(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MOTIONBLURRENDERER_SETUPOUTPUTRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MOTIONBLURRENDERER_SETUPOUTPUTRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupOutputRT(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC47200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MOTIONBLURRENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MOTIONBLURRENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC47370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MOTIONBLURRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MOTIONBLURRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MotionBlurRenderer) == 0x110, "MotionBlurRenderer size mismatch");
static_assert(offsetof(MotionBlurRenderer, m_MotionBlurMaterial) == 0x28, "MotionBlurRenderer.m_MotionBlurMaterial offset mismatch");
static_assert(offsetof(MotionBlurRenderer, m_VelocityTileMax) == 0x30, "MotionBlurRenderer.m_VelocityTileMax offset mismatch");
static_assert(offsetof(MotionBlurRenderer, m_Veloctiy) == 0x68, "MotionBlurRenderer.m_Veloctiy offset mismatch");
static_assert(offsetof(MotionBlurRenderer, m_VelocityTileMaxHorizontal) == 0xA0, "MotionBlurRenderer.m_VelocityTileMaxHorizontal offset mismatch");
static_assert(offsetof(MotionBlurRenderer, m_VelocityTileNeighborMax) == 0xD8, "MotionBlurRenderer.m_VelocityTileNeighborMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
