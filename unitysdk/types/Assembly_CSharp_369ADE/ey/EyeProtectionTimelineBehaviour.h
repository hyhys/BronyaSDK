#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ey/EyeProtectionParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE43130)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE41D60)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE41F90)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE42040)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFE423F0)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xFE41F20)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0xFE42760)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFE41E90)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_GCAELPFNHIO_OFFSET UNITYSDK_OFFSET(0xFE42170)
#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_MKBPGGLDHKI_OFFSET UNITYSDK_OFFSET(0xFE421E0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct EyeProtectionTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50607u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parameter = 0x18u;
    static constexpr ::std::size_t kField_OrignParameter = 0x30u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x48u;
    static constexpr ::std::size_t kField__openEyeProtect = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE43130u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE41D60u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE41F90u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE42040u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFE423F0u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_CPJHCALNJJN = 0xFE41F20u;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0xFE42760u;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFE41E90u;
    static constexpr ::std::uintptr_t kRva_GCAELPFNHIO = 0xFE42170u;
    static constexpr ::std::uintptr_t kRva_MKBPGGLDHKI = 0xFE421E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EyeProtectionTimelineBehaviour_TypeDefinitionIndex = 50607u;
#pragma pack(push, 1)
class EyeProtectionTimelineBehaviour : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    ::RPGTools::Timeline::VFX::EyeProtectionParameter Parameter; // 0x18
    ::RPGTools::Timeline::VFX::EyeProtectionParameter OrignParameter; // 0x30
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x48
    ::System::Boolean _openEyeProtect; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE43130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE41D60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE41F90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE42040u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFE423F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CPJHCALNJJN = ::RPGTools::Timeline::VFX::EyeProtectionParameter (*)(void*, const ::MethodInfo*);
    struct Hook_CPJHCALNJJN { static constexpr ::std::uintptr_t rva = 0xFE41F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJHCALNJJN"; using Fn = Fn_CPJHCALNJJN; };
    ::RPGTools::Timeline::VFX::EyeProtectionParameter CPJHCALNJJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CPJHCALNJJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::EyeProtectionParameter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_CPJHCALNJJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::EyeProtectionParameter, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0xFE42760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::RPGTools::Timeline::VFX::EyeProtectionParameter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::EyeProtectionParameter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFE41E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCAELPFNHIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCAELPFNHIO { static constexpr ::std::uintptr_t rva = 0xFE42170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCAELPFNHIO"; using Fn = Fn_GCAELPFNHIO; };
    ::System::Void GCAELPFNHIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_GCAELPFNHIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_GCAELPFNHIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBPGGLDHKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKBPGGLDHKI { static constexpr ::std::uintptr_t rva = 0xFE421E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBPGGLDHKI"; using Fn = Fn_MKBPGGLDHKI; };
    ::System::Void MKBPGGLDHKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_MKBPGGLDHKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONTIMELINEBEHAVIOUR_MKBPGGLDHKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EyeProtectionTimelineBehaviour) == 0x58, "EyeProtectionTimelineBehaviour size mismatch");
static_assert(offsetof(EyeProtectionTimelineBehaviour, Parameter) == 0x18, "EyeProtectionTimelineBehaviour.Parameter offset mismatch");
static_assert(offsetof(EyeProtectionTimelineBehaviour, OrignParameter) == 0x30, "EyeProtectionTimelineBehaviour.OrignParameter offset mismatch");
static_assert(offsetof(EyeProtectionTimelineBehaviour, m_EnvSystem) == 0x48, "EyeProtectionTimelineBehaviour.m_EnvSystem offset mismatch");
static_assert(offsetof(EyeProtectionTimelineBehaviour, _openEyeProtect) == 0x50, "EyeProtectionTimelineBehaviour._openEyeProtect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
