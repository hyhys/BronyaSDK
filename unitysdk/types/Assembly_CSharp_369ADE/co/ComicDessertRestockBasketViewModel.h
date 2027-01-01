#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE846BE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE846930)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE846940)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_FILLED_OFFSET UNITYSDK_OFFSET(0xE846950)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_FILLED_OFFSET UNITYSDK_OFFSET(0xE846960)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_CANRESTOCK_OFFSET UNITYSDK_OFFSET(0xE846970)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_CANRESTOCK_OFFSET UNITYSDK_OFFSET(0xE846980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE846990)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE8469A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE8469B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE8469C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE8469D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE846A30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETSTATE_OFFSET UNITYSDK_OFFSET(0xE846A90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE846B60)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertRestockBasketViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefresh = 0x10u;
    static constexpr ::std::size_t kField_m_CanRestock_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Filled_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_AutoRestockUnlocked_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE846BE0u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE846930u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE846940u;
    static constexpr ::std::uintptr_t kRva_get_Filled = 0xE846950u;
    static constexpr ::std::uintptr_t kRva_set_Filled = 0xE846960u;
    static constexpr ::std::uintptr_t kRva_get_CanRestock = 0xE846970u;
    static constexpr ::std::uintptr_t kRva_set_CanRestock = 0xE846980u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE846990u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xE8469A0u;
    static constexpr ::std::uintptr_t kRva_get_AutoRestockUnlocked = 0xE8469B0u;
    static constexpr ::std::uintptr_t kRva_set_AutoRestockUnlocked = 0xE8469C0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE8469D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE846A30u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xE846A90u;
    static constexpr ::std::uintptr_t kRva_SetAutoRestockUnlocked = 0xE846B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertRestockBasketViewModel_TypeDefinitionIndex = 81713u;
#pragma pack(push, 1)
class ComicDessertRestockBasketViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x10
    ::System::Boolean m_CanRestock_k_u_BackingField; // 0x18
    ::System::Boolean m_Filled_k_u_BackingField; // 0x19
    ::System::Boolean m_Visible_k_u_BackingField; // 0x1A
    ::System::Boolean m_AutoRestockUnlocked_k_u_BackingField; // 0x1B
    ::System::Single m_Progress_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE846BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE846930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE846940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Filled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filled { static constexpr ::std::uintptr_t rva = 0xE846950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filled"; using Fn = Fn_get_Filled; };
    ::System::Boolean get_Filled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_FILLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_FILLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Filled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Filled { static constexpr ::std::uintptr_t rva = 0xE846960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Filled"; using Fn = Fn_set_Filled; };
    ::System::Void set_Filled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_FILLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_FILLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRestock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestock { static constexpr ::std::uintptr_t rva = 0xE846970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRestock"; using Fn = Fn_get_CanRestock; };
    ::System::Boolean get_CanRestock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_CANRESTOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_CANRESTOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanRestock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRestock { static constexpr ::std::uintptr_t rva = 0xE846980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRestock"; using Fn = Fn_set_CanRestock; };
    ::System::Void set_CanRestock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_CANRESTOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_CANRESTOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE846990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xE8469A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoRestockUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE8469B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRestockUnlocked"; using Fn = Fn_get_AutoRestockUnlocked; };
    ::System::Boolean get_AutoRestockUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_GET_AUTORESTOCKUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoRestockUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE8469C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoRestockUnlocked"; using Fn = Fn_set_AutoRestockUnlocked; };
    ::System::Void set_AutoRestockUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SET_AUTORESTOCKUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE8469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE846A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xE846A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetAutoRestockUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoRestockUnlocked { static constexpr ::std::uintptr_t rva = 0xE846B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoRestockUnlocked"; using Fn = Fn_SetAutoRestockUnlocked; };
    ::System::Void SetAutoRestockUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTRESTOCKBASKETVIEWMODEL_SETAUTORESTOCKUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertRestockBasketViewModel) == 0x20, "ComicDessertRestockBasketViewModel size mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, OnRefresh) == 0x10, "ComicDessertRestockBasketViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, m_CanRestock_k_u_BackingField) == 0x18, "ComicDessertRestockBasketViewModel.m_CanRestock_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, m_Filled_k_u_BackingField) == 0x19, "ComicDessertRestockBasketViewModel.m_Filled_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, m_Visible_k_u_BackingField) == 0x1A, "ComicDessertRestockBasketViewModel.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, m_AutoRestockUnlocked_k_u_BackingField) == 0x1B, "ComicDessertRestockBasketViewModel.m_AutoRestockUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertRestockBasketViewModel, m_Progress_k_u_BackingField) == 0x1C, "ComicDessertRestockBasketViewModel.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
