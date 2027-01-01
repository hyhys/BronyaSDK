#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE833CB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE833920)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE833930)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_DISHICONPATH_OFFSET UNITYSDK_OFFSET(0xE833940)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_DISHICONPATH_OFFSET UNITYSDK_OFFSET(0xE833950)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xE833960)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xE833970)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE833980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE8339E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONWRONGDISH_OFFSET UNITYSDK_OFFSET(0xE833A40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONWRONGDISH_OFFSET UNITYSDK_OFFSET(0xE833AA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETORDER_OFFSET UNITYSDK_OFFSET(0xE833B00)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xE833BD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_PULSEWRONGDISH_OFFSET UNITYSDK_OFFSET(0xE833C50)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCatCakeOrderViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81687u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnWrongDish = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_DishIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE833CB0u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE833920u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE833930u;
    static constexpr ::std::uintptr_t kRva_get_DishIconPath = 0xE833940u;
    static constexpr ::std::uintptr_t kRva_set_DishIconPath = 0xE833950u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xE833960u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xE833970u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE833980u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE8339E0u;
    static constexpr ::std::uintptr_t kRva_add_OnWrongDish = 0xE833A40u;
    static constexpr ::std::uintptr_t kRva_remove_OnWrongDish = 0xE833AA0u;
    static constexpr ::std::uintptr_t kRva_SetOrder = 0xE833B00u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xE833BD0u;
    static constexpr ::std::uintptr_t kRva_PulseWrongDish = 0xE833C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCatCakeOrderViewModel_TypeDefinitionIndex = 81687u;
#pragma pack(push, 1)
class ComicDessertCatCakeOrderViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnWrongDish; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x18
    ::System::String* m_DishIconPath_k_u_BackingField; // 0x20
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x28
    ::System::Boolean m_Visible_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE833CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE833920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE833930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DishIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishIconPath { static constexpr ::std::uintptr_t rva = 0xE833940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishIconPath"; using Fn = Fn_get_DishIconPath; };
    ::System::String* get_DishIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_DISHICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_DISHICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DishIconPath { static constexpr ::std::uintptr_t rva = 0xE833950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishIconPath"; using Fn = Fn_set_DishIconPath; };
    ::System::Void set_DishIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_DISHICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_DISHICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xE833960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xE833970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE833980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE8339E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnWrongDish = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnWrongDish { static constexpr ::std::uintptr_t rva = 0xE833A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnWrongDish"; using Fn = Fn_add_OnWrongDish; };
    ::System::Void add_OnWrongDish(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONWRONGDISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_ADD_ONWRONGDISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnWrongDish = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnWrongDish { static constexpr ::std::uintptr_t rva = 0xE833AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnWrongDish"; using Fn = Fn_remove_OnWrongDish; };
    ::System::Void remove_OnWrongDish(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONWRONGDISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_REMOVE_ONWRONGDISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrder = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOrder { static constexpr ::std::uintptr_t rva = 0xE833B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrder"; using Fn = Fn_SetOrder; };
    ::System::Void SetOrder(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xE833BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PulseWrongDish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PulseWrongDish { static constexpr ::std::uintptr_t rva = 0xE833C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PulseWrongDish"; using Fn = Fn_PulseWrongDish; };
    ::System::Void PulseWrongDish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_PULSEWRONGDISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKEORDERVIEWMODEL_PULSEWRONGDISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCatCakeOrderViewModel) == 0x30, "ComicDessertCatCakeOrderViewModel size mismatch");
static_assert(offsetof(ComicDessertCatCakeOrderViewModel, OnWrongDish) == 0x10, "ComicDessertCatCakeOrderViewModel.OnWrongDish offset mismatch");
static_assert(offsetof(ComicDessertCatCakeOrderViewModel, OnRefresh) == 0x18, "ComicDessertCatCakeOrderViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertCatCakeOrderViewModel, m_DishIconPath_k_u_BackingField) == 0x20, "ComicDessertCatCakeOrderViewModel.m_DishIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertCatCakeOrderViewModel, m_IsSelected_k_u_BackingField) == 0x28, "ComicDessertCatCakeOrderViewModel.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertCatCakeOrderViewModel, m_Visible_k_u_BackingField) == 0x29, "ComicDessertCatCakeOrderViewModel.m_Visible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
