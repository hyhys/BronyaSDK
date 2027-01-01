#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIButtonSoundType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField.h"

#define RPG_CLIENT_LOCALIZEDINPUTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0xE8CCFF0)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8CB240)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8CB4A0)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8CB630)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_UPDATELABEL_OFFSET UNITYSDK_OFFSET(0xE8CB870)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONSELECT_OFFSET UNITYSDK_OFFSET(0xE8CBE60)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xE8CC380)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xE8CC240)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_HASSTATE_OFFSET UNITYSDK_OFFSET(0xE8CC750)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONVALIDATEINPUT_OFFSET UNITYSDK_OFFSET(0xE8CC820)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONENDEDIT_OFFSET UNITYSDK_OFFSET(0xE8CC980)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ANIMATORCHECK_OFFSET UNITYSDK_OFFSET(0xE8CC630)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_INITNAVIGATIONMODE_OFFSET UNITYSDK_OFFSET(0xE8CCB50)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_ONUIINCONTROLTIPUPDATE_OFFSET UNITYSDK_OFFSET(0xE8CCBE0)
#define RPG_CLIENT_LOCALIZEDINPUTFIELD_POSTINPUTSOUND_OFFSET UNITYSDK_OFFSET(0xE8CCDF0)

namespace RPG::Client {
namespace offsets {
struct LocalizedInputField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75855u;
    static constexpr ::std::size_t kSize = 0x288u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LocalAnimator = 0x240u;
    static constexpr ::std::size_t kField_m_IsFirstSet = 0x248u;
    static constexpr ::std::size_t kField_m_TutorialOverViewActionName = 0x250u;
    static constexpr ::std::size_t kField_m_IsSelectedHash = 0x258u;
    static constexpr ::std::size_t kField_m_SelectedHash = 0x25Cu;
    static constexpr ::std::size_t kField_m_NormalHash = 0x260u;
    static constexpr ::std::size_t kField_onSelectTrigger = 0x268u;
    static constexpr ::std::size_t kField_onDeselectTrigger = 0x270u;
    static constexpr ::std::size_t kField_SoundType = 0x278u;
    static constexpr ::std::size_t kField_SpecialSoundEvent = 0x280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8CCFF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8CB240u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8CB4A0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8CB630u;
    static constexpr int kSlot_LateUpdate = 65;
    static constexpr ::std::uintptr_t kRva_UpdateLabel = 0xE8CB870u;
    static constexpr int kSlot_UpdateLabel = 72;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xE8CBE60u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xE8CC380u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xE8CC240u;
    static constexpr ::std::uintptr_t kRva_HasState = 0xE8CC750u;
    static constexpr ::std::uintptr_t kRva_m_OnValidateInput = 0xE8CC820u;
    static constexpr ::std::uintptr_t kRva_m_OnEndEdit = 0xE8CC980u;
    static constexpr ::std::uintptr_t kRva_m_AnimatorCheck = 0xE8CC630u;
    static constexpr ::std::uintptr_t kRva_m_InitNavigationMode = 0xE8CCB50u;
    static constexpr ::std::uintptr_t kRva_m_OnUIInControlTipUpdate = 0xE8CCBE0u;
    static constexpr ::std::uintptr_t kRva_m_PostInputSound = 0xE8CCDF0u;
    static constexpr int kSlot_m_PostInputSound = 89;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalizedInputField_TypeDefinitionIndex = 75855u;
#pragma pack(push, 1)
class LocalizedInputField : public ::UnityEngine::UI::InputField {
public:
    using VoidDelegate = ::RPG::Client::LocalizedInputField__VoidDelegate;
    ::UnityEngine::Animator* m_LocalAnimator; // 0x240
    ::System::Boolean m_IsFirstSet; // 0x248
    ::std::uint8_t _pad_0x249[0x7];
    ::System::String* m_TutorialOverViewActionName; // 0x250
    ::System::Int32 m_IsSelectedHash; // 0x258
    ::System::Int32 m_SelectedHash; // 0x25C
    ::System::Int32 m_NormalHash; // 0x260
    ::std::uint8_t _pad_0x264[0x4];
    ::RPG::Client::LocalizedInputField__VoidDelegate* onSelectTrigger; // 0x268
    ::RPG::Client::LocalizedInputField__VoidDelegate* onDeselectTrigger; // 0x270
    ::RPG::Client::UIButtonSoundType SoundType; // 0x278
    ::std::uint8_t _pad_0x27C[0x4];
    ::System::String* SpecialSoundEvent; // 0x280
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8CCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8CB240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8CB4A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8CB630u; static constexpr int slot = 65; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65);
    }
    using Fn_UpdateLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLabel { static constexpr ::std::uintptr_t rva = 0xE8CB870u; static constexpr int slot = 72; static constexpr ::std::string_view name = "UpdateLabel"; using Fn = Fn_UpdateLabel; };
    ::System::Void UpdateLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_UPDATELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_UPDATELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLabel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 72);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xE8CBE60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xE8CC380u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xE8CC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasState = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasState { static constexpr ::std::uintptr_t rva = 0xE8CC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasState"; using Fn = Fn_HasState; };
    ::System::Boolean HasState(::UnityEngine::Animator* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_HASSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnValidateInput = ::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_m_OnValidateInput { static constexpr ::std::uintptr_t rva = 0xE8CC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnValidateInput"; using Fn = Fn_m_OnValidateInput; };
    ::System::Char m_OnValidateInput(::System::String* a1, ::System::Int32 a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONVALIDATEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONVALIDATEINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnEndEdit = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnEndEdit { static constexpr ::std::uintptr_t rva = 0xE8CC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndEdit"; using Fn = Fn_m_OnEndEdit; };
    ::System::Void m_OnEndEdit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONENDEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONENDEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AnimatorCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_AnimatorCheck { static constexpr ::std::uintptr_t rva = 0xE8CC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AnimatorCheck"; using Fn = Fn_m_AnimatorCheck; };
    ::System::Boolean m_AnimatorCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ANIMATORCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ANIMATORCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNavigationMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNavigationMode { static constexpr ::std::uintptr_t rva = 0xE8CCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNavigationMode"; using Fn = Fn_m_InitNavigationMode; };
    ::System::Void m_InitNavigationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_INITNAVIGATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_INITNAVIGATIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIInControlTipUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIInControlTipUpdate { static constexpr ::std::uintptr_t rva = 0xE8CCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIInControlTipUpdate"; using Fn = Fn_m_OnUIInControlTipUpdate; };
    ::System::Void m_OnUIInControlTipUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_ONUIINCONTROLTIPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_ONUIINCONTROLTIPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostInputSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostInputSound { static constexpr ::std::uintptr_t rva = 0xE8CCDF0u; static constexpr int slot = 89; static constexpr ::std::string_view name = "_PostInputSound"; using Fn = Fn_m_PostInputSound; };
    ::System::Void m_PostInputSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDINPUTFIELD_POSTINPUTSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDINPUTFIELD_POSTINPUTSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_PostInputSound() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalizedInputField) == 0x288, "LocalizedInputField size mismatch");
static_assert(offsetof(LocalizedInputField, m_LocalAnimator) == 0x240, "LocalizedInputField.m_LocalAnimator offset mismatch");
static_assert(offsetof(LocalizedInputField, m_IsFirstSet) == 0x248, "LocalizedInputField.m_IsFirstSet offset mismatch");
static_assert(offsetof(LocalizedInputField, m_TutorialOverViewActionName) == 0x250, "LocalizedInputField.m_TutorialOverViewActionName offset mismatch");
static_assert(offsetof(LocalizedInputField, m_IsSelectedHash) == 0x258, "LocalizedInputField.m_IsSelectedHash offset mismatch");
static_assert(offsetof(LocalizedInputField, m_SelectedHash) == 0x25C, "LocalizedInputField.m_SelectedHash offset mismatch");
static_assert(offsetof(LocalizedInputField, m_NormalHash) == 0x260, "LocalizedInputField.m_NormalHash offset mismatch");
static_assert(offsetof(LocalizedInputField, onSelectTrigger) == 0x268, "LocalizedInputField.onSelectTrigger offset mismatch");
static_assert(offsetof(LocalizedInputField, onDeselectTrigger) == 0x270, "LocalizedInputField.onDeselectTrigger offset mismatch");
static_assert(offsetof(LocalizedInputField, SoundType) == 0x278, "LocalizedInputField.SoundType offset mismatch");
static_assert(offsetof(LocalizedInputField, SpecialSoundEvent) == 0x280, "LocalizedInputField.SpecialSoundEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
