#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityIntroButton__ActivityIntroButtonConf.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimatorButton.h"

#define RPG_CLIENT_ACTIVITYINTROBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xD704FD0)
#define RPG_CLIENT_ACTIVITYINTROBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xD704C30)
#define RPG_CLIENT_ACTIVITYINTROBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xD704EB0)
#define RPG_CLIENT_ACTIVITYINTROBUTTON_SHOWINTRO_OFFSET UNITYSDK_OFFSET(0xD704C90)
#define RPG_CLIENT_ACTIVITYINTROBUTTON_GETAVAILABLEACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD704F10)

namespace RPG::Client {
namespace offsets {
struct ActivityIntroButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75786u;
    static constexpr ::std::size_t kSize = 0x1D8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD704FD0u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xD704C30u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xD704EB0u;
    static constexpr int kSlot_OnSubmit = 44;
    static constexpr ::std::uintptr_t kRva_m_ShowIntro = 0xD704C90u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableActivityPanelData = 0xD704F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIntroButton_TypeDefinitionIndex = 75786u;
#pragma pack(push, 1)
class ActivityIntroButton : public ::RPG::Client::AnimatorButton {
public:
    using ActivityIntroButtonConfig = ::RPG::Client::ActivityIntroButton__ActivityIntroButtonConfig;
    ::RPG::Client::ActivityIntroButton__ActivityIntroButtonConfig Config; // 0x1D0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD704FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINTROBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINTROBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xD704C30u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINTROBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINTROBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xD704EB0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINTROBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINTROBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_m_ShowIntro = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowIntro { static constexpr ::std::uintptr_t rva = 0xD704C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowIntro"; using Fn = Fn_m_ShowIntro; };
    ::System::Void m_ShowIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINTROBUTTON_SHOWINTRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINTROBUTTON_SHOWINTRO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvailableActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAvailableActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD704F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvailableActivityPanelData"; using Fn = Fn_m_GetAvailableActivityPanelData; };
    ::RPG::Client::ActivityPanelData* m_GetAvailableActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINTROBUTTON_GETAVAILABLEACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINTROBUTTON_GETAVAILABLEACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIntroButton) == 0x1D8, "ActivityIntroButton size mismatch");
static_assert(offsetof(ActivityIntroButton, Config) == 0x1D0, "ActivityIntroButton.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
