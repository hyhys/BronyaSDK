#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvSysAdjustLevelParam.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA3880)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDA1890)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDA2780)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDA27F0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFDA3640)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_NPDCIDAIFHI_OFFSET UNITYSDK_OFFSET(0xFDA19F0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_MMKDGKLPDHA_OFFSET UNITYSDK_OFFSET(0xFDA2900)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFDA1950)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysAdjustLevelBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50537u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrignEnvSysAdjustLevelParameter = 0x18u;
    static constexpr ::std::size_t kField_EnvSysAdjustLevelParameter = 0x68u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA3880u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDA1890u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDA2780u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDA27F0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFDA3640u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_NPDCIDAIFHI = 0xFDA19F0u;
    static constexpr ::std::uintptr_t kRva_MMKDGKLPDHA = 0xFDA2900u;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFDA1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysAdjustLevelBehaviour_TypeDefinitionIndex = 50537u;
#pragma pack(push, 1)
class EnviroSysAdjustLevelBehaviour : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam OrignEnvSysAdjustLevelParameter; // 0x18
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam EnvSysAdjustLevelParameter; // 0x68
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDA1890u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDA2780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDA27F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFDA3640u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_NPDCIDAIFHI = ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam (*)(void*, const ::MethodInfo*);
    struct Hook_NPDCIDAIFHI { static constexpr ::std::uintptr_t rva = 0xFDA19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDCIDAIFHI"; using Fn = Fn_NPDCIDAIFHI; };
    ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam NPDCIDAIFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_NPDCIDAIFHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_NPDCIDAIFHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMKDGKLPDHA = ::System::Void (*)(void*, ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam, const ::MethodInfo*);
    struct Hook_MMKDGKLPDHA { static constexpr ::std::uintptr_t rva = 0xFDA2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKDGKLPDHA"; using Fn = Fn_MMKDGKLPDHA; };
    ::System::Void MMKDGKLPDHA(::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_MMKDGKLPDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EnvironmentSyetem::EnvSysAdjustLevelParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_MMKDGKLPDHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFDA1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSADJUSTLEVELBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysAdjustLevelBehaviour) == 0xC0, "EnviroSysAdjustLevelBehaviour size mismatch");
static_assert(offsetof(EnviroSysAdjustLevelBehaviour, OrignEnvSysAdjustLevelParameter) == 0x18, "EnviroSysAdjustLevelBehaviour.OrignEnvSysAdjustLevelParameter offset mismatch");
static_assert(offsetof(EnviroSysAdjustLevelBehaviour, EnvSysAdjustLevelParameter) == 0x68, "EnviroSysAdjustLevelBehaviour.EnvSysAdjustLevelParameter offset mismatch");
static_assert(offsetof(EnviroSysAdjustLevelBehaviour, m_EnvSystem) == 0xB8, "EnviroSysAdjustLevelBehaviour.m_EnvSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
