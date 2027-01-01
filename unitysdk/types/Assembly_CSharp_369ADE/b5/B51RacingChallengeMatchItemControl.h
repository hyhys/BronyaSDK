#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9815A0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD980BC0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD980BD0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD980BE0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD980BF0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD980C00)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD980EC0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_BINDBUTTON_OFFSET UNITYSDK_OFFSET(0xD981310)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD981540)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9814A0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingChallengeMatchItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87282u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OnSelectCallback_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MapImage = 0x50u;
    static constexpr ::std::size_t kField_m_NameText = 0x58u;
    static constexpr ::std::size_t kField_m_TimeText = 0x60u;
    static constexpr ::std::size_t kField_m_RootBtn = 0x68u;
    static constexpr ::std::size_t kField_m_SelectedGo = 0x70u;
    static constexpr ::std::size_t kField_m_TimePanelGo = 0x78u;
    static constexpr ::std::size_t kField_m_HintPanelGo = 0x80u;
    static constexpr ::std::size_t kField_m_CompletedGo = 0x88u;
    static constexpr ::std::size_t kField__buttonBound = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9815A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIndex = 0xD980BC0u;
    static constexpr ::std::uintptr_t kRva_set_ItemIndex = 0xD980BD0u;
    static constexpr ::std::uintptr_t kRva_get_OnSelectCallback = 0xD980BE0u;
    static constexpr ::std::uintptr_t kRva_set_OnSelectCallback = 0xD980BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD980C00u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD980EC0u;
    static constexpr ::std::uintptr_t kRva_m_BindButton = 0xD981310u;
    static constexpr ::std::uintptr_t kRva_m_OnItemClick = 0xD981540u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9814A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingChallengeMatchItemControl_TypeDefinitionIndex = 87282u;
#pragma pack(push, 1)
class B51RacingChallengeMatchItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Int32 m_ItemIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppObject* m_OnSelectCallback_k_u_BackingField; // 0x48
    ::UnityEngine::UI::Image* m_MapImage; // 0x50
    ::RPG::Client::LocalizedText* m_NameText; // 0x58
    ::RPG::Client::LocalizedText* m_TimeText; // 0x60
    ::RPG::Client::AnimatorButton* m_RootBtn; // 0x68
    ::UnityEngine::GameObject* m_SelectedGo; // 0x70
    ::UnityEngine::GameObject* m_TimePanelGo; // 0x78
    ::UnityEngine::GameObject* m_HintPanelGo; // 0x80
    ::UnityEngine::GameObject* m_CompletedGo; // 0x88
    ::System::Boolean _buttonBound; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9815A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIndex { static constexpr ::std::uintptr_t rva = 0xD980BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIndex"; using Fn = Fn_get_ItemIndex; };
    ::System::Int32 get_ItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemIndex { static constexpr ::std::uintptr_t rva = 0xD980BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIndex"; using Fn = Fn_set_ItemIndex; };
    ::System::Void set_ItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnSelectCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSelectCallback { static constexpr ::std::uintptr_t rva = 0xD980BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSelectCallback"; using Fn = Fn_get_OnSelectCallback; };
    ::Il2CppObject* get_OnSelectCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSelectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSelectCallback { static constexpr ::std::uintptr_t rva = 0xD980BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSelectCallback"; using Fn = Fn_set_OnSelectCallback; };
    ::System::Void set_OnSelectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD980C00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD980EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindButton { static constexpr ::std::uintptr_t rva = 0xD981310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButton"; using Fn = Fn_m_BindButton; };
    ::System::Void m_BindButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_BINDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_BINDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItemClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItemClick { static constexpr ::std::uintptr_t rva = 0xD981540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemClick"; using Fn = Fn_m_OnItemClick; };
    ::System::Void m_OnItemClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_ONITEMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9814A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingChallengeMatchItemControl) == 0x98, "B51RacingChallengeMatchItemControl size mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_ItemIndex_k_u_BackingField) == 0x40, "B51RacingChallengeMatchItemControl.m_ItemIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_OnSelectCallback_k_u_BackingField) == 0x48, "B51RacingChallengeMatchItemControl.m_OnSelectCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_MapImage) == 0x50, "B51RacingChallengeMatchItemControl.m_MapImage offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_NameText) == 0x58, "B51RacingChallengeMatchItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_TimeText) == 0x60, "B51RacingChallengeMatchItemControl.m_TimeText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_RootBtn) == 0x68, "B51RacingChallengeMatchItemControl.m_RootBtn offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_SelectedGo) == 0x70, "B51RacingChallengeMatchItemControl.m_SelectedGo offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_TimePanelGo) == 0x78, "B51RacingChallengeMatchItemControl.m_TimePanelGo offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_HintPanelGo) == 0x80, "B51RacingChallengeMatchItemControl.m_HintPanelGo offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, m_CompletedGo) == 0x88, "B51RacingChallengeMatchItemControl.m_CompletedGo offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchItemControl, _buttonBound) == 0x90, "B51RacingChallengeMatchItemControl._buttonBound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
