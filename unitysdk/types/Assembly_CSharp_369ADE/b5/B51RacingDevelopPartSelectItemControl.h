#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD993E50)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD9937A0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD9937B0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9937C0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9937D0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9937E0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9938A0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_BINDBUTTON_OFFSET UNITYSDK_OFFSET(0xD993BC0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD993DF0)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD993D50)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopPartSelectItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87276u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OnSelectCallback_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PartIconControl = 0x50u;
    static constexpr ::std::size_t kField_m_NameText = 0x58u;
    static constexpr ::std::size_t kField_m_RootBtn = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD993E50u;
    static constexpr ::std::uintptr_t kRva_get_ItemIndex = 0xD9937A0u;
    static constexpr ::std::uintptr_t kRva_set_ItemIndex = 0xD9937B0u;
    static constexpr ::std::uintptr_t kRva_get_OnSelectCallback = 0xD9937C0u;
    static constexpr ::std::uintptr_t kRva_set_OnSelectCallback = 0xD9937D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9937E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9938A0u;
    static constexpr ::std::uintptr_t kRva_m_BindButton = 0xD993BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemClick = 0xD993DF0u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD993D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopPartSelectItemControl_TypeDefinitionIndex = 87276u;
#pragma pack(push, 1)
class B51RacingDevelopPartSelectItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Int32 m_ItemIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppObject* m_OnSelectCallback_k_u_BackingField; // 0x48
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_PartIconControl; // 0x50
    ::RPG::Client::LocalizedText* m_NameText; // 0x58
    ::RPG::Client::AnimatorButton* m_RootBtn; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD993E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIndex { static constexpr ::std::uintptr_t rva = 0xD9937A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIndex"; using Fn = Fn_get_ItemIndex; };
    ::System::Int32 get_ItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemIndex { static constexpr ::std::uintptr_t rva = 0xD9937B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIndex"; using Fn = Fn_set_ItemIndex; };
    ::System::Void set_ItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnSelectCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSelectCallback { static constexpr ::std::uintptr_t rva = 0xD9937C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSelectCallback"; using Fn = Fn_get_OnSelectCallback; };
    ::Il2CppObject* get_OnSelectCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GET_ONSELECTCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSelectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSelectCallback { static constexpr ::std::uintptr_t rva = 0xD9937D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSelectCallback"; using Fn = Fn_set_OnSelectCallback; };
    ::System::Void set_OnSelectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SET_ONSELECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9937E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindButton { static constexpr ::std::uintptr_t rva = 0xD993BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButton"; using Fn = Fn_m_BindButton; };
    ::System::Void m_BindButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_BINDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_BINDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItemClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItemClick { static constexpr ::std::uintptr_t rva = 0xD993DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemClick"; using Fn = Fn_m_OnItemClick; };
    ::System::Void m_OnItemClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_ONITEMCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD993D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPPARTSELECTITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopPartSelectItemControl) == 0x68, "B51RacingDevelopPartSelectItemControl size mismatch");
static_assert(offsetof(B51RacingDevelopPartSelectItemControl, m_ItemIndex_k_u_BackingField) == 0x40, "B51RacingDevelopPartSelectItemControl.m_ItemIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingDevelopPartSelectItemControl, m_OnSelectCallback_k_u_BackingField) == 0x48, "B51RacingDevelopPartSelectItemControl.m_OnSelectCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingDevelopPartSelectItemControl, m_PartIconControl) == 0x50, "B51RacingDevelopPartSelectItemControl.m_PartIconControl offset mismatch");
static_assert(offsetof(B51RacingDevelopPartSelectItemControl, m_NameText) == 0x58, "B51RacingDevelopPartSelectItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingDevelopPartSelectItemControl, m_RootBtn) == 0x60, "B51RacingDevelopPartSelectItemControl.m_RootBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
