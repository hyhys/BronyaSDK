#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAEF50)
#define RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDAE630)
#define RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDAECB0)

namespace RPGTools::Timeline {
namespace offsets {
struct GlobalMainIntensityTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoReset = 0x10u;
    static constexpr ::std::size_t kField_TargetInstensity = 0x14u;
    static constexpr ::std::size_t kField_TargetFogDensity = 0x18u;
    static constexpr ::std::size_t kField_StartDuration = 0x1Cu;
    static constexpr ::std::size_t kField_EndDuration = 0x20u;
    static constexpr ::std::size_t kField_EnableEffect = 0x24u;
    static constexpr ::std::size_t kField_m_IsEnable = 0x25u;
    static constexpr ::std::size_t kField_m_EnableKeyFrame = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAEF50u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDAE630u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDAECB0u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalMainIntensityTimelineBehaviour_TypeDefinitionIndex = 50373u;
#pragma pack(push, 1)
class GlobalMainIntensityTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean AutoReset; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single TargetInstensity; // 0x14
    ::System::Single TargetFogDensity; // 0x18
    ::System::Single StartDuration; // 0x1C
    ::System::Single EndDuration; // 0x20
    ::System::Boolean EnableEffect; // 0x24
    ::System::Boolean m_IsEnable; // 0x25
    ::System::Boolean m_EnableKeyFrame; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDAE630u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDAECB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GLOBALMAININTENSITYTIMELINEBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalMainIntensityTimelineBehaviour) == 0x28, "GlobalMainIntensityTimelineBehaviour size mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, AutoReset) == 0x10, "GlobalMainIntensityTimelineBehaviour.AutoReset offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, TargetInstensity) == 0x14, "GlobalMainIntensityTimelineBehaviour.TargetInstensity offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, TargetFogDensity) == 0x18, "GlobalMainIntensityTimelineBehaviour.TargetFogDensity offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, StartDuration) == 0x1C, "GlobalMainIntensityTimelineBehaviour.StartDuration offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, EndDuration) == 0x20, "GlobalMainIntensityTimelineBehaviour.EndDuration offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, EnableEffect) == 0x24, "GlobalMainIntensityTimelineBehaviour.EnableEffect offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, m_IsEnable) == 0x25, "GlobalMainIntensityTimelineBehaviour.m_IsEnable offset mismatch");
static_assert(offsetof(GlobalMainIntensityTimelineBehaviour, m_EnableKeyFrame) == 0x26, "GlobalMainIntensityTimelineBehaviour.m_EnableKeyFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
