#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE83C500)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xE83C080)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xE83C090)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_PERSISTENT_OFFSET UNITYSDK_OFFSET(0xE83C0A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_PERSISTENT_OFFSET UNITYSDK_OFFSET(0xE83C0B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83C0C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83C0D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_MOMENTARYHOLDSECONDS_OFFSET UNITYSDK_OFFSET(0xE83C0E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTSHOW_OFFSET UNITYSDK_OFFSET(0xE83C150)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTSHOW_OFFSET UNITYSDK_OFFSET(0xE83C1B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTHIDE_OFFSET UNITYSDK_OFFSET(0xE83C210)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTHIDE_OFFSET UNITYSDK_OFFSET(0xE83C270)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE83C2D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE83C330)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE83C390)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_HIDE_OFFSET UNITYSDK_OFFSET(0xE83C410)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SETNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83C480)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDeviceHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81696u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnNodeVisibleChanged = 0x10u;
    static constexpr ::std::size_t kField_OnHintHide = 0x18u;
    static constexpr ::std::size_t kField_OnHintShow = 0x20u;
    static constexpr ::std::size_t kField_m_TimingConfig = 0x28u;
    static constexpr ::std::size_t kField_m_DeviceID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Persistent_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_NodeVisible_k_u_BackingField = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83C500u;
    static constexpr ::std::uintptr_t kRva_get_DeviceID = 0xE83C080u;
    static constexpr ::std::uintptr_t kRva_set_DeviceID = 0xE83C090u;
    static constexpr ::std::uintptr_t kRva_get_Persistent = 0xE83C0A0u;
    static constexpr ::std::uintptr_t kRva_set_Persistent = 0xE83C0B0u;
    static constexpr ::std::uintptr_t kRva_get_NodeVisible = 0xE83C0C0u;
    static constexpr ::std::uintptr_t kRva_set_NodeVisible = 0xE83C0D0u;
    static constexpr ::std::uintptr_t kRva_get_MomentaryHoldSeconds = 0xE83C0E0u;
    static constexpr ::std::uintptr_t kRva_add_OnHintShow = 0xE83C150u;
    static constexpr ::std::uintptr_t kRva_remove_OnHintShow = 0xE83C1B0u;
    static constexpr ::std::uintptr_t kRva_add_OnHintHide = 0xE83C210u;
    static constexpr ::std::uintptr_t kRva_remove_OnHintHide = 0xE83C270u;
    static constexpr ::std::uintptr_t kRva_add_OnNodeVisibleChanged = 0xE83C2D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnNodeVisibleChanged = 0xE83C330u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE83C390u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xE83C410u;
    static constexpr ::std::uintptr_t kRva_SetNodeVisible = 0xE83C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDeviceHintViewModel_TypeDefinitionIndex = 81696u;
#pragma pack(push, 1)
class ComicDessertDeviceHintViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnNodeVisibleChanged; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnHintHide; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnHintShow; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceHintTimingConfig* m_TimingConfig; // 0x28
    ::System::UInt32 m_DeviceID_k_u_BackingField; // 0x30
    ::System::Boolean m_Persistent_k_u_BackingField; // 0x34
    ::System::Boolean m_NodeVisible_k_u_BackingField; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceID { static constexpr ::std::uintptr_t rva = 0xE83C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceID"; using Fn = Fn_get_DeviceID; };
    ::System::UInt32 get_DeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeviceID { static constexpr ::std::uintptr_t rva = 0xE83C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceID"; using Fn = Fn_set_DeviceID; };
    ::System::Void set_DeviceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_DEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_DEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Persistent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Persistent { static constexpr ::std::uintptr_t rva = 0xE83C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Persistent"; using Fn = Fn_get_Persistent; };
    ::System::Boolean get_Persistent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_PERSISTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_PERSISTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Persistent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Persistent { static constexpr ::std::uintptr_t rva = 0xE83C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Persistent"; using Fn = Fn_set_Persistent; };
    ::System::Void set_Persistent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_PERSISTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_PERSISTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE83C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeVisible"; using Fn = Fn_get_NodeVisible; };
    ::System::Boolean get_NodeVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_NODEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_NODEVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE83C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeVisible"; using Fn = Fn_set_NodeVisible; };
    ::System::Void set_NodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_NODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SET_NODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MomentaryHoldSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MomentaryHoldSeconds { static constexpr ::std::uintptr_t rva = 0xE83C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MomentaryHoldSeconds"; using Fn = Fn_get_MomentaryHoldSeconds; };
    ::System::Single get_MomentaryHoldSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_MOMENTARYHOLDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_GET_MOMENTARYHOLDSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnHintShow = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnHintShow { static constexpr ::std::uintptr_t rva = 0xE83C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHintShow"; using Fn = Fn_add_OnHintShow; };
    ::System::Void add_OnHintShow(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHintShow = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnHintShow { static constexpr ::std::uintptr_t rva = 0xE83C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHintShow"; using Fn = Fn_remove_OnHintShow; };
    ::System::Void remove_OnHintShow(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnHintHide = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnHintHide { static constexpr ::std::uintptr_t rva = 0xE83C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHintHide"; using Fn = Fn_add_OnHintHide; };
    ::System::Void add_OnHintHide(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONHINTHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHintHide = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnHintHide { static constexpr ::std::uintptr_t rva = 0xE83C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHintHide"; using Fn = Fn_remove_OnHintHide; };
    ::System::Void remove_OnHintHide(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONHINTHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE83C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnNodeVisibleChanged"; using Fn = Fn_add_OnNodeVisibleChanged; };
    ::System::Void add_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE83C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnNodeVisibleChanged"; using Fn = Fn_remove_OnNodeVisibleChanged; };
    ::System::Void remove_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE83C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xE83C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_HIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNodeVisible { static constexpr ::std::uintptr_t rva = 0xE83C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeVisible"; using Fn = Fn_SetNodeVisible; };
    ::System::Void SetNodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SETNODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEHINTVIEWMODEL_SETNODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDeviceHintViewModel) == 0x38, "ComicDessertDeviceHintViewModel size mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, OnNodeVisibleChanged) == 0x10, "ComicDessertDeviceHintViewModel.OnNodeVisibleChanged offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, OnHintHide) == 0x18, "ComicDessertDeviceHintViewModel.OnHintHide offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, OnHintShow) == 0x20, "ComicDessertDeviceHintViewModel.OnHintShow offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, m_TimingConfig) == 0x28, "ComicDessertDeviceHintViewModel.m_TimingConfig offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, m_DeviceID_k_u_BackingField) == 0x30, "ComicDessertDeviceHintViewModel.m_DeviceID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, m_Persistent_k_u_BackingField) == 0x34, "ComicDessertDeviceHintViewModel.m_Persistent_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDeviceHintViewModel, m_NodeVisible_k_u_BackingField) == 0x35, "ComicDessertDeviceHintViewModel.m_NodeVisible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
