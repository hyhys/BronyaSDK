#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4FAF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF4F070)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF4F1B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_REFRESHDISPLAY_OFFSET UNITYSDK_OFFSET(0xEF4F240)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_UPDATETAGS_OFFSET UNITYSDK_OFFSET(0xEF4F6D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONNEWTAGITEM_OFFSET UNITYSDK_OFFSET(0xEF4F890)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF4F4D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83932u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextName = 0x40u;
    static constexpr ::std::size_t kField_m_TextSkillDescription = 0x48u;
    static constexpr ::std::size_t kField_m_TextCoolDown = 0x50u;
    static constexpr ::std::size_t kField_m_TagListView = 0x58u;
    static constexpr ::std::size_t kField_m_CloseBtn = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4FAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF4F070u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF4F1B0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisplay = 0xEF4F240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTags = 0xEF4F6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnNewTagItem = 0xEF4F890u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF4F4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipInfoControl_TypeDefinitionIndex = 83932u;
#pragma pack(push, 1)
class PixAirEquipInfoControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_TextName; // 0x40
    ::UnityEngine::UI::Text* m_TextSkillDescription; // 0x48
    ::UnityEngine::UI::Text* m_TextCoolDown; // 0x50
    ::RPG::Client::StaticListView* m_TagListView; // 0x58
    ::UnityEngine::UI::Button* m_CloseBtn; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF4F070u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF4F1B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_RefreshDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDisplay { static constexpr ::std::uintptr_t rva = 0xEF4F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisplay"; using Fn = Fn_m_RefreshDisplay; };
    ::System::Void m_RefreshDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_REFRESHDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_REFRESHDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTags { static constexpr ::std::uintptr_t rva = 0xEF4F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTags"; using Fn = Fn_m_UpdateTags; };
    ::System::Void m_UpdateTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_UPDATETAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_UPDATETAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNewTagItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnNewTagItem { static constexpr ::std::uintptr_t rva = 0xEF4F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewTagItem"; using Fn = Fn_m_OnNewTagItem; };
    ::RPG::Client::StaticListViewItem* m_OnNewTagItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONNEWTAGITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_ONNEWTAGITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF4F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipInfoViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipInfoControl) == 0x68, "PixAirEquipInfoControl size mismatch");
static_assert(offsetof(PixAirEquipInfoControl, m_TextName) == 0x40, "PixAirEquipInfoControl.m_TextName offset mismatch");
static_assert(offsetof(PixAirEquipInfoControl, m_TextSkillDescription) == 0x48, "PixAirEquipInfoControl.m_TextSkillDescription offset mismatch");
static_assert(offsetof(PixAirEquipInfoControl, m_TextCoolDown) == 0x50, "PixAirEquipInfoControl.m_TextCoolDown offset mismatch");
static_assert(offsetof(PixAirEquipInfoControl, m_TagListView) == 0x58, "PixAirEquipInfoControl.m_TagListView offset mismatch");
static_assert(offsetof(PixAirEquipInfoControl, m_CloseBtn) == 0x60, "PixAirEquipInfoControl.m_CloseBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
