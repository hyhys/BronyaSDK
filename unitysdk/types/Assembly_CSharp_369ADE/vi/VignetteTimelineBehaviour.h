#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VignetteParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDDF1B0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEINDURATION_OFFSET UNITYSDK_OFFSET(0xFDDEA30)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEINDURATION_OFFSET UNITYSDK_OFFSET(0xFDDEA40)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xFDDEA50)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xFDDEA60)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDDEA70)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDDECB0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDDEF80)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xFDDED20)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct VignetteTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50533u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VignetteParameter = 0x28u;
    static constexpr ::std::size_t kField_m_EaseInDuration_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_EaseOutDuration_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_StartParam = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDDF1B0u;
    static constexpr ::std::uintptr_t kRva_get_EaseInDuration = 0xFDDEA30u;
    static constexpr ::std::uintptr_t kRva_set_EaseInDuration = 0xFDDEA40u;
    static constexpr ::std::uintptr_t kRva_get_EaseOutDuration = 0xFDDEA50u;
    static constexpr ::std::uintptr_t kRva_set_EaseOutDuration = 0xFDDEA60u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDDEA70u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDDECB0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDDEF80u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xFDDED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VignetteTimelineBehaviour_TypeDefinitionIndex = 50533u;
#pragma pack(push, 1)
class VignetteTimelineBehaviour : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPGTools::Timeline::PostProcessing::VignetteParameter VignetteParameter; // 0x28
    ::System::Single m_EaseInDuration_k_u_BackingField; // 0x50
    ::System::Single m_EaseOutDuration_k_u_BackingField; // 0x54
    ::RPGTools::Timeline::PostProcessing::VignetteParameter m_StartParam; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDDF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EaseInDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EaseInDuration { static constexpr ::std::uintptr_t rva = 0xFDDEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EaseInDuration"; using Fn = Fn_get_EaseInDuration; };
    ::System::Single get_EaseInDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEINDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEINDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EaseInDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EaseInDuration { static constexpr ::std::uintptr_t rva = 0xFDDEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EaseInDuration"; using Fn = Fn_set_EaseInDuration; };
    ::System::Void set_EaseInDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEINDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEINDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EaseOutDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EaseOutDuration { static constexpr ::std::uintptr_t rva = 0xFDDEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EaseOutDuration"; using Fn = Fn_get_EaseOutDuration; };
    ::System::Single get_EaseOutDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEOUTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_GET_EASEOUTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EaseOutDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EaseOutDuration { static constexpr ::std::uintptr_t rva = 0xFDDEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EaseOutDuration"; using Fn = Fn_set_EaseOutDuration; };
    ::System::Void set_EaseOutDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEOUTDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_SET_EASEOUTDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDDEA70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDDECB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDDEF80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xFDDED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTETIMELINEBEHAVIOUR_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VignetteTimelineBehaviour) == 0x80, "VignetteTimelineBehaviour size mismatch");
static_assert(offsetof(VignetteTimelineBehaviour, VignetteParameter) == 0x28, "VignetteTimelineBehaviour.VignetteParameter offset mismatch");
static_assert(offsetof(VignetteTimelineBehaviour, m_EaseInDuration_k_u_BackingField) == 0x50, "VignetteTimelineBehaviour.m_EaseInDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(VignetteTimelineBehaviour, m_EaseOutDuration_k_u_BackingField) == 0x54, "VignetteTimelineBehaviour.m_EaseOutDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(VignetteTimelineBehaviour, m_StartParam) == 0x58, "VignetteTimelineBehaviour.m_StartParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
