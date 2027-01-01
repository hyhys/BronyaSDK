#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvSysFogParam.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA8EB0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFDA8F60)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDA3B10)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDA6180)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDA6220)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFDA80A0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_NPDCIDAIFHI_OFFSET UNITYSDK_OFFSET(0xFDA44F0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_MMKDGKLPDHA_OFFSET UNITYSDK_OFFSET(0xFDA6330)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OHOMFDOKEFB_OFFSET UNITYSDK_OFFSET(0xFDA86A0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FKCOJECHJPN_OFFSET UNITYSDK_OFFSET(0xFDA87F0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EHNOABGCNLE_OFFSET UNITYSDK_OFFSET(0xFDA89C0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OGBDLLHIFDJ_OFFSET UNITYSDK_OFFSET(0xFDA8A70)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_LCADGHMINII_OFFSET UNITYSDK_OFFSET(0xFDA8AD0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OINELLMAMFF_OFFSET UNITYSDK_OFFSET(0xFDA58B0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_GELGAMBBHMA_OFFSET UNITYSDK_OFFSET(0xFDA8140)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EJJFEDLLNCJ_OFFSET UNITYSDK_OFFSET(0xFDA8DD0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFDA4450)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysFogBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50541u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrignEnvSysFogParameter = 0x18u;
    static constexpr ::std::size_t kField_tk = 0x60u;
    static constexpr ::std::size_t kField_SceneUseFogV2 = 0x68u;
    static constexpr ::std::size_t kField_V2FogDensity = 0x6Cu;
    static constexpr ::std::size_t kField_V2HightFogDensity = 0x70u;
    static constexpr ::std::size_t kField_EnvSysFogParameter = 0x78u;
    static constexpr ::std::size_t kField_m_MyFogColorProp = 0xC0u;
    static constexpr ::std::size_t kField_m_MyFogColorPropId = 0xC8u;
    static constexpr ::std::size_t kField_m_MyHeightFogColorProp = 0xD0u;
    static constexpr ::std::size_t kField_m_MyHeightFogColorPropId = 0xD8u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0xE0u;
    static constexpr ::std::uint32_t kStatic_s_GradientSlots = 0xB160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA8EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFDA8F60u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDA3B10u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDA6180u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDA6220u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFDA80A0u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_NPDCIDAIFHI = 0xFDA44F0u;
    static constexpr ::std::uintptr_t kRva_MMKDGKLPDHA = 0xFDA6330u;
    static constexpr ::std::uintptr_t kRva_OHOMFDOKEFB = 0xFDA86A0u;
    static constexpr ::std::uintptr_t kRva_FKCOJECHJPN = 0xFDA87F0u;
    static constexpr ::std::uintptr_t kRva_EHNOABGCNLE = 0xFDA89C0u;
    static constexpr ::std::uintptr_t kRva_OGBDLLHIFDJ = 0xFDA8A70u;
    static constexpr ::std::uintptr_t kRva_LCADGHMINII = 0xFDA8AD0u;
    static constexpr ::std::uintptr_t kRva_OINELLMAMFF = 0xFDA58B0u;
    static constexpr ::std::uintptr_t kRva_GELGAMBBHMA = 0xFDA8140u;
    static constexpr ::std::uintptr_t kRva_EJJFEDLLNCJ = 0xFDA8DD0u;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFDA4450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysFogBehaviour_TypeDefinitionIndex = 50541u;
#pragma pack(push, 1)
class EnviroSysFogBehaviour : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    using FGPOODIEPJE = ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE;
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam OrignEnvSysFogParameter; // 0x18
    ::System::Int64 tk; // 0x60
    ::System::Boolean SceneUseFogV2; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single V2FogDensity; // 0x6C
    ::System::Single V2HightFogDensity; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam EnvSysFogParameter; // 0x78
    ::CDIAEAMFDIB* m_MyFogColorProp; // 0xC0
    ::System::Int32 m_MyFogColorPropId; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::CDIAEAMFDIB* m_MyHeightFogColorProp; // 0xD0
    ::System::Int32 m_MyHeightFogColorPropId; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::EnviromentSystem::EnviromentPropertiesID, ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE*>** StaticGet_s_GradientSlots() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::EnviromentSystem::EnviromentPropertiesID, ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroSysFogBehaviour_TypeDefinitionIndex, 0xB160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFDA8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDA3B10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDA6180u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDA6220u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFDA80A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_NPDCIDAIFHI = ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam (*)(void*, const ::MethodInfo*);
    struct Hook_NPDCIDAIFHI { static constexpr ::std::uintptr_t rva = 0xFDA44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDCIDAIFHI"; using Fn = Fn_NPDCIDAIFHI; };
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam NPDCIDAIFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_NPDCIDAIFHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_NPDCIDAIFHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMKDGKLPDHA = ::System::Void (*)(void*, ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam, const ::MethodInfo*);
    struct Hook_MMKDGKLPDHA { static constexpr ::std::uintptr_t rva = 0xFDA6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKDGKLPDHA"; using Fn = Fn_MMKDGKLPDHA; };
    ::System::Void MMKDGKLPDHA(::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_MMKDGKLPDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EnvironmentSyetem::EnvSysFogParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_MMKDGKLPDHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHOMFDOKEFB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_OHOMFDOKEFB { static constexpr ::std::uintptr_t rva = 0xFDA86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOMFDOKEFB"; using Fn = Fn_OHOMFDOKEFB; };
    static ::System::Boolean OHOMFDOKEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OHOMFDOKEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OHOMFDOKEFB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FKCOJECHJPN = ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE* (*)(::EnviromentSystem::EnviromentPropertiesID, const ::MethodInfo*);
    struct Hook_FKCOJECHJPN { static constexpr ::std::uintptr_t rva = 0xFDA87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCOJECHJPN"; using Fn = Fn_FKCOJECHJPN; };
    static ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE* FKCOJECHJPN(::EnviromentSystem::EnviromentPropertiesID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FKCOJECHJPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EnvironmentSyetem::EnviroSysFogBehaviour__FGPOODIEPJE* (*)(::EnviromentSystem::EnviromentPropertiesID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FKCOJECHJPN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHNOABGCNLE = ::ONCAOGIEEIG* (*)(::EnviromentSystem::EnviromentPropertiesID, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EHNOABGCNLE { static constexpr ::std::uintptr_t rva = 0xFDA89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHNOABGCNLE"; using Fn = Fn_EHNOABGCNLE; };
    static ::ONCAOGIEEIG* EHNOABGCNLE(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EHNOABGCNLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONCAOGIEEIG* (*)(::EnviromentSystem::EnviromentPropertiesID, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EHNOABGCNLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OGBDLLHIFDJ = ::System::Void (*)(::CDIAEAMFDIB*, const ::MethodInfo*);
    struct Hook_OGBDLLHIFDJ { static constexpr ::std::uintptr_t rva = 0xFDA8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBDLLHIFDJ"; using Fn = Fn_OGBDLLHIFDJ; };
    static ::System::Void OGBDLLHIFDJ(::CDIAEAMFDIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OGBDLLHIFDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CDIAEAMFDIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OGBDLLHIFDJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LCADGHMINII = ::CDIAEAMFDIB* (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Gradient*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LCADGHMINII { static constexpr ::std::uintptr_t rva = 0xFDA8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCADGHMINII"; using Fn = Fn_LCADGHMINII; };
    ::CDIAEAMFDIB* LCADGHMINII(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Gradient* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_LCADGHMINII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIAEAMFDIB* (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Gradient*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_LCADGHMINII_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OINELLMAMFF = ::CDIAEAMFDIB* (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Gradient*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OINELLMAMFF { static constexpr ::std::uintptr_t rva = 0xFDA58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINELLMAMFF"; using Fn = Fn_OINELLMAMFF; };
    ::CDIAEAMFDIB* OINELLMAMFF(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Gradient* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OINELLMAMFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIAEAMFDIB* (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Gradient*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_OINELLMAMFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GELGAMBBHMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GELGAMBBHMA { static constexpr ::std::uintptr_t rva = 0xFDA8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELGAMBBHMA"; using Fn = Fn_GELGAMBBHMA; };
    ::System::Void GELGAMBBHMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_GELGAMBBHMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_GELGAMBBHMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJJFEDLLNCJ = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::CDIAEAMFDIB*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJJFEDLLNCJ { static constexpr ::std::uintptr_t rva = 0xFDA8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJFEDLLNCJ"; using Fn = Fn_EJJFEDLLNCJ; };
    ::System::Void EJJFEDLLNCJ(::EnviromentSystem::EnviromentPropertiesID a1, ::CDIAEAMFDIB* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EJJFEDLLNCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::CDIAEAMFDIB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_EJJFEDLLNCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFDA4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysFogBehaviour) == 0xE8, "EnviroSysFogBehaviour size mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, OrignEnvSysFogParameter) == 0x18, "EnviroSysFogBehaviour.OrignEnvSysFogParameter offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, tk) == 0x60, "EnviroSysFogBehaviour.tk offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, SceneUseFogV2) == 0x68, "EnviroSysFogBehaviour.SceneUseFogV2 offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, V2FogDensity) == 0x6C, "EnviroSysFogBehaviour.V2FogDensity offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, V2HightFogDensity) == 0x70, "EnviroSysFogBehaviour.V2HightFogDensity offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, EnvSysFogParameter) == 0x78, "EnviroSysFogBehaviour.EnvSysFogParameter offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, m_MyFogColorProp) == 0xC0, "EnviroSysFogBehaviour.m_MyFogColorProp offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, m_MyFogColorPropId) == 0xC8, "EnviroSysFogBehaviour.m_MyFogColorPropId offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, m_MyHeightFogColorProp) == 0xD0, "EnviroSysFogBehaviour.m_MyHeightFogColorProp offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, m_MyHeightFogColorPropId) == 0xD8, "EnviroSysFogBehaviour.m_MyHeightFogColorPropId offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour, m_EnvSystem) == 0xE0, "EnviroSysFogBehaviour.m_EnvSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
