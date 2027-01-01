#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE3570)
#define RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDE3460)
#define RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDE34F0)

namespace RPGTools::Timeline {
namespace offsets {
struct RecordEffectTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50376u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Postion = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_InstanceId = 0x38u;
    static constexpr ::std::size_t kField_Time = 0x3Cu;
    static constexpr ::std::size_t kField__effect = 0x40u;
    static constexpr ::std::size_t kField__go = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE3570u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDE3460u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDE34F0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecordEffectTimelineBehaviour_TypeDefinitionIndex = 50376u;
#pragma pack(push, 1)
class RecordEffectTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Vector3 Postion; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* Name; // 0x30
    ::System::Int32 InstanceId; // 0x38
    ::System::Single Time; // 0x3C
    ::RPG::Client::MonoEffect* _effect; // 0x40
    ::UnityEngine::GameObject* _go; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDE3460u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDE34F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_RECORDEFFECTTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecordEffectTimelineBehaviour) == 0x50, "RecordEffectTimelineBehaviour size mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, Postion) == 0x10, "RecordEffectTimelineBehaviour.Postion offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, Rotation) == 0x1C, "RecordEffectTimelineBehaviour.Rotation offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, Name) == 0x30, "RecordEffectTimelineBehaviour.Name offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, InstanceId) == 0x38, "RecordEffectTimelineBehaviour.InstanceId offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, Time) == 0x3C, "RecordEffectTimelineBehaviour.Time offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, _effect) == 0x40, "RecordEffectTimelineBehaviour._effect offset mismatch");
static_assert(offsetof(RecordEffectTimelineBehaviour, _go) == 0x48, "RecordEffectTimelineBehaviour._go offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
