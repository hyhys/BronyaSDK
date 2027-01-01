#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD984310)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD983C30)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD983D30)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD983EA0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD983F40)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD984250)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPCARICON_OFFSET UNITYSDK_OFFSET(0xD984180)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYDecoItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87224u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameText = 0x40u;
    static constexpr ::std::size_t kField_m_ButtonRoot = 0x48u;
    static constexpr ::std::size_t kField_m_UIStateRoot = 0x50u;
    static constexpr ::std::size_t kField_m_UIStateDecoPattern = 0x58u;
    static constexpr ::std::size_t kField_m_CarPartIconControl = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD984310u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD983C30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD983D30u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD983EA0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD983F40u;
    static constexpr ::std::uintptr_t kRva_OnItemClick = 0xD984250u;
    static constexpr ::std::uintptr_t kRva_m_SetupCarIcon = 0xD984180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYDecoItemControl_TypeDefinitionIndex = 87224u;
#pragma pack(push, 1)
class B51RacingDIYDecoItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_NameText; // 0x40
    ::RPG::Client::AnimatorButton* m_ButtonRoot; // 0x48
    ::RPG::Client::UIStateCtrl* m_UIStateRoot; // 0x50
    ::RPG::Client::UIStateCtrl* m_UIStateDecoPattern; // 0x58
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_CarPartIconControl; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD984310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD983C30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD983D30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD983EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD983F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItemClick { static constexpr ::std::uintptr_t rva = 0xD984250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemClick"; using Fn = Fn_OnItemClick; };
    ::System::Void OnItemClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_ONITEMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCarIcon = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupCarIcon { static constexpr ::std::uintptr_t rva = 0xD984180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCarIcon"; using Fn = Fn_m_SetupCarIcon; };
    ::System::Void m_SetupCarIcon(::RPG::GameCore::B51RacingPartType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPCARICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOITEMCONTROL_SETUPCARICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYDecoItemControl) == 0x68, "B51RacingDIYDecoItemControl size mismatch");
static_assert(offsetof(B51RacingDIYDecoItemControl, m_NameText) == 0x40, "B51RacingDIYDecoItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingDIYDecoItemControl, m_ButtonRoot) == 0x48, "B51RacingDIYDecoItemControl.m_ButtonRoot offset mismatch");
static_assert(offsetof(B51RacingDIYDecoItemControl, m_UIStateRoot) == 0x50, "B51RacingDIYDecoItemControl.m_UIStateRoot offset mismatch");
static_assert(offsetof(B51RacingDIYDecoItemControl, m_UIStateDecoPattern) == 0x58, "B51RacingDIYDecoItemControl.m_UIStateDecoPattern offset mismatch");
static_assert(offsetof(B51RacingDIYDecoItemControl, m_CarPartIconControl) == 0x60, "B51RacingDIYDecoItemControl.m_CarPartIconControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
