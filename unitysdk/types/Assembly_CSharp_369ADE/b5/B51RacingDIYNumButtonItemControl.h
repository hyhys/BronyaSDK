#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD986010)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD985B40)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD985C00)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD985D70)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD985E10)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xD985F60)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYNumButtonItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87227u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DigitText = 0x40u;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x48u;
    static constexpr ::std::size_t kField_m_ButtonRoot = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD986010u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD985B40u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD985C00u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD985D70u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD985E10u;
    static constexpr ::std::uintptr_t kRva_OnButtonClick = 0xD985F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYNumButtonItemControl_TypeDefinitionIndex = 87227u;
#pragma pack(push, 1)
class B51RacingDIYNumButtonItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_DigitText; // 0x40
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x48
    ::RPG::Client::AnimatorButton* m_ButtonRoot; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD986010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD985B40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD985C00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD985D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD985E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnButtonClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnButtonClick { static constexpr ::std::uintptr_t rva = 0xD985F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnButtonClick"; using Fn = Fn_OnButtonClick; };
    ::System::Void OnButtonClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMBUTTONITEMCONTROL_ONBUTTONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYNumButtonItemControl) == 0x58, "B51RacingDIYNumButtonItemControl size mismatch");
static_assert(offsetof(B51RacingDIYNumButtonItemControl, m_DigitText) == 0x40, "B51RacingDIYNumButtonItemControl.m_DigitText offset mismatch");
static_assert(offsetof(B51RacingDIYNumButtonItemControl, m_UIStateCtrl) == 0x48, "B51RacingDIYNumButtonItemControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDIYNumButtonItemControl, m_ButtonRoot) == 0x50, "B51RacingDIYNumButtonItemControl.m_ButtonRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
