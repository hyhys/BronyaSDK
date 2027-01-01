#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD98FAC0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD98F340)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD98F420)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD98F590)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD98F630)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xD98F9A0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD98FA00)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPCARICON_OFFSET UNITYSDK_OFFSET(0xD98F8D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPPARTTYPEICON_OFFSET UNITYSDK_OFFSET(0xD98F810)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYPartEquipStatusItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87235u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_PartTypeIconControl = 0x48u;
    static constexpr ::std::size_t kField_m_PartTypeNameText = 0x50u;
    static constexpr ::std::size_t kField_m_CarPartIconControl = 0x58u;
    static constexpr ::std::size_t kField_m_AnimatorButton = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98FAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD98F340u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD98F420u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD98F590u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD98F630u;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xD98F9A0u;
    static constexpr ::std::uintptr_t kRva_OnItemClick = 0xD98FA00u;
    static constexpr ::std::uintptr_t kRva_m_SetupCarIcon = 0xD98F8D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupPartTypeIcon = 0xD98F810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYPartEquipStatusItemControl_TypeDefinitionIndex = 87235u;
#pragma pack(push, 1)
class B51RacingDIYPartEquipStatusItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_EquipStateCtrl; // 0x40
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_PartTypeIconControl; // 0x48
    ::RPG::Client::LocalizedText* m_PartTypeNameText; // 0x50
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_CarPartIconControl; // 0x58
    ::RPG::Client::AnimatorButton* m_AnimatorButton; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD98F340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD98F420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD98F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD98F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xD98F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItemClick { static constexpr ::std::uintptr_t rva = 0xD98FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemClick"; using Fn = Fn_OnItemClick; };
    ::System::Void OnItemClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_ONITEMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCarIcon = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupCarIcon { static constexpr ::std::uintptr_t rva = 0xD98F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCarIcon"; using Fn = Fn_m_SetupCarIcon; };
    ::System::Void m_SetupCarIcon(::RPG::GameCore::B51RacingPartType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPCARICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPCARICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupPartTypeIcon = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_SetupPartTypeIcon { static constexpr ::std::uintptr_t rva = 0xD98F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPartTypeIcon"; using Fn = Fn_m_SetupPartTypeIcon; };
    ::System::Void m_SetupPartTypeIcon(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPPARTTYPEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPARTEQUIPSTATUSITEMCONTROL_SETUPPARTTYPEICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYPartEquipStatusItemControl) == 0x68, "B51RacingDIYPartEquipStatusItemControl size mismatch");
static_assert(offsetof(B51RacingDIYPartEquipStatusItemControl, m_EquipStateCtrl) == 0x40, "B51RacingDIYPartEquipStatusItemControl.m_EquipStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDIYPartEquipStatusItemControl, m_PartTypeIconControl) == 0x48, "B51RacingDIYPartEquipStatusItemControl.m_PartTypeIconControl offset mismatch");
static_assert(offsetof(B51RacingDIYPartEquipStatusItemControl, m_PartTypeNameText) == 0x50, "B51RacingDIYPartEquipStatusItemControl.m_PartTypeNameText offset mismatch");
static_assert(offsetof(B51RacingDIYPartEquipStatusItemControl, m_CarPartIconControl) == 0x58, "B51RacingDIYPartEquipStatusItemControl.m_CarPartIconControl offset mismatch");
static_assert(offsetof(B51RacingDIYPartEquipStatusItemControl, m_AnimatorButton) == 0x60, "B51RacingDIYPartEquipStatusItemControl.m_AnimatorButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
