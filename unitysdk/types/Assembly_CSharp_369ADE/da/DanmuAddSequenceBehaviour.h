#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNNCLMDGIFH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD87640)
#define RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_GET_GROUPIDSET_OFFSET UNITYSDK_OFFSET(0xFD87530)
#define RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_SET_GROUPIDSET_OFFSET UNITYSDK_OFFSET(0xFD87550)
#define RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD87560)

namespace RPGTools::Timeline {
namespace offsets {
struct DanmuAddSequenceBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupIdSet_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD87640u;
    static constexpr ::std::uintptr_t kRva_get_GroupIdSet = 0xFD87530u;
    static constexpr ::std::uintptr_t kRva_set_GroupIdSet = 0xFD87550u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD87560u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DanmuAddSequenceBehaviour_TypeDefinitionIndex = 49946u;
#pragma pack(push, 1)
class DanmuAddSequenceBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::DNNCLMDGIFH m_GroupIdSet_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD87640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIdSet = ::DNNCLMDGIFH (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIdSet { static constexpr ::std::uintptr_t rva = 0xFD87530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIdSet"; using Fn = Fn_get_GroupIdSet; };
    ::DNNCLMDGIFH get_GroupIdSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_GET_GROUPIDSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNNCLMDGIFH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_GET_GROUPIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupIdSet = ::System::Void (*)(void*, ::DNNCLMDGIFH, const ::MethodInfo*);
    struct Hook_set_GroupIdSet { static constexpr ::std::uintptr_t rva = 0xFD87550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupIdSet"; using Fn = Fn_set_GroupIdSet; };
    ::System::Void set_GroupIdSet(::DNNCLMDGIFH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_SET_GROUPIDSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNNCLMDGIFH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_SET_GROUPIDSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD87560u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DANMUADDSEQUENCEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DanmuAddSequenceBehaviour) == 0x20, "DanmuAddSequenceBehaviour size mismatch");
static_assert(offsetof(DanmuAddSequenceBehaviour, m_GroupIdSet_k_u_BackingField) == 0x10, "DanmuAddSequenceBehaviour.m_GroupIdSet_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
