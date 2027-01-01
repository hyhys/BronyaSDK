#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD0FBF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD0DBD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONTICK_OFFSET UNITYSDK_OFFSET(0xDD0C1A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xDD0DFE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD0E1F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDD0E870)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xDD0E4B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CHECKANDPLAYVISIBLESWITCH_OFFSET UNITYSDK_OFFSET(0xDD0DE00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xDD0EB90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPRARITY_OFFSET UNITYSDK_OFFSET(0xDD0F910)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPGRIDS_OFFSET UNITYSDK_OFFSET(0xDD0EE80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPTAGS_OFFSET UNITYSDK_OFFSET(0xDD0F420)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD0E140)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86778u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextName = 0x40u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x48u;
    static constexpr ::std::size_t kField_m_ImageIcon = 0x50u;
    static constexpr ::std::size_t kField_m_GridRowLoadMeta = 0x58u;
    static constexpr ::std::size_t kField_m_GridRows = 0x60u;
    static constexpr ::std::size_t kField_m_TagLoadMeta = 0x68u;
    static constexpr ::std::size_t kField_m_Tags = 0x70u;
    static constexpr ::std::size_t kField_m_ClickOutsideDetect = 0x78u;
    static constexpr ::std::size_t kField_m_AnimSwitch = 0x80u;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x88u;
    static constexpr ::std::size_t kField_m_ShowVisible = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD0FBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDD0DBD0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xDD0C1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnClickOutside = 0xDD0DFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD0E1F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDD0E870u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xDD0E4B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndPlayVisibleSwitch = 0xDD0DE00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshText = 0xDD0EB90u;
    static constexpr ::std::uintptr_t kRva_m_SetupRarity = 0xDD0F910u;
    static constexpr ::std::uintptr_t kRva_m_SetupGrids = 0xDD0EE80u;
    static constexpr ::std::uintptr_t kRva_m_SetupTags = 0xDD0F420u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDD0E140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemDetailControl_TypeDefinitionIndex = 86778u;
#pragma pack(push, 1)
class ChenLingFesItemDetailControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_TextName; // 0x40
    ::UnityEngine::UI::Text* m_TextDesc; // 0x48
    ::UnityEngine::UI::Image* m_ImageIcon; // 0x50
    ::RPG::Client::PrefabLoadMeta* m_GridRowLoadMeta; // 0x58
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridRowControl*>* m_GridRows; // 0x60
    ::RPG::Client::PrefabLoadMeta* m_TagLoadMeta; // 0x68
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagControl*>* m_Tags; // 0x70
    ::RPG::Client::MonoClickOutsideDetect* m_ClickOutsideDetect; // 0x78
    ::UnityEngine::Animation* m_AnimSwitch; // 0x80
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x88
    ::System::Boolean m_ShowVisible; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD0FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDD0DBD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xDD0C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickOutside = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickOutside { static constexpr ::std::uintptr_t rva = 0xDD0DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickOutside"; using Fn = Fn_m_OnClickOutside; };
    ::System::Void m_OnClickOutside(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONCLICKOUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD0E1F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDD0E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xDD0E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAndPlayVisibleSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndPlayVisibleSwitch { static constexpr ::std::uintptr_t rva = 0xDD0DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAndPlayVisibleSwitch"; using Fn = Fn_m_CheckAndPlayVisibleSwitch; };
    ::System::Void m_CheckAndPlayVisibleSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CHECKANDPLAYVISIBLESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_CHECKANDPLAYVISIBLESWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshText { static constexpr ::std::uintptr_t rva = 0xDD0EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshText"; using Fn = Fn_m_RefreshText; };
    ::System::Void m_RefreshText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_REFRESHTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRarity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRarity { static constexpr ::std::uintptr_t rva = 0xDD0F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRarity"; using Fn = Fn_m_SetupRarity; };
    ::System::Void m_SetupRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPRARITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupGrids = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupGrids { static constexpr ::std::uintptr_t rva = 0xDD0EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGrids"; using Fn = Fn_m_SetupGrids; };
    ::System::Void m_SetupGrids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPGRIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPGRIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTags { static constexpr ::std::uintptr_t rva = 0xDD0F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTags"; using Fn = Fn_m_SetupTags; };
    ::System::Void m_SetupTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_SETUPTAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDD0E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemDetailControl) == 0x98, "ChenLingFesItemDetailControl size mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_TextName) == 0x40, "ChenLingFesItemDetailControl.m_TextName offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_TextDesc) == 0x48, "ChenLingFesItemDetailControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_ImageIcon) == 0x50, "ChenLingFesItemDetailControl.m_ImageIcon offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_GridRowLoadMeta) == 0x58, "ChenLingFesItemDetailControl.m_GridRowLoadMeta offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_GridRows) == 0x60, "ChenLingFesItemDetailControl.m_GridRows offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_TagLoadMeta) == 0x68, "ChenLingFesItemDetailControl.m_TagLoadMeta offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_Tags) == 0x70, "ChenLingFesItemDetailControl.m_Tags offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_ClickOutsideDetect) == 0x78, "ChenLingFesItemDetailControl.m_ClickOutsideDetect offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_AnimSwitch) == 0x80, "ChenLingFesItemDetailControl.m_AnimSwitch offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_UIStateCtrl) == 0x88, "ChenLingFesItemDetailControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailControl, m_ShowVisible) == 0x90, "ChenLingFesItemDetailControl.m_ShowVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
