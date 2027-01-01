#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeBlendFlag.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeRangeMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeStencilMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPProbeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_CRPPROBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC152A0)
#define RPG_CUSTOMRP_CRPPROBE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EC13E60)
#define RPG_CUSTOMRP_CRPPROBE_GET_PROBE_OFFSET UNITYSDK_OFFSET(0x1EC13EA0)
#define RPG_CUSTOMRP_CRPPROBE_GET_ISGLOBALPROBE_OFFSET UNITYSDK_OFFSET(0x1EC13EB0)
#define RPG_CUSTOMRP_CRPPROBE_GET_NEEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC13EC0)
#define RPG_CUSTOMRP_CRPPROBE_GET_OVERRIDESTENCIL_OFFSET UNITYSDK_OFFSET(0x1EC13ED0)
#define RPG_CUSTOMRP_CRPPROBE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC13EF0)
#define RPG_CUSTOMRP_CRPPROBE_RESETUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC14930)
#define RPG_CUSTOMRP_CRPPROBE_GETGLOBALROTATIONMATRIX_OFFSET UNITYSDK_OFFSET(0x1EC14940)
#define RPG_CUSTOMRP_CRPPROBE_GETPROBEDELEGATEMESHANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1EC14BA0)
#define RPG_CUSTOMRP_CRPPROBE_PREPARE_OFFSET UNITYSDK_OFFSET(0x1EC14C60)
#define RPG_CUSTOMRP_CRPPROBE_UPDATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1EC13FD0)
#define RPG_CUSTOMRP_CRPPROBE_START_OFFSET UNITYSDK_OFFSET(0x1EC14FE0)
#define RPG_CUSTOMRP_CRPPROBE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC15090)
#define RPG_CUSTOMRP_CRPPROBE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC15140)
#define RPG_CUSTOMRP_CRPPROBE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC151F0)
#define RPG_CUSTOMRP_CRPPROBE_FLUSHDATA_OFFSET UNITYSDK_OFFSET(0x1EC14E10)
#define RPG_CUSTOMRP_CRPPROBE_UPDATEFILTER_OFFSET UNITYSDK_OFFSET(0x1EC14D10)

namespace RPG::CustomRP {
namespace offsets {
struct CRPProbe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39272u;
    static constexpr ::std::size_t kSize = 0x2B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_IsGlobal = 0x1Cu;
    static constexpr ::std::size_t kField_ProbeRange = 0x20u;
    static constexpr ::std::size_t kField_RampTex = 0x28u;
    static constexpr ::std::size_t kField_RampIntensity = 0x30u;
    static constexpr ::std::size_t kField_ProbeRampBlend = 0x34u;
    static constexpr ::std::size_t kField_ProbeBlendMode = 0x38u;
    static constexpr ::std::size_t kField_StencilCenter = 0x3Cu;
    static constexpr ::std::size_t kField_StencilSize = 0x48u;
    static constexpr ::std::size_t kField_UseAddStencil = 0x54u;
    static constexpr ::std::size_t kField_StencilMode = 0x58u;
    static constexpr ::std::size_t kField_RotAngle = 0x5Cu;
    static constexpr ::std::size_t kField_StencilRotation = 0x60u;
    static constexpr ::std::size_t kField_InnerRangePercent = 0x6Cu;
    static constexpr ::std::size_t kField_BlendOnBase = 0x70u;
    static constexpr ::std::size_t kField_customProbeQualityFilter = 0x74u;
    static constexpr ::std::size_t kField_useLightQualityV2 = 0x78u;
    static constexpr ::std::size_t kField_lastPos = 0x7Cu;
    static constexpr ::std::size_t kField_probe2World = 0x88u;
    static constexpr ::std::size_t kField_probeRot = 0xC8u;
    static constexpr ::std::size_t kField_extBoxProj = 0x108u;
    static constexpr ::std::size_t kField_probeParam = 0x118u;
    static constexpr ::std::size_t kField_nearestDist = 0x128u;
    static constexpr ::std::size_t kField_probeStencil2World = 0x12Cu;
    static constexpr ::std::size_t kField_m_IsRealGlobal = 0x16Cu;
    static constexpr ::std::size_t kField_m_ProbeInfo = 0x170u;
    static constexpr ::std::size_t kField_m_Probe = 0x298u;
    static constexpr ::std::size_t kField_m_Trans = 0x2A0u;
    static constexpr ::std::size_t kField_m_UpdateCount = 0x2A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC152A0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1EC13E60u;
    static constexpr ::std::uintptr_t kRva_get_Probe = 0x1EC13EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsGlobalProbe = 0x1EC13EB0u;
    static constexpr ::std::uintptr_t kRva_get_NeedUpdate = 0x1EC13EC0u;
    static constexpr int kSlot_get_NeedUpdate = 5;
    static constexpr ::std::uintptr_t kRva_get_OverrideStencil = 0x1EC13ED0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0x1EC13EF0u;
    static constexpr int kSlot_OnUpdate = 4;
    static constexpr ::std::uintptr_t kRva_ResetUpdate = 0x1EC14930u;
    static constexpr ::std::uintptr_t kRva_GetGlobalRotationMatrix = 0x1EC14940u;
    static constexpr ::std::uintptr_t kRva_GetProbeDelegateMeshAndTransform = 0x1EC14BA0u;
    static constexpr ::std::uintptr_t kRva_m_Prepare = 0x1EC14C60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIfNeeded = 0x1EC13FD0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC14FE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC15090u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC15140u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC151F0u;
    static constexpr ::std::uintptr_t kRva_m_FlushData = 0x1EC14E10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFilter = 0x1EC14D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPProbe_TypeDefinitionIndex = 39272u;
#pragma pack(push, 1)
class CRPProbe : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Weight; // 0x18
    ::System::Boolean IsGlobal; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::CustomRP::ProbeRangeMode ProbeRange; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Texture2D* RampTex; // 0x28
    ::System::Single RampIntensity; // 0x30
    ::System::Single ProbeRampBlend; // 0x34
    ::RPG::CustomRP::ProbeBlendFlag ProbeBlendMode; // 0x38
    ::UnityEngine::Vector3 StencilCenter; // 0x3C
    ::UnityEngine::Vector3 StencilSize; // 0x48
    ::System::Boolean UseAddStencil; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::CustomRP::ProbeStencilMode StencilMode; // 0x58
    ::System::Single RotAngle; // 0x5C
    ::UnityEngine::Vector3 StencilRotation; // 0x60
    ::System::Single InnerRangePercent; // 0x6C
    ::System::Boolean BlendOnBase; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::CustomRP::CustomLightQualityFilter customProbeQualityFilter; // 0x74
    ::System::Boolean useLightQualityV2; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Vector3 lastPos; // 0x7C
    ::UnityEngine::Matrix4x4 probe2World; // 0x88
    ::UnityEngine::Matrix4x4 probeRot; // 0xC8
    ::UnityEngine::Vector4 extBoxProj; // 0x108
    ::UnityEngine::Vector4 probeParam; // 0x118
    ::System::Single nearestDist; // 0x128
    ::UnityEngine::Matrix4x4 probeStencil2World; // 0x12C
    ::System::Boolean m_IsRealGlobal; // 0x16C
    ::std::uint8_t _pad_0x16D[0x3];
    ::UnityEngine::Rendering::CRPProbeInfo m_ProbeInfo; // 0x170
    ::std::uint8_t _pad_0x294[0x4];
    ::UnityEngine::ReflectionProbe* m_Probe; // 0x298
    ::UnityEngine::Transform* m_Trans; // 0x2A0
    ::System::Int32 m_UpdateCount; // 0x2A8
    ::std::uint8_t _tail_pad_0x2AC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC152A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1EC13E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Probe = ::UnityEngine::ReflectionProbe* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Probe { static constexpr ::std::uintptr_t rva = 0x1EC13EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Probe"; using Fn = Fn_get_Probe; };
    ::UnityEngine::ReflectionProbe* get_Probe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GET_PROBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ReflectionProbe* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GET_PROBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGlobalProbe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGlobalProbe { static constexpr ::std::uintptr_t rva = 0x1EC13EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGlobalProbe"; using Fn = Fn_get_IsGlobalProbe; };
    ::System::Boolean get_IsGlobalProbe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GET_ISGLOBALPROBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GET_ISGLOBALPROBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedUpdate { static constexpr ::std::uintptr_t rva = 0x1EC13EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedUpdate"; using Fn = Fn_get_NeedUpdate; };
    ::System::Boolean get_NeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GET_NEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GET_NEEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_OverrideStencil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideStencil { static constexpr ::std::uintptr_t rva = 0x1EC13ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideStencil"; using Fn = Fn_get_OverrideStencil; };
    ::System::Boolean get_OverrideStencil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GET_OVERRIDESTENCIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GET_OVERRIDESTENCIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0x1EC13EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ResetUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetUpdate { static constexpr ::std::uintptr_t rva = 0x1EC14930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUpdate"; using Fn = Fn_ResetUpdate; };
    ::System::Void ResetUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_RESETUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_RESETUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGlobalRotationMatrix = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_GetGlobalRotationMatrix { static constexpr ::std::uintptr_t rva = 0x1EC14940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalRotationMatrix"; using Fn = Fn_GetGlobalRotationMatrix; };
    static ::UnityEngine::Matrix4x4 GetGlobalRotationMatrix(::UnityEngine::Vector4 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GETGLOBALROTATIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GETGLOBALROTATIONMATRIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProbeDelegateMeshAndTransform = ::UnityEngine::Mesh* (*)(::UnityEngine::ReflectionProbe*, ::RPG::CustomRP::CRPProbe*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetProbeDelegateMeshAndTransform { static constexpr ::std::uintptr_t rva = 0x1EC14BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProbeDelegateMeshAndTransform"; using Fn = Fn_GetProbeDelegateMeshAndTransform; };
    static ::UnityEngine::Mesh* GetProbeDelegateMeshAndTransform(::UnityEngine::ReflectionProbe* a1, ::RPG::CustomRP::CRPProbe* a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_GETPROBEDELEGATEMESHANDTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::ReflectionProbe*, ::RPG::CustomRP::CRPProbe*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_GETPROBEDELEGATEMESHANDTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Prepare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Prepare { static constexpr ::std::uintptr_t rva = 0x1EC14C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Prepare"; using Fn = Fn_m_Prepare; };
    ::System::Void m_Prepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_PREPARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateIfNeeded { static constexpr ::std::uintptr_t rva = 0x1EC13FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIfNeeded"; using Fn = Fn_m_UpdateIfNeeded; };
    ::System::Void m_UpdateIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_UPDATEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_UPDATEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC14FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC15090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC15140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC151F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FlushData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FlushData { static constexpr ::std::uintptr_t rva = 0x1EC14E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FlushData"; using Fn = Fn_m_FlushData; };
    ::System::Void m_FlushData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_FLUSHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_FLUSHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFilter { static constexpr ::std::uintptr_t rva = 0x1EC14D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFilter"; using Fn = Fn_m_UpdateFilter; };
    ::System::Boolean m_UpdateFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPROBE_UPDATEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPROBE_UPDATEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPProbe) == 0x2B0, "CRPProbe size mismatch");
static_assert(offsetof(CRPProbe, Weight) == 0x18, "CRPProbe.Weight offset mismatch");
static_assert(offsetof(CRPProbe, IsGlobal) == 0x1C, "CRPProbe.IsGlobal offset mismatch");
static_assert(offsetof(CRPProbe, ProbeRange) == 0x20, "CRPProbe.ProbeRange offset mismatch");
static_assert(offsetof(CRPProbe, RampTex) == 0x28, "CRPProbe.RampTex offset mismatch");
static_assert(offsetof(CRPProbe, RampIntensity) == 0x30, "CRPProbe.RampIntensity offset mismatch");
static_assert(offsetof(CRPProbe, ProbeRampBlend) == 0x34, "CRPProbe.ProbeRampBlend offset mismatch");
static_assert(offsetof(CRPProbe, ProbeBlendMode) == 0x38, "CRPProbe.ProbeBlendMode offset mismatch");
static_assert(offsetof(CRPProbe, StencilCenter) == 0x3C, "CRPProbe.StencilCenter offset mismatch");
static_assert(offsetof(CRPProbe, StencilSize) == 0x48, "CRPProbe.StencilSize offset mismatch");
static_assert(offsetof(CRPProbe, UseAddStencil) == 0x54, "CRPProbe.UseAddStencil offset mismatch");
static_assert(offsetof(CRPProbe, StencilMode) == 0x58, "CRPProbe.StencilMode offset mismatch");
static_assert(offsetof(CRPProbe, RotAngle) == 0x5C, "CRPProbe.RotAngle offset mismatch");
static_assert(offsetof(CRPProbe, StencilRotation) == 0x60, "CRPProbe.StencilRotation offset mismatch");
static_assert(offsetof(CRPProbe, InnerRangePercent) == 0x6C, "CRPProbe.InnerRangePercent offset mismatch");
static_assert(offsetof(CRPProbe, BlendOnBase) == 0x70, "CRPProbe.BlendOnBase offset mismatch");
static_assert(offsetof(CRPProbe, customProbeQualityFilter) == 0x74, "CRPProbe.customProbeQualityFilter offset mismatch");
static_assert(offsetof(CRPProbe, useLightQualityV2) == 0x78, "CRPProbe.useLightQualityV2 offset mismatch");
static_assert(offsetof(CRPProbe, lastPos) == 0x7C, "CRPProbe.lastPos offset mismatch");
static_assert(offsetof(CRPProbe, probe2World) == 0x88, "CRPProbe.probe2World offset mismatch");
static_assert(offsetof(CRPProbe, probeRot) == 0xC8, "CRPProbe.probeRot offset mismatch");
static_assert(offsetof(CRPProbe, extBoxProj) == 0x108, "CRPProbe.extBoxProj offset mismatch");
static_assert(offsetof(CRPProbe, probeParam) == 0x118, "CRPProbe.probeParam offset mismatch");
static_assert(offsetof(CRPProbe, nearestDist) == 0x128, "CRPProbe.nearestDist offset mismatch");
static_assert(offsetof(CRPProbe, probeStencil2World) == 0x12C, "CRPProbe.probeStencil2World offset mismatch");
static_assert(offsetof(CRPProbe, m_IsRealGlobal) == 0x16C, "CRPProbe.m_IsRealGlobal offset mismatch");
static_assert(offsetof(CRPProbe, m_ProbeInfo) == 0x170, "CRPProbe.m_ProbeInfo offset mismatch");
static_assert(offsetof(CRPProbe, m_Probe) == 0x298, "CRPProbe.m_Probe offset mismatch");
static_assert(offsetof(CRPProbe, m_Trans) == 0x2A0, "CRPProbe.m_Trans offset mismatch");
static_assert(offsetof(CRPProbe, m_UpdateCount) == 0x2A8, "CRPProbe.m_UpdateCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
