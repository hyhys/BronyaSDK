#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF98D0)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xFDF8DE0)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xFDF8E00)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDF8E10)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDF8F80)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDF9000)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDF95C0)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_AOCLAIENOOC_OFFSET UNITYSDK_OFFSET(0xFDF9460)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BEPIGLLNDBK_OFFSET UNITYSDK_OFFSET(0xFDF8E70)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_JIEGPBAGDJD_OFFSET UNITYSDK_OFFSET(0xFDF93B0)
#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BAFDKILHHNL_OFFSET UNITYSDK_OFFSET(0xFDF9650)

namespace RPGTools::Timeline {
namespace offsets {
struct SwitchCharacterAnchorBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50264u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_TimelineClip = 0x18u;
    static constexpr ::std::size_t kField_m_TargetEntity = 0x20u;
    static constexpr ::std::size_t kField_m_TargetGo = 0x28u;
    static constexpr ::std::size_t kField_m_AnchorGo = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideTransformComp = 0x38u;
    static constexpr ::std::size_t kField_m_Position = 0x40u;
    static constexpr ::std::size_t kField_m_Rotation = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsDragging = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF98D0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xFDF8DE0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xFDF8E00u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDF8E10u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDF8F80u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDF9000u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDF95C0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_AOCLAIENOOC = 0xFDF9460u;
    static constexpr ::std::uintptr_t kRva_BEPIGLLNDBK = 0xFDF8E70u;
    static constexpr ::std::uintptr_t kRva_JIEGPBAGDJD = 0xFDF93B0u;
    static constexpr ::std::uintptr_t kRva_BAFDKILHHNL = 0xFDF9650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCharacterAnchorBehaviour_TypeDefinitionIndex = 50264u;
#pragma pack(push, 1)
class SwitchCharacterAnchorBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::SwitchCharacterAnchorData* Config; // 0x10
    ::UnityEngine::Timeline::TimelineClip* TimelineClip; // 0x18
    ::RPG::GameCore::GameEntity* m_TargetEntity; // 0x20
    ::UnityEngine::GameObject* m_TargetGo; // 0x28
    ::UnityEngine::GameObject* m_AnchorGo; // 0x30
    ::RPGTools::Timeline::OverrideTransform* m_OverrideTransformComp; // 0x38
    ::UnityEngine::Vector3 m_Position; // 0x40
    ::UnityEngine::Quaternion m_Rotation; // 0x4C
    ::System::Boolean m_IsDragging; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xFDF8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xFDF8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDF8E10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDF8F80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDF9000u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDF95C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_AOCLAIENOOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOCLAIENOOC { static constexpr ::std::uintptr_t rva = 0xFDF9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCLAIENOOC"; using Fn = Fn_AOCLAIENOOC; };
    ::System::Boolean AOCLAIENOOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_AOCLAIENOOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_AOCLAIENOOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEPIGLLNDBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPIGLLNDBK { static constexpr ::std::uintptr_t rva = 0xFDF8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPIGLLNDBK"; using Fn = Fn_BEPIGLLNDBK; };
    ::System::Void BEPIGLLNDBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BEPIGLLNDBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BEPIGLLNDBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIEGPBAGDJD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JIEGPBAGDJD { static constexpr ::std::uintptr_t rva = 0xFDF93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEGPBAGDJD"; using Fn = Fn_JIEGPBAGDJD; };
    ::UnityEngine::Vector3 JIEGPBAGDJD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_JIEGPBAGDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_JIEGPBAGDJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAFDKILHHNL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BAFDKILHHNL { static constexpr ::std::uintptr_t rva = 0xFDF9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFDKILHHNL"; using Fn = Fn_BAFDKILHHNL; };
    ::UnityEngine::Vector3 BAFDKILHHNL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BAFDKILHHNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORBEHAVIOUR_BAFDKILHHNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCharacterAnchorBehaviour) == 0x60, "SwitchCharacterAnchorBehaviour size mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, Config) == 0x10, "SwitchCharacterAnchorBehaviour.Config offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, TimelineClip) == 0x18, "SwitchCharacterAnchorBehaviour.TimelineClip offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_TargetEntity) == 0x20, "SwitchCharacterAnchorBehaviour.m_TargetEntity offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_TargetGo) == 0x28, "SwitchCharacterAnchorBehaviour.m_TargetGo offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_AnchorGo) == 0x30, "SwitchCharacterAnchorBehaviour.m_AnchorGo offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_OverrideTransformComp) == 0x38, "SwitchCharacterAnchorBehaviour.m_OverrideTransformComp offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_Position) == 0x40, "SwitchCharacterAnchorBehaviour.m_Position offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_Rotation) == 0x4C, "SwitchCharacterAnchorBehaviour.m_Rotation offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorBehaviour, m_IsDragging) == 0x5C, "SwitchCharacterAnchorBehaviour.m_IsDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
