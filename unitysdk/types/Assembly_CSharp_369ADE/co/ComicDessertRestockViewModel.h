#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE840F40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_ISRESTOCKMODE_OFFSET UNITYSDK_OFFSET(0xE8476A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_ISRESTOCKMODE_OFFSET UNITYSDK_OFFSET(0xE8476B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE8476C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE8476D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE8476E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE8476F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_STRAWBERRY_OFFSET UNITYSDK_OFFSET(0xE847700)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_STRAWBERRY_OFFSET UNITYSDK_OFFSET(0xE847710)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_BLUEBERRY_OFFSET UNITYSDK_OFFSET(0xE847720)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_BLUEBERRY_OFFSET UNITYSDK_OFFSET(0xE847730)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_TOFU_OFFSET UNITYSDK_OFFSET(0xE847740)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_TOFU_OFFSET UNITYSDK_OFFSET(0xE847750)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE847760)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE8477C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE847820)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE847880)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETRESTOCKMODE_OFFSET UNITYSDK_OFFSET(0xE8478E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE847960)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE8479E0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertRestockViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81712u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefresh = 0x10u;
    static constexpr ::std::size_t kField_m_Blueberry_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Strawberry_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Tofu_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OnNodeVisibleChanged = 0x30u;
    static constexpr ::std::size_t kField_m_NodeVisible_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AutoRestockUnlocked_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsRestockMode_k_u_BackingField = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE840F40u;
    static constexpr ::std::uintptr_t kRva_get_IsRestockMode = 0xE8476A0u;
    static constexpr ::std::uintptr_t kRva_set_IsRestockMode = 0xE8476B0u;
    static constexpr ::std::uintptr_t kRva_get_NodeVisible = 0xE8476C0u;
    static constexpr ::std::uintptr_t kRva_set_NodeVisible = 0xE8476D0u;
    static constexpr ::std::uintptr_t kRva_get_AutoRestockUnlocked = 0xE8476E0u;
    static constexpr ::std::uintptr_t kRva_set_AutoRestockUnlocked = 0xE8476F0u;
    static constexpr ::std::uintptr_t kRva_get_Strawberry = 0xE847700u;
    static constexpr ::std::uintptr_t kRva_set_Strawberry = 0xE847710u;
    static constexpr ::std::uintptr_t kRva_get_Blueberry = 0xE847720u;
    static constexpr ::std::uintptr_t kRva_set_Blueberry = 0xE847730u;
    static constexpr ::std::uintptr_t kRva_get_Tofu = 0xE847740u;
    static constexpr ::std::uintptr_t kRva_set_Tofu = 0xE847750u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE847760u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE8477C0u;
    static constexpr ::std::uintptr_t kRva_add_OnNodeVisibleChanged = 0xE847820u;
    static constexpr ::std::uintptr_t kRva_remove_OnNodeVisibleChanged = 0xE847880u;
    static constexpr ::std::uintptr_t kRva_SetRestockMode = 0xE8478E0u;
    static constexpr ::std::uintptr_t kRva_SetNodeVisible = 0xE847960u;
    static constexpr ::std::uintptr_t kRva_SetAutoRestockUnlocked = 0xE8479E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertRestockViewModel_TypeDefinitionIndex = 81712u;
#pragma pack(push, 1)
class ComicDessertRestockViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* m_Blueberry_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* m_Strawberry_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* m_Tofu_k_u_BackingField; // 0x28
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnNodeVisibleChanged; // 0x30
    ::System::Boolean m_NodeVisible_k_u_BackingField; // 0x38
    ::System::Boolean m_AutoRestockUnlocked_k_u_BackingField; // 0x39
    ::System::Boolean m_IsRestockMode_k_u_BackingField; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE840F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRestockMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRestockMode { static constexpr ::std::uintptr_t rva = 0xE8476A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRestockMode"; using Fn = Fn_get_IsRestockMode; };
    ::System::Boolean get_IsRestockMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_ISRESTOCKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_ISRESTOCKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRestockMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRestockMode { static constexpr ::std::uintptr_t rva = 0xE8476B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRestockMode"; using Fn = Fn_set_IsRestockMode; };
    ::System::Void set_IsRestockMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_ISRESTOCKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_ISRESTOCKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE8476C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeVisible"; using Fn = Fn_get_NodeVisible; };
    ::System::Boolean get_NodeVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_NODEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_NODEVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE8476D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeVisible"; using Fn = Fn_set_NodeVisible; };
    ::System::Void set_NodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_NODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_NODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoRestockUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE8476E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRestockUnlocked"; using Fn = Fn_get_AutoRestockUnlocked; };
    ::System::Boolean get_AutoRestockUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoRestockUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE8476F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoRestockUnlocked"; using Fn = Fn_set_AutoRestockUnlocked; };
    ::System::Void set_AutoRestockUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Strawberry = ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Strawberry { static constexpr ::std::uintptr_t rva = 0xE847700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Strawberry"; using Fn = Fn_get_Strawberry; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* get_Strawberry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_STRAWBERRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_STRAWBERRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Strawberry = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*);
    struct Hook_set_Strawberry { static constexpr ::std::uintptr_t rva = 0xE847710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Strawberry"; using Fn = Fn_set_Strawberry; };
    ::System::Void set_Strawberry(::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_STRAWBERRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_STRAWBERRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blueberry = ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blueberry { static constexpr ::std::uintptr_t rva = 0xE847720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blueberry"; using Fn = Fn_get_Blueberry; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* get_Blueberry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_BLUEBERRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_BLUEBERRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Blueberry = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*);
    struct Hook_set_Blueberry { static constexpr ::std::uintptr_t rva = 0xE847730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Blueberry"; using Fn = Fn_set_Blueberry; };
    ::System::Void set_Blueberry(::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_BLUEBERRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_BLUEBERRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tofu = ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tofu { static constexpr ::std::uintptr_t rva = 0xE847740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tofu"; using Fn = Fn_get_Tofu; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* get_Tofu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_TOFU_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_GET_TOFU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tofu = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*);
    struct Hook_set_Tofu { static constexpr ::std::uintptr_t rva = 0xE847750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tofu"; using Fn = Fn_set_Tofu; };
    ::System::Void set_Tofu(::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_TOFU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertRestockBasketViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SET_TOFU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE847760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE8477C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE847820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnNodeVisibleChanged"; using Fn = Fn_add_OnNodeVisibleChanged; };
    ::System::Void add_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE847880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnNodeVisibleChanged"; using Fn = Fn_remove_OnNodeVisibleChanged; };
    ::System::Void remove_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRestockMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRestockMode { static constexpr ::std::uintptr_t rva = 0xE8478E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRestockMode"; using Fn = Fn_SetRestockMode; };
    ::System::Void SetRestockMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETRESTOCKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETRESTOCKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNodeVisible { static constexpr ::std::uintptr_t rva = 0xE847960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeVisible"; using Fn = Fn_SetNodeVisible; };
    ::System::Void SetNodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETNODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETNODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoRestockUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE8479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoRestockUnlocked"; using Fn = Fn_SetAutoRestockUnlocked; };
    ::System::Void SetAutoRestockUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertRestockViewModel) == 0x40, "ComicDessertRestockViewModel size mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, OnRefresh) == 0x10, "ComicDessertRestockViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_Blueberry_k_u_BackingField) == 0x18, "ComicDessertRestockViewModel.m_Blueberry_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_Strawberry_k_u_BackingField) == 0x20, "ComicDessertRestockViewModel.m_Strawberry_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_Tofu_k_u_BackingField) == 0x28, "ComicDessertRestockViewModel.m_Tofu_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, OnNodeVisibleChanged) == 0x30, "ComicDessertRestockViewModel.OnNodeVisibleChanged offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_NodeVisible_k_u_BackingField) == 0x38, "ComicDessertRestockViewModel.m_NodeVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_AutoRestockUnlocked_k_u_BackingField) == 0x39, "ComicDessertRestockViewModel.m_AutoRestockUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockViewModel, m_IsRestockMode_k_u_BackingField) == 0x3A, "ComicDessertRestockViewModel.m_IsRestockMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
