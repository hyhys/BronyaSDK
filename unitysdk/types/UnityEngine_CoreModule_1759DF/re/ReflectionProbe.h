#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_REFLECTIONPROBE_CTOR_OFFSET UNITYSDK_OFFSET(0x215BF860)
#define UNITYENGINE_REFLECTIONPROBE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x215BEEF0)
#define UNITYENGINE_REFLECTIONPROBE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x215BEF00)
#define UNITYENGINE_REFLECTIONPROBE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x215BEF10)
#define UNITYENGINE_REFLECTIONPROBE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x215BEF70)
#define UNITYENGINE_REFLECTIONPROBE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x215BEF90)
#define UNITYENGINE_REFLECTIONPROBE_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x215BEFF0)
#define UNITYENGINE_REFLECTIONPROBE_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215BF010)
#define UNITYENGINE_REFLECTIONPROBE_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215BF020)
#define UNITYENGINE_REFLECTIONPROBE_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215BF030)
#define UNITYENGINE_REFLECTIONPROBE_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215BF040)
#define UNITYENGINE_REFLECTIONPROBE_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x215BF050)
#define UNITYENGINE_REFLECTIONPROBE_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x215BF060)
#define UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x215BF070)
#define UNITYENGINE_REFLECTIONPROBE_GET_HDR_OFFSET UNITYSDK_OFFSET(0x215BF0D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_HDR_OFFSET UNITYSDK_OFFSET(0x215BF0E0)
#define UNITYENGINE_REFLECTIONPROBE_GET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x215BF0F0)
#define UNITYENGINE_REFLECTIONPROBE_SET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x215BF100)
#define UNITYENGINE_REFLECTIONPROBE_GET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0x215BF110)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0x215BF120)
#define UNITYENGINE_REFLECTIONPROBE_GET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x215BF130)
#define UNITYENGINE_REFLECTIONPROBE_SET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x215BF140)
#define UNITYENGINE_REFLECTIONPROBE_GET_CLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x215BF150)
#define UNITYENGINE_REFLECTIONPROBE_SET_CLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x215BF160)
#define UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x215BF170)
#define UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x215BF1C0)
#define UNITYENGINE_REFLECTIONPROBE_GET_BLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x215BF1E0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x215BF1F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_BOXPROJECTION_OFFSET UNITYSDK_OFFSET(0x215BF200)
#define UNITYENGINE_REFLECTIONPROBE_SET_BOXPROJECTION_OFFSET UNITYSDK_OFFSET(0x215BF210)
#define UNITYENGINE_REFLECTIONPROBE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x215BF220)
#define UNITYENGINE_REFLECTIONPROBE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x215BF230)
#define UNITYENGINE_REFLECTIONPROBE_GET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x215BF240)
#define UNITYENGINE_REFLECTIONPROBE_SET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x215BF250)
#define UNITYENGINE_REFLECTIONPROBE_GET_REFRESHMODE_OFFSET UNITYSDK_OFFSET(0x215BF260)
#define UNITYENGINE_REFLECTIONPROBE_SET_REFRESHMODE_OFFSET UNITYSDK_OFFSET(0x215BF270)
#define UNITYENGINE_REFLECTIONPROBE_GET_TIMESLICINGMODE_OFFSET UNITYSDK_OFFSET(0x215BF280)
#define UNITYENGINE_REFLECTIONPROBE_SET_TIMESLICINGMODE_OFFSET UNITYSDK_OFFSET(0x215BF290)
#define UNITYENGINE_REFLECTIONPROBE_GET_BAKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2A0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BAKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2B0)
#define UNITYENGINE_REFLECTIONPROBE_GET_CUSTOMBAKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2C0)
#define UNITYENGINE_REFLECTIONPROBE_SET_CUSTOMBAKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2D0)
#define UNITYENGINE_REFLECTIONPROBE_GET_REALTIMETEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2E0)
#define UNITYENGINE_REFLECTIONPROBE_SET_REALTIMETEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF2F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF300)
#define UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_OFFSET UNITYSDK_OFFSET(0x215BF310)
#define UNITYENGINE_REFLECTIONPROBE_RESET_OFFSET UNITYSDK_OFFSET(0x215BF360)
#define UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET UNITYSDK_OFFSET(0x215BF370)
#define UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET_2 UNITYSDK_OFFSET(0x215BF3A0)
#define UNITYENGINE_REFLECTIONPROBE_ISFINISHEDRENDERING_OFFSET UNITYSDK_OFFSET(0x215BF3E0)
#define UNITYENGINE_REFLECTIONPROBE_SCHEDULERENDER_OFFSET UNITYSDK_OFFSET(0x215BF3D0)
#define UNITYENGINE_REFLECTIONPROBE_BLENDCUBEMAP_OFFSET UNITYSDK_OFFSET(0x215BF3F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_MINBAKEDCUBEMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x215BF400)
#define UNITYENGINE_REFLECTIONPROBE_GET_MAXBAKEDCUBEMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x215BF410)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_OFFSET UNITYSDK_OFFSET(0x215BF420)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTURE_OFFSET UNITYSDK_OFFSET(0x215BF460)
#define UNITYENGINE_REFLECTIONPROBE_ADD_REFLECTIONPROBECHANGED_OFFSET UNITYSDK_OFFSET(0x215BF470)
#define UNITYENGINE_REFLECTIONPROBE_REMOVE_REFLECTIONPROBECHANGED_OFFSET UNITYSDK_OFFSET(0x215BF520)
#define UNITYENGINE_REFLECTIONPROBE_ADD_DEFAULTREFLECTIONSET_OFFSET UNITYSDK_OFFSET(0x215BF5D0)
#define UNITYENGINE_REFLECTIONPROBE_REMOVE_DEFAULTREFLECTIONSET_OFFSET UNITYSDK_OFFSET(0x215BF680)
#define UNITYENGINE_REFLECTIONPROBE_CALLREFLECTIONPROBEEVENT_OFFSET UNITYSDK_OFFSET(0x215BF730)
#define UNITYENGINE_REFLECTIONPROBE_CALLSETDEFAULTREFLECTION_OFFSET UNITYSDK_OFFSET(0x215BF760)
#define UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET UNITYSDK_OFFSET(0x215BF790)
#define UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET_2 UNITYSDK_OFFSET(0x215BF7A0)
#define UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215BF800)
#define UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET UNITYSDK_OFFSET(0x215BF810)
#define UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDEBUGDATA_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215BF820)
#define UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET_2 UNITYSDK_OFFSET(0x215BF830)
#define UNITYENGINE_REFLECTIONPROBE_SETGLOBALPROBE_OFFSET UNITYSDK_OFFSET(0x215BF840)
#define UNITYENGINE_REFLECTIONPROBE_SETNULLGLOBALPROBE_OFFSET UNITYSDK_OFFSET(0x215BF850)
#define UNITYENGINE_REFLECTIONPROBE_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BEF60)
#define UNITYENGINE_REFLECTIONPROBE_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BEF80)
#define UNITYENGINE_REFLECTIONPROBE_GET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BEFE0)
#define UNITYENGINE_REFLECTIONPROBE_SET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF000)
#define UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF0C0)
#define UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF1B0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF1D0)
#define UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF350)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BF450)

namespace UnityEngine {
namespace offsets {
struct ReflectionProbe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4052u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_defaultReflectionSet = 0x8260u;
    static constexpr ::std::uint32_t kStatic_reflectionProbeChanged = 0x8268u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215BF860u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x215BEEF0u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x215BEF00u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x215BEF10u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x215BEF70u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x215BEF90u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x215BEFF0u;
    static constexpr ::std::uintptr_t kRva_get_nearClipPlane = 0x215BF010u;
    static constexpr ::std::uintptr_t kRva_set_nearClipPlane = 0x215BF020u;
    static constexpr ::std::uintptr_t kRva_get_farClipPlane = 0x215BF030u;
    static constexpr ::std::uintptr_t kRva_set_farClipPlane = 0x215BF040u;
    static constexpr ::std::uintptr_t kRva_get_intensity = 0x215BF050u;
    static constexpr ::std::uintptr_t kRva_set_intensity = 0x215BF060u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x215BF070u;
    static constexpr ::std::uintptr_t kRva_get_hdr = 0x215BF0D0u;
    static constexpr ::std::uintptr_t kRva_set_hdr = 0x215BF0E0u;
    static constexpr ::std::uintptr_t kRva_get_shadowDistance = 0x215BF0F0u;
    static constexpr ::std::uintptr_t kRva_set_shadowDistance = 0x215BF100u;
    static constexpr ::std::uintptr_t kRva_get_resolution = 0x215BF110u;
    static constexpr ::std::uintptr_t kRva_set_resolution = 0x215BF120u;
    static constexpr ::std::uintptr_t kRva_get_cullingMask = 0x215BF130u;
    static constexpr ::std::uintptr_t kRva_set_cullingMask = 0x215BF140u;
    static constexpr ::std::uintptr_t kRva_get_clearFlags = 0x215BF150u;
    static constexpr ::std::uintptr_t kRva_set_clearFlags = 0x215BF160u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor = 0x215BF170u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor = 0x215BF1C0u;
    static constexpr ::std::uintptr_t kRva_get_blendDistance = 0x215BF1E0u;
    static constexpr ::std::uintptr_t kRva_set_blendDistance = 0x215BF1F0u;
    static constexpr ::std::uintptr_t kRva_get_boxProjection = 0x215BF200u;
    static constexpr ::std::uintptr_t kRva_set_boxProjection = 0x215BF210u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0x215BF220u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0x215BF230u;
    static constexpr ::std::uintptr_t kRva_get_importance = 0x215BF240u;
    static constexpr ::std::uintptr_t kRva_set_importance = 0x215BF250u;
    static constexpr ::std::uintptr_t kRva_get_refreshMode = 0x215BF260u;
    static constexpr ::std::uintptr_t kRva_set_refreshMode = 0x215BF270u;
    static constexpr ::std::uintptr_t kRva_get_timeSlicingMode = 0x215BF280u;
    static constexpr ::std::uintptr_t kRva_set_timeSlicingMode = 0x215BF290u;
    static constexpr ::std::uintptr_t kRva_get_bakedTexture = 0x215BF2A0u;
    static constexpr ::std::uintptr_t kRva_set_bakedTexture = 0x215BF2B0u;
    static constexpr ::std::uintptr_t kRva_get_customBakedTexture = 0x215BF2C0u;
    static constexpr ::std::uintptr_t kRva_set_customBakedTexture = 0x215BF2D0u;
    static constexpr ::std::uintptr_t kRva_get_realtimeTexture = 0x215BF2E0u;
    static constexpr ::std::uintptr_t kRva_set_realtimeTexture = 0x215BF2F0u;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x215BF300u;
    static constexpr ::std::uintptr_t kRva_get_textureHDRDecodeValues = 0x215BF310u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x215BF360u;
    static constexpr ::std::uintptr_t kRva_RenderProbe = 0x215BF370u;
    static constexpr ::std::uintptr_t kRva_RenderProbe_2 = 0x215BF3A0u;
    static constexpr ::std::uintptr_t kRva_IsFinishedRendering = 0x215BF3E0u;
    static constexpr ::std::uintptr_t kRva_ScheduleRender = 0x215BF3D0u;
    static constexpr ::std::uintptr_t kRva_BlendCubemap = 0x215BF3F0u;
    static constexpr ::std::uintptr_t kRva_get_minBakedCubemapResolution = 0x215BF400u;
    static constexpr ::std::uintptr_t kRva_get_maxBakedCubemapResolution = 0x215BF410u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextureHDRDecodeValues = 0x215BF420u;
    static constexpr ::std::uintptr_t kRva_get_defaultTexture = 0x215BF460u;
    static constexpr ::std::uintptr_t kRva_add_reflectionProbeChanged = 0x215BF470u;
    static constexpr ::std::uintptr_t kRva_remove_reflectionProbeChanged = 0x215BF520u;
    static constexpr ::std::uintptr_t kRva_add_defaultReflectionSet = 0x215BF5D0u;
    static constexpr ::std::uintptr_t kRva_remove_defaultReflectionSet = 0x215BF680u;
    static constexpr ::std::uintptr_t kRva_CallReflectionProbeEvent = 0x215BF730u;
    static constexpr ::std::uintptr_t kRva_CallSetDefaultReflection = 0x215BF760u;
    static constexpr ::std::uintptr_t kRva_GetActiveProbes = 0x215BF790u;
    static constexpr ::std::uintptr_t kRva_GetActiveProbes_2 = 0x215BF7A0u;
    static constexpr ::std::uintptr_t kRva_UpdateProbeData_Internal = 0x215BF800u;
    static constexpr ::std::uintptr_t kRva_UpdateProbeData = 0x215BF810u;
    static constexpr ::std::uintptr_t kRva_UpdateProbeDebugData_Internal = 0x215BF820u;
    static constexpr ::std::uintptr_t kRva_UpdateProbeData_2 = 0x215BF830u;
    static constexpr ::std::uintptr_t kRva_SetGlobalProbe = 0x215BF840u;
    static constexpr ::std::uintptr_t kRva_SetNullGlobalProbe = 0x215BF850u;
    static constexpr ::std::uintptr_t kRva_get_size_Injected = 0x215BEF60u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x215BEF80u;
    static constexpr ::std::uintptr_t kRva_get_center_Injected = 0x215BEFE0u;
    static constexpr ::std::uintptr_t kRva_set_center_Injected = 0x215BF000u;
    static constexpr ::std::uintptr_t kRva_get_bounds_Injected = 0x215BF0C0u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor_Injected = 0x215BF1B0u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor_Injected = 0x215BF1D0u;
    static constexpr ::std::uintptr_t kRva_get_textureHDRDecodeValues_Injected = 0x215BF350u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextureHDRDecodeValues_Injected = 0x215BF450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionProbe_TypeDefinitionIndex = 4052u;
#pragma pack(push, 1)
class ReflectionProbe : public ::UnityEngine::Behaviour {
public:
    using ReflectionProbeEvent = ::UnityEngine::ReflectionProbe__ReflectionProbeEvent;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_defaultReflectionSet() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionProbe_TypeDefinitionIndex, 0x8260u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_reflectionProbeChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionProbe_TypeDefinitionIndex, 0x8268u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215BF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::Rendering::ReflectionProbeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x215BEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::Rendering::ReflectionProbeType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeType, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x215BEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::Rendering::ReflectionProbeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x215BEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x215BEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x215BEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x215BEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x215BF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nearClipPlane"; using Fn = Fn_get_nearClipPlane; };
    ::System::Single get_nearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x215BF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearClipPlane"; using Fn = Fn_set_nearClipPlane; };
    ::System::Void set_nearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_farClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_farClipPlane { static constexpr ::std::uintptr_t rva = 0x215BF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_farClipPlane"; using Fn = Fn_get_farClipPlane; };
    ::System::Single get_farClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_farClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farClipPlane { static constexpr ::std::uintptr_t rva = 0x215BF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farClipPlane"; using Fn = Fn_set_farClipPlane; };
    ::System::Void set_farClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_intensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_intensity { static constexpr ::std::uintptr_t rva = 0x215BF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intensity"; using Fn = Fn_get_intensity; };
    ::System::Single get_intensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_INTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_INTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_intensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_intensity { static constexpr ::std::uintptr_t rva = 0x215BF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intensity"; using Fn = Fn_set_intensity; };
    ::System::Void set_intensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_INTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_INTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x215BF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hdr = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hdr { static constexpr ::std::uintptr_t rva = 0x215BF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hdr"; using Fn = Fn_get_hdr; };
    ::System::Boolean get_hdr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_HDR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_HDR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hdr = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hdr { static constexpr ::std::uintptr_t rva = 0x215BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hdr"; using Fn = Fn_set_hdr; };
    ::System::Void set_hdr(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_HDR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_HDR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowDistance { static constexpr ::std::uintptr_t rva = 0x215BF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowDistance"; using Fn = Fn_get_shadowDistance; };
    ::System::Single get_shadowDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_SHADOWDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_SHADOWDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowDistance { static constexpr ::std::uintptr_t rva = 0x215BF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowDistance"; using Fn = Fn_set_shadowDistance; };
    ::System::Void set_shadowDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_SHADOWDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_SHADOWDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_resolution { static constexpr ::std::uintptr_t rva = 0x215BF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resolution"; using Fn = Fn_get_resolution; };
    ::System::Int32 get_resolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_RESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_RESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_resolution { static constexpr ::std::uintptr_t rva = 0x215BF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resolution"; using Fn = Fn_set_resolution; };
    ::System::Void set_resolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMask { static constexpr ::std::uintptr_t rva = 0x215BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMask"; using Fn = Fn_get_cullingMask; };
    ::System::Int32 get_cullingMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_CULLINGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_CULLINGMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cullingMask { static constexpr ::std::uintptr_t rva = 0x215BF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMask"; using Fn = Fn_set_cullingMask; };
    ::System::Void set_cullingMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_CULLINGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_CULLINGMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clearFlags = ::UnityEngine::Rendering::ReflectionProbeClearFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_clearFlags { static constexpr ::std::uintptr_t rva = 0x215BF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clearFlags"; using Fn = Fn_get_clearFlags; };
    ::UnityEngine::Rendering::ReflectionProbeClearFlags get_clearFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_CLEARFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeClearFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_CLEARFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clearFlags = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeClearFlags, const ::MethodInfo*);
    struct Hook_set_clearFlags { static constexpr ::std::uintptr_t rva = 0x215BF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clearFlags"; using Fn = Fn_set_clearFlags; };
    ::System::Void set_clearFlags(::UnityEngine::Rendering::ReflectionProbeClearFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_CLEARFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeClearFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_CLEARFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backgroundColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_backgroundColor { static constexpr ::std::uintptr_t rva = 0x215BF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor"; using Fn = Fn_get_backgroundColor; };
    ::UnityEngine::Color get_backgroundColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_backgroundColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_backgroundColor { static constexpr ::std::uintptr_t rva = 0x215BF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor"; using Fn = Fn_set_backgroundColor; };
    ::System::Void set_backgroundColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendDistance { static constexpr ::std::uintptr_t rva = 0x215BF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendDistance"; using Fn = Fn_get_blendDistance; };
    ::System::Single get_blendDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BLENDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BLENDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_blendDistance { static constexpr ::std::uintptr_t rva = 0x215BF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendDistance"; using Fn = Fn_set_blendDistance; };
    ::System::Void set_blendDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_BLENDDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_BLENDDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boxProjection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_boxProjection { static constexpr ::std::uintptr_t rva = 0x215BF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boxProjection"; using Fn = Fn_get_boxProjection; };
    ::System::Boolean get_boxProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BOXPROJECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BOXPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boxProjection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_boxProjection { static constexpr ::std::uintptr_t rva = 0x215BF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boxProjection"; using Fn = Fn_set_boxProjection; };
    ::System::Void set_boxProjection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_BOXPROJECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_BOXPROJECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::Rendering::ReflectionProbeMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0x215BF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::Rendering::ReflectionProbeMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0x215BF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::Rendering::ReflectionProbeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_importance = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_importance { static constexpr ::std::uintptr_t rva = 0x215BF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_importance"; using Fn = Fn_get_importance; };
    ::System::Int32 get_importance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_IMPORTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_IMPORTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_importance = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_importance { static constexpr ::std::uintptr_t rva = 0x215BF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_importance"; using Fn = Fn_set_importance; };
    ::System::Void set_importance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_IMPORTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_IMPORTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_refreshMode = ::UnityEngine::Rendering::ReflectionProbeRefreshMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_refreshMode { static constexpr ::std::uintptr_t rva = 0x215BF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_refreshMode"; using Fn = Fn_get_refreshMode; };
    ::UnityEngine::Rendering::ReflectionProbeRefreshMode get_refreshMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_REFRESHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeRefreshMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_REFRESHMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_refreshMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeRefreshMode, const ::MethodInfo*);
    struct Hook_set_refreshMode { static constexpr ::std::uintptr_t rva = 0x215BF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_refreshMode"; using Fn = Fn_set_refreshMode; };
    ::System::Void set_refreshMode(::UnityEngine::Rendering::ReflectionProbeRefreshMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_REFRESHMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeRefreshMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_REFRESHMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_timeSlicingMode = ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeSlicingMode { static constexpr ::std::uintptr_t rva = 0x215BF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeSlicingMode"; using Fn = Fn_get_timeSlicingMode; };
    ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode get_timeSlicingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_TIMESLICINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_TIMESLICINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_timeSlicingMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, const ::MethodInfo*);
    struct Hook_set_timeSlicingMode { static constexpr ::std::uintptr_t rva = 0x215BF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeSlicingMode"; using Fn = Fn_set_timeSlicingMode; };
    ::System::Void set_timeSlicingMode(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_TIMESLICINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_TIMESLICINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedTexture { static constexpr ::std::uintptr_t rva = 0x215BF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedTexture"; using Fn = Fn_get_bakedTexture; };
    ::UnityEngine::Texture* get_bakedTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BAKEDTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BAKEDTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_bakedTexture { static constexpr ::std::uintptr_t rva = 0x215BF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedTexture"; using Fn = Fn_set_bakedTexture; };
    ::System::Void set_bakedTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_BAKEDTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_BAKEDTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_customBakedTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_customBakedTexture { static constexpr ::std::uintptr_t rva = 0x215BF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customBakedTexture"; using Fn = Fn_get_customBakedTexture; };
    ::UnityEngine::Texture* get_customBakedTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_CUSTOMBAKEDTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_CUSTOMBAKEDTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_customBakedTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_customBakedTexture { static constexpr ::std::uintptr_t rva = 0x215BF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customBakedTexture"; using Fn = Fn_set_customBakedTexture; };
    ::System::Void set_customBakedTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_CUSTOMBAKEDTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_CUSTOMBAKEDTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_realtimeTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_realtimeTexture { static constexpr ::std::uintptr_t rva = 0x215BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realtimeTexture"; using Fn = Fn_get_realtimeTexture; };
    ::UnityEngine::RenderTexture* get_realtimeTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_REALTIMETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_REALTIMETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_realtimeTexture = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_realtimeTexture { static constexpr ::std::uintptr_t rva = 0x215BF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_realtimeTexture"; using Fn = Fn_set_realtimeTexture; };
    ::System::Void set_realtimeTexture(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_REALTIMETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_REALTIMETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x215BF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureHDRDecodeValues = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureHDRDecodeValues { static constexpr ::std::uintptr_t rva = 0x215BF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureHDRDecodeValues"; using Fn = Fn_get_textureHDRDecodeValues; };
    ::UnityEngine::Vector4 get_textureHDRDecodeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x215BF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderProbe = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_RenderProbe { static constexpr ::std::uintptr_t rva = 0x215BF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderProbe"; using Fn = Fn_RenderProbe; };
    ::System::Int32 RenderProbe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderProbe_2 = ::System::Int32 (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_RenderProbe_2 { static constexpr ::std::uintptr_t rva = 0x215BF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderProbe"; using Fn = Fn_RenderProbe_2; };
    ::System::Int32 RenderProbe_2(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishedRendering = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsFinishedRendering { static constexpr ::std::uintptr_t rva = 0x215BF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedRendering"; using Fn = Fn_IsFinishedRendering; };
    ::System::Boolean IsFinishedRendering(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_ISFINISHEDRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_ISFINISHEDRENDERING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScheduleRender = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_ScheduleRender { static constexpr ::std::uintptr_t rva = 0x215BF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleRender"; using Fn = Fn_ScheduleRender; };
    ::System::Int32 ScheduleRender(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SCHEDULERENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SCHEDULERENDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BlendCubemap = ::System::Boolean (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_BlendCubemap { static constexpr ::std::uintptr_t rva = 0x215BF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlendCubemap"; using Fn = Fn_BlendCubemap; };
    static ::System::Boolean BlendCubemap(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3, ::UnityEngine::RenderTexture* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_BLENDCUBEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_BLENDCUBEMAP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_minBakedCubemapResolution = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_minBakedCubemapResolution { static constexpr ::std::uintptr_t rva = 0x215BF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minBakedCubemapResolution"; using Fn = Fn_get_minBakedCubemapResolution; };
    static ::System::Int32 get_minBakedCubemapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_MINBAKEDCUBEMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_MINBAKEDCUBEMAPRESOLUTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxBakedCubemapResolution = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxBakedCubemapResolution { static constexpr ::std::uintptr_t rva = 0x215BF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxBakedCubemapResolution"; using Fn = Fn_get_maxBakedCubemapResolution; };
    static ::System::Int32 get_maxBakedCubemapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_MAXBAKEDCUBEMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_MAXBAKEDCUBEMAPRESOLUTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTextureHDRDecodeValues = ::UnityEngine::Vector4 (*)(const ::MethodInfo*);
    struct Hook_get_defaultTextureHDRDecodeValues { static constexpr ::std::uintptr_t rva = 0x215BF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextureHDRDecodeValues"; using Fn = Fn_get_defaultTextureHDRDecodeValues; };
    static ::UnityEngine::Vector4 get_defaultTextureHDRDecodeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTexture = ::UnityEngine::Texture* (*)(const ::MethodInfo*);
    struct Hook_get_defaultTexture { static constexpr ::std::uintptr_t rva = 0x215BF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTexture"; using Fn = Fn_get_defaultTexture; };
    static ::UnityEngine::Texture* get_defaultTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_reflectionProbeChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_reflectionProbeChanged { static constexpr ::std::uintptr_t rva = 0x215BF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_reflectionProbeChanged"; using Fn = Fn_add_reflectionProbeChanged; };
    static ::System::Void add_reflectionProbeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_ADD_REFLECTIONPROBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_ADD_REFLECTIONPROBECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_reflectionProbeChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_reflectionProbeChanged { static constexpr ::std::uintptr_t rva = 0x215BF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_reflectionProbeChanged"; using Fn = Fn_remove_reflectionProbeChanged; };
    static ::System::Void remove_reflectionProbeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_REMOVE_REFLECTIONPROBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_REMOVE_REFLECTIONPROBECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_defaultReflectionSet = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_defaultReflectionSet { static constexpr ::std::uintptr_t rva = 0x215BF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_defaultReflectionSet"; using Fn = Fn_add_defaultReflectionSet; };
    static ::System::Void add_defaultReflectionSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_ADD_DEFAULTREFLECTIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_ADD_DEFAULTREFLECTIONSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_defaultReflectionSet = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_defaultReflectionSet { static constexpr ::std::uintptr_t rva = 0x215BF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_defaultReflectionSet"; using Fn = Fn_remove_defaultReflectionSet; };
    static ::System::Void remove_defaultReflectionSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_REMOVE_DEFAULTREFLECTIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_REMOVE_DEFAULTREFLECTIONSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallReflectionProbeEvent = ::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::ReflectionProbe__ReflectionProbeEvent, const ::MethodInfo*);
    struct Hook_CallReflectionProbeEvent { static constexpr ::std::uintptr_t rva = 0x215BF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallReflectionProbeEvent"; using Fn = Fn_CallReflectionProbeEvent; };
    static ::System::Void CallReflectionProbeEvent(::UnityEngine::ReflectionProbe* a1, ::UnityEngine::ReflectionProbe__ReflectionProbeEvent a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_CALLREFLECTIONPROBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::ReflectionProbe__ReflectionProbeEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_CALLREFLECTIONPROBEEVENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CallSetDefaultReflection = ::System::Void (*)(::UnityEngine::Cubemap*, const ::MethodInfo*);
    struct Hook_CallSetDefaultReflection { static constexpr ::std::uintptr_t rva = 0x215BF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallSetDefaultReflection"; using Fn = Fn_CallSetDefaultReflection; };
    static ::System::Void CallSetDefaultReflection(::UnityEngine::Cubemap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_CALLSETDEFAULTREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Cubemap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_CALLSETDEFAULTREFLECTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActiveProbes = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActiveProbes { static constexpr ::std::uintptr_t rva = 0x215BF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveProbes"; using Fn = Fn_GetActiveProbes; };
    static ::System::Void GetActiveProbes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActiveProbes_2 = ::Il2CppList<::UnityEngine::ReflectionProbe*>* (*)(const ::MethodInfo*);
    struct Hook_GetActiveProbes_2 { static constexpr ::std::uintptr_t rva = 0x215BF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveProbes"; using Fn = Fn_GetActiveProbes_2; };
    static ::Il2CppList<::UnityEngine::ReflectionProbe*>* GetActiveProbes_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ReflectionProbe*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GETACTIVEPROBES_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateProbeData_Internal = ::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CRPProbeInfo*, const ::MethodInfo*);
    struct Hook_UpdateProbeData_Internal { static constexpr ::std::uintptr_t rva = 0x215BF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProbeData_Internal"; using Fn = Fn_UpdateProbeData_Internal; };
    static ::System::Void UpdateProbeData_Internal(::UnityEngine::ReflectionProbe* a1, ::UnityEngine::Rendering::CRPProbeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CRPProbeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateProbeData = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPProbeInfo*, const ::MethodInfo*);
    struct Hook_UpdateProbeData { static constexpr ::std::uintptr_t rva = 0x215BF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProbeData"; using Fn = Fn_UpdateProbeData; };
    ::System::Void UpdateProbeData(::UnityEngine::Rendering::CRPProbeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPProbeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateProbeDebugData_Internal = ::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CRPProbeDebugInfo*, const ::MethodInfo*);
    struct Hook_UpdateProbeDebugData_Internal { static constexpr ::std::uintptr_t rva = 0x215BF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProbeDebugData_Internal"; using Fn = Fn_UpdateProbeDebugData_Internal; };
    static ::System::Void UpdateProbeDebugData_Internal(::UnityEngine::ReflectionProbe* a1, ::UnityEngine::Rendering::CRPProbeDebugInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDEBUGDATA_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CRPProbeDebugInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDEBUGDATA_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateProbeData_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPProbeDebugInfo*, const ::MethodInfo*);
    struct Hook_UpdateProbeData_2 { static constexpr ::std::uintptr_t rva = 0x215BF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProbeData"; using Fn = Fn_UpdateProbeData_2; };
    ::System::Void UpdateProbeData_2(::UnityEngine::Rendering::CRPProbeDebugInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPProbeDebugInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_UPDATEPROBEDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalProbe = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Vector4*, ::UnityEngine::Texture*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalProbe { static constexpr ::std::uintptr_t rva = 0x215BF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalProbe"; using Fn = Fn_SetGlobalProbe; };
    static ::System::Void SetGlobalProbe(::UnityEngine::Texture* a1, ::UnityEngine::Vector4* a2, ::UnityEngine::Texture* a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SETGLOBALPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Vector4*, ::UnityEngine::Texture*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SETGLOBALPROBE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetNullGlobalProbe = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetNullGlobalProbe { static constexpr ::std::uintptr_t rva = 0x215BF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNullGlobalProbe"; using Fn = Fn_SetNullGlobalProbe; };
    static ::System::Void SetNullGlobalProbe(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SETNULLGLOBALPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SETNULLGLOBALPROBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_size_Injected { static constexpr ::std::uintptr_t rva = 0x215BEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size_Injected"; using Fn = Fn_get_size_Injected; };
    ::System::Void get_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x215BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_center_Injected { static constexpr ::std::uintptr_t rva = 0x215BEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center_Injected"; using Fn = Fn_get_center_Injected; };
    ::System::Void get_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_center_Injected { static constexpr ::std::uintptr_t rva = 0x215BF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center_Injected"; using Fn = Fn_set_center_Injected; };
    ::System::Void set_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x215BF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds_Injected"; using Fn = Fn_get_bounds_Injected; };
    ::System::Void get_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backgroundColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215BF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor_Injected"; using Fn = Fn_get_backgroundColor_Injected; };
    ::System::Void get_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_backgroundColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215BF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor_Injected"; using Fn = Fn_set_backgroundColor_Injected; };
    ::System::Void set_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureHDRDecodeValues_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_textureHDRDecodeValues_Injected { static constexpr ::std::uintptr_t rva = 0x215BF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureHDRDecodeValues_Injected"; using Fn = Fn_get_textureHDRDecodeValues_Injected; };
    ::System::Void get_textureHDRDecodeValues_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_TEXTUREHDRDECODEVALUES_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultTextureHDRDecodeValues_Injected = ::System::Void (*)(::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_defaultTextureHDRDecodeValues_Injected { static constexpr ::std::uintptr_t rva = 0x215BF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextureHDRDecodeValues_Injected"; using Fn = Fn_get_defaultTextureHDRDecodeValues_Injected; };
    static ::System::Void get_defaultTextureHDRDecodeValues_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionProbe) == 0x18, "ReflectionProbe size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
