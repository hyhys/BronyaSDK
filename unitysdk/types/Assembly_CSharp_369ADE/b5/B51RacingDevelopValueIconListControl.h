#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD994850)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD994210)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD993160)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETITEM_OFFSET UNITYSDK_OFFSET(0xD994290)
#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETLITEVERSIONITEM_OFFSET UNITYSDK_OFFSET(0xD9944B0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopValueIconListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87278u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x40u;
    static constexpr ::std::size_t kField_m_Initialized = 0x48u;
    static constexpr ::std::size_t kField_m_PrefebIndex = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD994850u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD994210u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD993160u;
    static constexpr ::std::uintptr_t kRva_m_OnGetItem = 0xD994290u;
    static constexpr ::std::uintptr_t kRva_m_OnGetLiteVersionItem = 0xD9944B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopValueIconListControl_TypeDefinitionIndex = 87278u;
#pragma pack(push, 1)
class B51RacingDevelopValueIconListControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::StaticListView* m_ListView; // 0x40
    ::System::Boolean m_Initialized; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 m_PrefebIndex; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD994850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD994210u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD993160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetItem { static constexpr ::std::uintptr_t rva = 0xD994290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetItem"; using Fn = Fn_m_OnGetItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGetLiteVersionItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetLiteVersionItem { static constexpr ::std::uintptr_t rva = 0xD9944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetLiteVersionItem"; using Fn = Fn_m_OnGetLiteVersionItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetLiteVersionItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETLITEVERSIONITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTCONTROL_ONGETLITEVERSIONITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopValueIconListControl) == 0x50, "B51RacingDevelopValueIconListControl size mismatch");
static_assert(offsetof(B51RacingDevelopValueIconListControl, m_ListView) == 0x40, "B51RacingDevelopValueIconListControl.m_ListView offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconListControl, m_Initialized) == 0x48, "B51RacingDevelopValueIconListControl.m_Initialized offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconListControl, m_PrefebIndex) == 0x4C, "B51RacingDevelopValueIconListControl.m_PrefebIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
