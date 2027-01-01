#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"

#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C440)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1C450)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C460)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1C470)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_OFFSET UNITYSDK_OFFSET(0x3F1C480)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_OFFSET UNITYSDK_OFFSET(0x3F1C4C0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_OFFSET UNITYSDK_OFFSET(0x3F1C4F0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_OFFSET UNITYSDK_OFFSET(0x3F1C500)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_OFFSET UNITYSDK_OFFSET(0x3F1C510)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_OFFSET UNITYSDK_OFFSET(0x3F1C540)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_OFFSET UNITYSDK_OFFSET(0x3F1C560)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_OFFSET UNITYSDK_OFFSET(0x3F1C570)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_OFFSET UNITYSDK_OFFSET(0x3F1C580)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_OFFSET UNITYSDK_OFFSET(0x3F1C590)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET UNITYSDK_OFFSET(0x3F1C590)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET_2 UNITYSDK_OFFSET(0x3F1C5A0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_OFFSET UNITYSDK_OFFSET(0x3F1C5B0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_OFFSET UNITYSDK_OFFSET(0x3F1C5C0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_OFFSET UNITYSDK_OFFSET(0x3F1C5D0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D970)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D990)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D9B0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D9D0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DA20)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DA40)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DA60)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DA80)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DAB0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DAE0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DB00)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DB20)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DB40)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DB60)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DB90)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DBB0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DBD0)
#define UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161DBF0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__ExternalForcesModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5259u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1C440u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1C450u;
    static constexpr ::std::uintptr_t kRva_get_multiplier = 0x3F1C460u;
    static constexpr ::std::uintptr_t kRva_set_multiplier = 0x3F1C470u;
    static constexpr ::std::uintptr_t kRva_get_multiplierCurve = 0x3F1C480u;
    static constexpr ::std::uintptr_t kRva_set_multiplierCurve = 0x3F1C4C0u;
    static constexpr ::std::uintptr_t kRva_get_influenceFilter = 0x3F1C4F0u;
    static constexpr ::std::uintptr_t kRva_set_influenceFilter = 0x3F1C500u;
    static constexpr ::std::uintptr_t kRva_get_influenceMask = 0x3F1C510u;
    static constexpr ::std::uintptr_t kRva_set_influenceMask = 0x3F1C540u;
    static constexpr ::std::uintptr_t kRva_get_influenceCount = 0x3F1C560u;
    static constexpr ::std::uintptr_t kRva_IsAffectedBy = 0x3F1C570u;
    static constexpr ::std::uintptr_t kRva_AddInfluence = 0x3F1C580u;
    static constexpr ::std::uintptr_t kRva_RemoveInfluenceAtIndex = 0x3F1C590u;
    static constexpr ::std::uintptr_t kRva_RemoveInfluence = 0x3F1C590u;
    static constexpr ::std::uintptr_t kRva_RemoveInfluence_2 = 0x3F1C5A0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllInfluences = 0x3F1C5B0u;
    static constexpr ::std::uintptr_t kRva_SetInfluence = 0x3F1C5C0u;
    static constexpr ::std::uintptr_t kRva_GetInfluence = 0x3F1C5D0u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161D970u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161D990u;
    static constexpr ::std::uintptr_t kRva_get_multiplier_Injected = 0x2161D9B0u;
    static constexpr ::std::uintptr_t kRva_set_multiplier_Injected = 0x2161D9D0u;
    static constexpr ::std::uintptr_t kRva_get_multiplierCurve_Injected = 0x2161DA20u;
    static constexpr ::std::uintptr_t kRva_set_multiplierCurve_Injected = 0x2161DA40u;
    static constexpr ::std::uintptr_t kRva_get_influenceFilter_Injected = 0x2161DA60u;
    static constexpr ::std::uintptr_t kRva_set_influenceFilter_Injected = 0x2161DA80u;
    static constexpr ::std::uintptr_t kRva_get_influenceMask_Injected = 0x2161DAB0u;
    static constexpr ::std::uintptr_t kRva_set_influenceMask_Injected = 0x2161DAE0u;
    static constexpr ::std::uintptr_t kRva_get_influenceCount_Injected = 0x2161DB00u;
    static constexpr ::std::uintptr_t kRva_IsAffectedBy_Injected = 0x2161DB20u;
    static constexpr ::std::uintptr_t kRva_AddInfluence_Injected = 0x2161DB40u;
    static constexpr ::std::uintptr_t kRva_RemoveInfluenceAtIndex_Injected = 0x2161DB60u;
    static constexpr ::std::uintptr_t kRva_RemoveInfluence_Injected = 0x2161DB90u;
    static constexpr ::std::uintptr_t kRva_RemoveAllInfluences_Injected = 0x2161DBB0u;
    static constexpr ::std::uintptr_t kRva_SetInfluence_Injected = 0x2161DBD0u;
    static constexpr ::std::uintptr_t kRva_GetInfluence_Injected = 0x2161DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__ExternalForcesModule_TypeDefinitionIndex = 5259u;
#pragma pack(push, 1)
struct ParticleSystem__ExternalForcesModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_multiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiplier { static constexpr ::std::uintptr_t rva = 0x3F1C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplier"; using Fn = Fn_get_multiplier; };
    ::System::Single get_multiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_multiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_multiplier { static constexpr ::std::uintptr_t rva = 0x3F1C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplier"; using Fn = Fn_set_multiplier; };
    ::System::Void set_multiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_multiplierCurve { static constexpr ::std::uintptr_t rva = 0x3F1C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplierCurve"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_multiplierCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_multiplierCurve { static constexpr ::std::uintptr_t rva = 0x3F1C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplierCurve"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_multiplierCurve(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_influenceFilter = ::UnityEngine::ParticleSystemGameObjectFilter (*)(void*, const ::MethodInfo*);
    struct Hook_get_influenceFilter { static constexpr ::std::uintptr_t rva = 0x3F1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceFilter"; using Fn = Fn_get_influenceFilter; };
    ::UnityEngine::ParticleSystemGameObjectFilter get_influenceFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemGameObjectFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_influenceFilter = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemGameObjectFilter, const ::MethodInfo*);
    struct Hook_set_influenceFilter { static constexpr ::std::uintptr_t rva = 0x3F1C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_influenceFilter"; using Fn = Fn_set_influenceFilter; };
    ::System::Void set_influenceFilter(::UnityEngine::ParticleSystemGameObjectFilter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemGameObjectFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_influenceMask = ::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_influenceMask { static constexpr ::std::uintptr_t rva = 0x3F1C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceMask"; using Fn = Fn_get_influenceMask; };
    ::UnityEngine::LayerMask get_influenceMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_influenceMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_set_influenceMask { static constexpr ::std::uintptr_t rva = 0x3F1C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_influenceMask"; using Fn = Fn_set_influenceMask; };
    ::System::Void set_influenceMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_influenceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_influenceCount { static constexpr ::std::uintptr_t rva = 0x3F1C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceCount"; using Fn = Fn_get_influenceCount; };
    ::System::Int32 get_influenceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAffectedBy = ::System::Boolean (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_IsAffectedBy { static constexpr ::std::uintptr_t rva = 0x3F1C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAffectedBy"; using Fn = Fn_IsAffectedBy; };
    ::System::Boolean IsAffectedBy(::UnityEngine::ParticleSystemForceField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInfluence = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_AddInfluence { static constexpr ::std::uintptr_t rva = 0x3F1C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInfluence"; using Fn = Fn_AddInfluence; };
    ::System::Void AddInfluence(::UnityEngine::ParticleSystemForceField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInfluenceAtIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInfluenceAtIndex { static constexpr ::std::uintptr_t rva = 0x3F1C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInfluenceAtIndex"; using Fn = Fn_RemoveInfluenceAtIndex; };
    ::System::Void RemoveInfluenceAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInfluence = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInfluence { static constexpr ::std::uintptr_t rva = 0x3F1C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInfluence"; using Fn = Fn_RemoveInfluence; };
    ::System::Void RemoveInfluence(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInfluence_2 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_RemoveInfluence_2 { static constexpr ::std::uintptr_t rva = 0x3F1C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInfluence"; using Fn = Fn_RemoveInfluence_2; };
    ::System::Void RemoveInfluence_2(::UnityEngine::ParticleSystemForceField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllInfluences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllInfluences { static constexpr ::std::uintptr_t rva = 0x3F1C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllInfluences"; using Fn = Fn_RemoveAllInfluences; };
    ::System::Void RemoveAllInfluences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInfluence = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_SetInfluence { static constexpr ::std::uintptr_t rva = 0x3F1C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInfluence"; using Fn = Fn_SetInfluence; };
    ::System::Void SetInfluence(::System::Int32 a1, ::UnityEngine::ParticleSystemForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInfluence = ::UnityEngine::ParticleSystemForceField* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInfluence { static constexpr ::std::uintptr_t rva = 0x3F1C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInfluence"; using Fn = Fn_GetInfluence; };
    ::UnityEngine::ParticleSystemForceField* GetInfluence(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemForceField* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_multiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*);
    struct Hook_get_multiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplier_Injected"; using Fn = Fn_get_multiplier_Injected; };
    static ::System::Single get_multiplier_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_multiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_multiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplier_Injected"; using Fn = Fn_set_multiplier_Injected; };
    static ::System::Void set_multiplier_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_multiplierCurve_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_multiplierCurve_Injected { static constexpr ::std::uintptr_t rva = 0x2161DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplierCurve_Injected"; using Fn = Fn_get_multiplierCurve_Injected; };
    static ::System::Void get_multiplierCurve_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_MULTIPLIERCURVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_multiplierCurve_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_multiplierCurve_Injected { static constexpr ::std::uintptr_t rva = 0x2161DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplierCurve_Injected"; using Fn = Fn_set_multiplierCurve_Injected; };
    static ::System::Void set_multiplierCurve_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_MULTIPLIERCURVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_influenceFilter_Injected = ::UnityEngine::ParticleSystemGameObjectFilter (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*);
    struct Hook_get_influenceFilter_Injected { static constexpr ::std::uintptr_t rva = 0x2161DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceFilter_Injected"; using Fn = Fn_get_influenceFilter_Injected; };
    static ::UnityEngine::ParticleSystemGameObjectFilter get_influenceFilter_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemGameObjectFilter (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEFILTER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_influenceFilter_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemGameObjectFilter, const ::MethodInfo*);
    struct Hook_set_influenceFilter_Injected { static constexpr ::std::uintptr_t rva = 0x2161DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_influenceFilter_Injected"; using Fn = Fn_set_influenceFilter_Injected; };
    static ::System::Void set_influenceFilter_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystemGameObjectFilter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemGameObjectFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEFILTER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_influenceMask_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::LayerMask*, const ::MethodInfo*);
    struct Hook_get_influenceMask_Injected { static constexpr ::std::uintptr_t rva = 0x2161DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceMask_Injected"; using Fn = Fn_get_influenceMask_Injected; };
    static ::System::Void get_influenceMask_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::LayerMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::LayerMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCEMASK_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_influenceMask_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::LayerMask*, const ::MethodInfo*);
    struct Hook_set_influenceMask_Injected { static constexpr ::std::uintptr_t rva = 0x2161DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_influenceMask_Injected"; using Fn = Fn_set_influenceMask_Injected; };
    static ::System::Void set_influenceMask_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::LayerMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::LayerMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SET_INFLUENCEMASK_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_influenceCount_Injected = ::System::Int32 (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*);
    struct Hook_get_influenceCount_Injected { static constexpr ::std::uintptr_t rva = 0x2161DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_influenceCount_Injected"; using Fn = Fn_get_influenceCount_Injected; };
    static ::System::Int32 get_influenceCount_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GET_INFLUENCECOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAffectedBy_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_IsAffectedBy_Injected { static constexpr ::std::uintptr_t rva = 0x2161DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAffectedBy_Injected"; using Fn = Fn_IsAffectedBy_Injected; };
    static ::System::Boolean IsAffectedBy_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystemForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ISAFFECTEDBY_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddInfluence_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_AddInfluence_Injected { static constexpr ::std::uintptr_t rva = 0x2161DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInfluence_Injected"; using Fn = Fn_AddInfluence_Injected; };
    static ::System::Void AddInfluence_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystemForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_ADDINFLUENCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveInfluenceAtIndex_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInfluenceAtIndex_Injected { static constexpr ::std::uintptr_t rva = 0x2161DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInfluenceAtIndex_Injected"; using Fn = Fn_RemoveInfluenceAtIndex_Injected; };
    static ::System::Void RemoveInfluenceAtIndex_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCEATINDEX_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveInfluence_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_RemoveInfluence_Injected { static constexpr ::std::uintptr_t rva = 0x2161DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInfluence_Injected"; using Fn = Fn_RemoveInfluence_Injected; };
    static ::System::Void RemoveInfluence_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::UnityEngine::ParticleSystemForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEINFLUENCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveAllInfluences_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*);
    struct Hook_RemoveAllInfluences_Injected { static constexpr ::std::uintptr_t rva = 0x2161DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllInfluences_Injected"; using Fn = Fn_RemoveAllInfluences_Injected; };
    static ::System::Void RemoveAllInfluences_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_REMOVEALLINFLUENCES_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetInfluence_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_SetInfluence_Injected { static constexpr ::std::uintptr_t rva = 0x2161DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInfluence_Injected"; using Fn = Fn_SetInfluence_Injected; };
    static ::System::Void SetInfluence_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystemForceField* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_SETINFLUENCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInfluence_Injected = ::UnityEngine::ParticleSystemForceField* (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInfluence_Injected { static constexpr ::std::uintptr_t rva = 0x2161DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInfluence_Injected"; using Fn = Fn_GetInfluence_Injected; };
    static ::UnityEngine::ParticleSystemForceField* GetInfluence_Injected(::UnityEngine::ParticleSystem__ExternalForcesModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemForceField* (*)(::UnityEngine::ParticleSystem__ExternalForcesModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EXTERNALFORCESMODULE_GETINFLUENCE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__ExternalForcesModule) == 0x8, "ParticleSystem__ExternalForcesModule size mismatch");
static_assert(offsetof(ParticleSystem__ExternalForcesModule, m_ParticleSystem) == 0x0, "ParticleSystem__ExternalForcesModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
