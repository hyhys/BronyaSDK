#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimatorButton.h"

#define RPG_CLIENT_INTROBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xE730FF0)
#define RPG_CLIENT_INTROBUTTON_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xE730980)
#define RPG_CLIENT_INTROBUTTON_SET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xE7309D0)
#define RPG_CLIENT_INTROBUTTON_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE730A30)
#define RPG_CLIENT_INTROBUTTON_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE730A80)
#define RPG_CLIENT_INTROBUTTON_GET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET UNITYSDK_OFFSET(0xE730AE0)
#define RPG_CLIENT_INTROBUTTON_SET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET UNITYSDK_OFFSET(0xE730B30)
#define RPG_CLIENT_INTROBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE730B80)
#define RPG_CLIENT_INTROBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xE730C80)
#define RPG_CLIENT_INTROBUTTON_OPENINTRODUCEDIALOG_OFFSET UNITYSDK_OFFSET(0xE730CE0)
#define RPG_CLIENT_INTROBUTTON_OPENTUTORIALGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0xE730E80)
#define RPG_CLIENT_INTROBUTTON_OPENDIALOG_OFFSET UNITYSDK_OFFSET(0xE730BE0)

namespace RPG::Client {
namespace offsets {
struct IntroButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75841u;
    static constexpr ::std::size_t kSize = 0x1E0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_introduceID = 0x1D0u;
    static constexpr ::std::size_t kField_guideID = 0x1D4u;
    static constexpr ::std::size_t kField_enableGuideCloseAtTheOutset = 0x1D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE730FF0u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceID = 0xE730980u;
    static constexpr ::std::uintptr_t kRva_set_IntroduceID = 0xE7309D0u;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xE730A30u;
    static constexpr ::std::uintptr_t kRva_set_GuideID = 0xE730A80u;
    static constexpr ::std::uintptr_t kRva_get_EnableGuideCloseAtTheOutset = 0xE730AE0u;
    static constexpr ::std::uintptr_t kRva_set_EnableGuideCloseAtTheOutset = 0xE730B30u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE730B80u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xE730C80u;
    static constexpr int kSlot_OnSubmit = 44;
    static constexpr ::std::uintptr_t kRva_OpenIntroduceDialog = 0xE730CE0u;
    static constexpr ::std::uintptr_t kRva_OpenTutorialGuideDialog = 0xE730E80u;
    static constexpr ::std::uintptr_t kRva_m_OpenDialog = 0xE730BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntroButton_TypeDefinitionIndex = 75841u;
#pragma pack(push, 1)
class IntroButton : public ::RPG::Client::AnimatorButton {
public:
    ::System::Int32 introduceID; // 0x1D0
    ::System::Int32 guideID; // 0x1D4
    ::System::Boolean enableGuideCloseAtTheOutset; // 0x1D8
    ::std::uint8_t _tail_pad_0x1D9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE730FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroduceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceID { static constexpr ::std::uintptr_t rva = 0xE730980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceID"; using Fn = Fn_get_IntroduceID; };
    ::System::Int32 get_IntroduceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntroduceID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntroduceID { static constexpr ::std::uintptr_t rva = 0xE7309D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntroduceID"; using Fn = Fn_set_IntroduceID; };
    ::System::Void set_IntroduceID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_SET_INTRODUCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_SET_INTRODUCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xE730A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::Int32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GuideID { static constexpr ::std::uintptr_t rva = 0xE730A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideID"; using Fn = Fn_set_GuideID; };
    ::System::Void set_GuideID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_SET_GUIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_SET_GUIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableGuideCloseAtTheOutset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGuideCloseAtTheOutset { static constexpr ::std::uintptr_t rva = 0xE730AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGuideCloseAtTheOutset"; using Fn = Fn_get_EnableGuideCloseAtTheOutset; };
    ::System::Boolean get_EnableGuideCloseAtTheOutset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_GET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_GET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableGuideCloseAtTheOutset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableGuideCloseAtTheOutset { static constexpr ::std::uintptr_t rva = 0xE730B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableGuideCloseAtTheOutset"; using Fn = Fn_set_EnableGuideCloseAtTheOutset; };
    ::System::Void set_EnableGuideCloseAtTheOutset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_SET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_SET_ENABLEGUIDECLOSEATTHEOUTSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE730B80u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xE730C80u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OpenIntroduceDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenIntroduceDialog { static constexpr ::std::uintptr_t rva = 0xE730CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenIntroduceDialog"; using Fn = Fn_OpenIntroduceDialog; };
    ::System::Void OpenIntroduceDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_OPENINTRODUCEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_OPENINTRODUCEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenTutorialGuideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenTutorialGuideDialog { static constexpr ::std::uintptr_t rva = 0xE730E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTutorialGuideDialog"; using Fn = Fn_OpenTutorialGuideDialog; };
    ::System::Void OpenTutorialGuideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_OPENTUTORIALGUIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_OPENTUTORIALGUIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenDialog { static constexpr ::std::uintptr_t rva = 0xE730BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenDialog"; using Fn = Fn_m_OpenDialog; };
    ::System::Void m_OpenDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INTROBUTTON_OPENDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INTROBUTTON_OPENDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntroButton) == 0x1E0, "IntroButton size mismatch");
static_assert(offsetof(IntroButton, introduceID) == 0x1D0, "IntroButton.introduceID offset mismatch");
static_assert(offsetof(IntroButton, guideID) == 0x1D4, "IntroButton.guideID offset mismatch");
static_assert(offsetof(IntroButton, enableGuideCloseAtTheOutset) == 0x1D8, "IntroButton.enableGuideCloseAtTheOutset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
