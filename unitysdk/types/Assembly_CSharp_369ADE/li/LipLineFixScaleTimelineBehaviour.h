#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LipLineFixParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD7130)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_GET_AUTORESET_OFFSET UNITYSDK_OFFSET(0xFDD6B60)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_SET_AUTORESET_OFFSET UNITYSDK_OFFSET(0xFDD6B70)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDD6B80)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDD6D40)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDD6F10)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CBKEOJOFLPA_OFFSET UNITYSDK_OFFSET(0xFDD6E80)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_NDILNGIHMEF_OFFSET UNITYSDK_OFFSET(0xFDD6C80)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_HDBPFGKEGBM_OFFSET UNITYSDK_OFFSET(0xFDD7050)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct LipLineFixScaleTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50484u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_m_AutoReset_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LipLineParams = 0x1Cu;
    static constexpr ::std::size_t kField_m_LipLineFixScaleID = 0x20u;
    static constexpr ::std::size_t kField_m_GoRendererCache = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD7130u;
    static constexpr ::std::uintptr_t kRva_get_AutoReset = 0xFDD6B60u;
    static constexpr ::std::uintptr_t kRva_set_AutoReset = 0xFDD6B70u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDD6B80u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDD6D40u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDD6F10u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_CBKEOJOFLPA = 0xFDD6E80u;
    static constexpr ::std::uintptr_t kRva_NDILNGIHMEF = 0xFDD6C80u;
    static constexpr ::std::uintptr_t kRva_HDBPFGKEGBM = 0xFDD7050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LipLineFixScaleTimelineBehaviour_TypeDefinitionIndex = 50484u;
#pragma pack(push, 1)
class LipLineFixScaleTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::Boolean m_AutoReset_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPGTools::Timeline::PostProcessing::LipLineFixParams LipLineParams; // 0x1C
    ::System::Int32 m_LipLineFixScaleID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::DEBEAKKOHLN* m_GoRendererCache; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoReset { static constexpr ::std::uintptr_t rva = 0xFDD6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoReset"; using Fn = Fn_get_AutoReset; };
    ::System::Boolean get_AutoReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_GET_AUTORESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_GET_AUTORESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoReset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoReset { static constexpr ::std::uintptr_t rva = 0xFDD6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoReset"; using Fn = Fn_set_AutoReset; };
    ::System::Void set_AutoReset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_SET_AUTORESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_SET_AUTORESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDD6B80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDD6D40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDD6F10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_CBKEOJOFLPA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CBKEOJOFLPA { static constexpr ::std::uintptr_t rva = 0xFDD6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKEOJOFLPA"; using Fn = Fn_CBKEOJOFLPA; };
    ::System::Void CBKEOJOFLPA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CBKEOJOFLPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_CBKEOJOFLPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDILNGIHMEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDILNGIHMEF { static constexpr ::std::uintptr_t rva = 0xFDD6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDILNGIHMEF"; using Fn = Fn_NDILNGIHMEF; };
    ::System::Void NDILNGIHMEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_NDILNGIHMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_NDILNGIHMEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDBPFGKEGBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDBPFGKEGBM { static constexpr ::std::uintptr_t rva = 0xFDD7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBPFGKEGBM"; using Fn = Fn_HDBPFGKEGBM; };
    ::System::Void HDBPFGKEGBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_HDBPFGKEGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LIPLINEFIXSCALETIMELINEBEHAVIOUR_HDBPFGKEGBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LipLineFixScaleTimelineBehaviour) == 0x30, "LipLineFixScaleTimelineBehaviour size mismatch");
static_assert(offsetof(LipLineFixScaleTimelineBehaviour, CharacterUniqueName) == 0x10, "LipLineFixScaleTimelineBehaviour.CharacterUniqueName offset mismatch");
static_assert(offsetof(LipLineFixScaleTimelineBehaviour, m_AutoReset_k_u_BackingField) == 0x18, "LipLineFixScaleTimelineBehaviour.m_AutoReset_k_u_BackingField offset mismatch");
static_assert(offsetof(LipLineFixScaleTimelineBehaviour, LipLineParams) == 0x1C, "LipLineFixScaleTimelineBehaviour.LipLineParams offset mismatch");
static_assert(offsetof(LipLineFixScaleTimelineBehaviour, m_LipLineFixScaleID) == 0x20, "LipLineFixScaleTimelineBehaviour.m_LipLineFixScaleID offset mismatch");
static_assert(offsetof(LipLineFixScaleTimelineBehaviour, m_GoRendererCache) == 0x28, "LipLineFixScaleTimelineBehaviour.m_GoRendererCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
