#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE83F720)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_GET_CANPLACE_OFFSET UNITYSDK_OFFSET(0xE83F5C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SET_CANPLACE_OFFSET UNITYSDK_OFFSET(0xE83F5D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83F5E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83F640)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SETCANPLACE_OFFSET UNITYSDK_OFFSET(0xE83F6A0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGameChocolateHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefresh = 0x10u;
    static constexpr ::std::size_t kField_m_CanPlace_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83F720u;
    static constexpr ::std::uintptr_t kRva_get_CanPlace = 0xE83F5C0u;
    static constexpr ::std::uintptr_t kRva_set_CanPlace = 0xE83F5D0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE83F5E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE83F640u;
    static constexpr ::std::uintptr_t kRva_SetCanPlace = 0xE83F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertGameChocolateHintViewModel_TypeDefinitionIndex = 81701u;
#pragma pack(push, 1)
class ComicDessertGameChocolateHintViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x10
    ::System::Boolean m_CanPlace_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanPlace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPlace { static constexpr ::std::uintptr_t rva = 0xE83F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPlace"; using Fn = Fn_get_CanPlace; };
    ::System::Boolean get_CanPlace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_GET_CANPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_GET_CANPLACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanPlace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanPlace { static constexpr ::std::uintptr_t rva = 0xE83F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanPlace"; using Fn = Fn_set_CanPlace; };
    ::System::Void set_CanPlace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SET_CANPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SET_CANPLACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanPlace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanPlace { static constexpr ::std::uintptr_t rva = 0xE83F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanPlace"; using Fn = Fn_SetCanPlace; };
    ::System::Void SetCanPlace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SETCANPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMECHOCOLATEHINTVIEWMODEL_SETCANPLACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertGameChocolateHintViewModel) == 0x20, "ComicDessertGameChocolateHintViewModel size mismatch");
static_assert(offsetof(ComicDessertGameChocolateHintViewModel, OnRefresh) == 0x10, "ComicDessertGameChocolateHintViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertGameChocolateHintViewModel, m_CanPlace_k_u_BackingField) == 0x18, "ComicDessertGameChocolateHintViewModel.m_CanPlace_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
