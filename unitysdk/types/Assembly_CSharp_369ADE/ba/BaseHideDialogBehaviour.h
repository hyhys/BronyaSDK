#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD62A60)
#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xFD62990)
#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_UINAME_OFFSET UNITYSDK_OFFSET(0xFD629A0)
#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_CLOSENOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xFD629B0)
#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_CLOSENOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xFD629C0)
#define RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD629D0)

namespace RPGTools::Timeline {
namespace offsets {
struct BaseHideDialogBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50194u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CloseNotifyType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD62A60u;
    static constexpr ::std::uintptr_t kRva_get_UIName = 0xFD62990u;
    static constexpr ::std::uintptr_t kRva_set_UIName = 0xFD629A0u;
    static constexpr ::std::uintptr_t kRva_get_CloseNotifyType = 0xFD629B0u;
    static constexpr ::std::uintptr_t kRva_set_CloseNotifyType = 0xFD629C0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD629D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseHideDialogBehaviour_TypeDefinitionIndex = 50194u;
#pragma pack(push, 1)
class BaseHideDialogBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_UIName_k_u_BackingField; // 0x10
    ::RPG::Client::NotifyType m_CloseNotifyType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD62A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIName { static constexpr ::std::uintptr_t rva = 0xFD62990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIName"; using Fn = Fn_get_UIName; };
    ::System::String* get_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_UINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIName { static constexpr ::std::uintptr_t rva = 0xFD629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIName"; using Fn = Fn_set_UIName; };
    ::System::Void set_UIName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_UINAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_UINAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseNotifyType = ::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseNotifyType { static constexpr ::std::uintptr_t rva = 0xFD629B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseNotifyType"; using Fn = Fn_get_CloseNotifyType; };
    ::RPG::Client::NotifyType get_CloseNotifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_CLOSENOTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_GET_CLOSENOTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseNotifyType = ::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook_set_CloseNotifyType { static constexpr ::std::uintptr_t rva = 0xFD629C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseNotifyType"; using Fn = Fn_set_CloseNotifyType; };
    ::System::Void set_CloseNotifyType(::RPG::Client::NotifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_CLOSENOTIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_SET_CLOSENOTIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD629D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASEHIDEDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseHideDialogBehaviour) == 0x20, "BaseHideDialogBehaviour size mismatch");
static_assert(offsetof(BaseHideDialogBehaviour, m_UIName_k_u_BackingField) == 0x10, "BaseHideDialogBehaviour.m_UIName_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseHideDialogBehaviour, m_CloseNotifyType_k_u_BackingField) == 0x18, "BaseHideDialogBehaviour.m_CloseNotifyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
