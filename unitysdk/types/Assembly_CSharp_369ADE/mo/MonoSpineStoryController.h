#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSpineStoryController__AsideDialog.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6DAC0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEC6C080)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEC6C090)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_PLAYCLOCKPARKSTORY_OFFSET UNITYSDK_OFFSET(0xEC6C0A0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_EXITSTORY_OFFSET UNITYSDK_OFFSET(0xEC6C370)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SKIPSTORY_OFFSET UNITYSDK_OFFSET(0xEC6C3C0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDANCHOR_OFFSET UNITYSDK_OFFSET(0xEC6C420)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDDIALOG_OFFSET UNITYSDK_OFFSET(0xEC6C560)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_CLOSEALLDIALOG_OFFSET UNITYSDK_OFFSET(0xEC6C6C0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHBG_OFFSET UNITYSDK_OFFSET(0xEC6C970)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHFRONT_OFFSET UNITYSDK_OFFSET(0xEC6CF20)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6D4D0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC6D520)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC6D610)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC6D8F0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC6D940)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_DESTROYSTORY_OFFSET UNITYSDK_OFFSET(0xEC6C230)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONCLICKBUTTON_OFFSET UNITYSDK_OFFSET(0xEC6D9A0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONSTORYFINISH_OFFSET UNITYSDK_OFFSET(0xEC6DA00)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTBG_OFFSET UNITYSDK_OFFSET(0xEC6DA60)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTBG_OFFSET UNITYSDK_OFFSET(0xEC6DA70)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTFRONT_OFFSET UNITYSDK_OFFSET(0xEC6DA80)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTFRONT_OFFSET UNITYSDK_OFFSET(0xEC6DA90)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_STORYCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC6DAA0)
#define RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_STORYCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC6DAB0)

namespace RPG::Client {
namespace offsets {
struct MonoSpineStoryController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62727u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchors = 0x18u;
    static constexpr ::std::size_t kField_dialogs = 0x20u;
    static constexpr ::std::size_t kField_asideDialog = 0x28u;
    static constexpr ::std::size_t kField_clickButton = 0x50u;
    static constexpr ::std::size_t kField_backgroundAnimation = 0x58u;
    static constexpr ::std::size_t kField_backgroundLoopAnimation = 0x60u;
    static constexpr ::std::size_t kField_backgroundFrontAnimation = 0x68u;
    static constexpr ::std::size_t kField_sourceBG = 0x70u;
    static constexpr ::std::size_t kField_sourceFront = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentBG_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentFront_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_StoryController_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_OnFinish = 0x98u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x3580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6DAC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xEC6C080u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xEC6C090u;
    static constexpr ::std::uintptr_t kRva_PlayClockParkStory = 0xEC6C0A0u;
    static constexpr ::std::uintptr_t kRva_ExitStory = 0xEC6C370u;
    static constexpr ::std::uintptr_t kRva_SkipStory = 0xEC6C3C0u;
    static constexpr ::std::uintptr_t kRva_FindAnchor = 0xEC6C420u;
    static constexpr ::std::uintptr_t kRva_FindDialog = 0xEC6C560u;
    static constexpr ::std::uintptr_t kRva_CloseAllDialog = 0xEC6C6C0u;
    static constexpr ::std::uintptr_t kRva_SwitchBG = 0xEC6C970u;
    static constexpr ::std::uintptr_t kRva_SwitchFront = 0xEC6CF20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6D4D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC6D520u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC6D610u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC6D8F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC6D940u;
    static constexpr ::std::uintptr_t kRva_DestroyStory = 0xEC6C230u;
    static constexpr ::std::uintptr_t kRva_m_OnClickButton = 0xEC6D9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryFinish = 0xEC6DA00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBG = 0xEC6DA60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBG = 0xEC6DA70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFront = 0xEC6DA80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFront = 0xEC6DA90u;
    static constexpr ::std::uintptr_t kRva_get_StoryController = 0xEC6DAA0u;
    static constexpr ::std::uintptr_t kRva_set_StoryController = 0xEC6DAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpineStoryController_TypeDefinitionIndex = 62727u;
#pragma pack(push, 1)
class MonoSpineStoryController : public ::UnityEngine::MonoBehaviour {
public:
    using Anchor = ::RPG::Client::MonoSpineStoryController__Anchor;
    using Dialog = ::RPG::Client::MonoSpineStoryController__Dialog;
    using AsideDialog = ::RPG::Client::MonoSpineStoryController__AsideDialog;
    ::Il2CppArray<::RPG::Client::MonoSpineStoryController__Anchor>* anchors; // 0x18
    ::Il2CppArray<::RPG::Client::MonoSpineStoryController__Dialog>* dialogs; // 0x20
    ::RPG::Client::MonoSpineStoryController__AsideDialog asideDialog; // 0x28
    ::RPG::Client::CustomButton* clickButton; // 0x50
    ::UnityEngine::Animation* backgroundAnimation; // 0x58
    ::UnityEngine::Animation* backgroundLoopAnimation; // 0x60
    ::UnityEngine::Animation* backgroundFrontAnimation; // 0x68
    ::UnityEngine::RectTransform* sourceBG; // 0x70
    ::UnityEngine::RectTransform* sourceFront; // 0x78
    ::UnityEngine::RectTransform* m_CurrentBG_k_u_BackingField; // 0x80
    ::UnityEngine::RectTransform* m_CurrentFront_k_u_BackingField; // 0x88
    ::LHIKHOIJELB* m_StoryController_k_u_BackingField; // 0x90
    ::System::Action* OnFinish; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MonoSpineStoryController** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::MonoSpineStoryController**>(::Il2CppClass::GetStaticFieldFromIndex(MonoSpineStoryController_TypeDefinitionIndex, 0x3580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::MonoSpineStoryController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xEC6C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::MonoSpineStoryController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoSpineStoryController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::MonoSpineStoryController*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xEC6C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::MonoSpineStoryController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoSpineStoryController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayClockParkStory = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayClockParkStory { static constexpr ::std::uintptr_t rva = 0xEC6C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClockParkStory"; using Fn = Fn_PlayClockParkStory; };
    ::System::Void PlayClockParkStory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_PLAYCLOCKPARKSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_PLAYCLOCKPARKSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitStory { static constexpr ::std::uintptr_t rva = 0xEC6C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitStory"; using Fn = Fn_ExitStory; };
    ::System::Void ExitStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_EXITSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_EXITSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipStory { static constexpr ::std::uintptr_t rva = 0xEC6C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipStory"; using Fn = Fn_SkipStory; };
    ::System::Void SkipStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SKIPSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SKIPSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindAnchor = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MonoSpineStoryController__Anchor*, const ::MethodInfo*);
    struct Hook_FindAnchor { static constexpr ::std::uintptr_t rva = 0xEC6C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAnchor"; using Fn = Fn_FindAnchor; };
    ::System::Boolean FindAnchor(::System::String* a1, ::RPG::Client::MonoSpineStoryController__Anchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MonoSpineStoryController__Anchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindDialog = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MonoSpineStoryController__Dialog*, const ::MethodInfo*);
    struct Hook_FindDialog { static constexpr ::std::uintptr_t rva = 0xEC6C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDialog"; using Fn = Fn_FindDialog; };
    ::System::Boolean FindDialog(::System::String* a1, ::RPG::Client::MonoSpineStoryController__Dialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MonoSpineStoryController__Dialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_FINDDIALOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseAllDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAllDialog { static constexpr ::std::uintptr_t rva = 0xEC6C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAllDialog"; using Fn = Fn_CloseAllDialog; };
    ::System::Void CloseAllDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_CLOSEALLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_CLOSEALLDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchBG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchBG { static constexpr ::std::uintptr_t rva = 0xEC6C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBG"; using Fn = Fn_SwitchBG; };
    ::System::Void SwitchBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchFront = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchFront { static constexpr ::std::uintptr_t rva = 0xEC6CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchFront"; using Fn = Fn_SwitchFront; };
    ::System::Void SwitchFront(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SWITCHFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC6D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC6D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC6D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC6D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyStory { static constexpr ::std::uintptr_t rva = 0xEC6C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyStory"; using Fn = Fn_DestroyStory; };
    ::System::Void DestroyStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_DESTROYSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_DESTROYSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickButton { static constexpr ::std::uintptr_t rva = 0xEC6D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickButton"; using Fn = Fn_m_OnClickButton; };
    ::System::Void m_OnClickButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONCLICKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONCLICKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStoryFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStoryFinish { static constexpr ::std::uintptr_t rva = 0xEC6DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryFinish"; using Fn = Fn_m_OnStoryFinish; };
    ::System::Void m_OnStoryFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONSTORYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_ONSTORYFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBG = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBG { static constexpr ::std::uintptr_t rva = 0xEC6DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBG"; using Fn = Fn_get_CurrentBG; };
    ::UnityEngine::RectTransform* get_CurrentBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBG = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_CurrentBG { static constexpr ::std::uintptr_t rva = 0xEC6DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBG"; using Fn = Fn_set_CurrentBG; };
    ::System::Void set_CurrentBG(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFront = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFront { static constexpr ::std::uintptr_t rva = 0xEC6DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFront"; using Fn = Fn_get_CurrentFront; };
    ::UnityEngine::RectTransform* get_CurrentFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTFRONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_CURRENTFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFront = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_CurrentFront { static constexpr ::std::uintptr_t rva = 0xEC6DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFront"; using Fn = Fn_set_CurrentFront; };
    ::System::Void set_CurrentFront(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_CURRENTFRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryController = ::LHIKHOIJELB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryController { static constexpr ::std::uintptr_t rva = 0xEC6DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryController"; using Fn = Fn_get_StoryController; };
    ::LHIKHOIJELB* get_StoryController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_STORYCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHIKHOIJELB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_GET_STORYCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryController = ::System::Void (*)(void*, ::LHIKHOIJELB*, const ::MethodInfo*);
    struct Hook_set_StoryController { static constexpr ::std::uintptr_t rva = 0xEC6DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryController"; using Fn = Fn_set_StoryController; };
    ::System::Void set_StoryController(::LHIKHOIJELB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_STORYCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHIKHOIJELB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYCONTROLLER_SET_STORYCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpineStoryController) == 0xA0, "MonoSpineStoryController size mismatch");
static_assert(offsetof(MonoSpineStoryController, anchors) == 0x18, "MonoSpineStoryController.anchors offset mismatch");
static_assert(offsetof(MonoSpineStoryController, dialogs) == 0x20, "MonoSpineStoryController.dialogs offset mismatch");
static_assert(offsetof(MonoSpineStoryController, asideDialog) == 0x28, "MonoSpineStoryController.asideDialog offset mismatch");
static_assert(offsetof(MonoSpineStoryController, clickButton) == 0x50, "MonoSpineStoryController.clickButton offset mismatch");
static_assert(offsetof(MonoSpineStoryController, backgroundAnimation) == 0x58, "MonoSpineStoryController.backgroundAnimation offset mismatch");
static_assert(offsetof(MonoSpineStoryController, backgroundLoopAnimation) == 0x60, "MonoSpineStoryController.backgroundLoopAnimation offset mismatch");
static_assert(offsetof(MonoSpineStoryController, backgroundFrontAnimation) == 0x68, "MonoSpineStoryController.backgroundFrontAnimation offset mismatch");
static_assert(offsetof(MonoSpineStoryController, sourceBG) == 0x70, "MonoSpineStoryController.sourceBG offset mismatch");
static_assert(offsetof(MonoSpineStoryController, sourceFront) == 0x78, "MonoSpineStoryController.sourceFront offset mismatch");
static_assert(offsetof(MonoSpineStoryController, m_CurrentBG_k_u_BackingField) == 0x80, "MonoSpineStoryController.m_CurrentBG_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSpineStoryController, m_CurrentFront_k_u_BackingField) == 0x88, "MonoSpineStoryController.m_CurrentFront_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSpineStoryController, m_StoryController_k_u_BackingField) == 0x90, "MonoSpineStoryController.m_StoryController_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoSpineStoryController, OnFinish) == 0x98, "MonoSpineStoryController.OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
