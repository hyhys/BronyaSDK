#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE833E70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE833CC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE833CD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE833CE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE833CF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE833D00)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE833D60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SETTALK_OFFSET UNITYSDK_OFFSET(0xE833DC0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCatCakeTalkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81688u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefresh = 0x10u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE833E70u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE833CC0u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE833CD0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE833CE0u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0xE833CF0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE833D00u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE833D60u;
    static constexpr ::std::uintptr_t kRva_SetTalk = 0xE833DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCatCakeTalkViewModel_TypeDefinitionIndex = 81688u;
#pragma pack(push, 1)
class ComicDessertCatCakeTalkViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x10
    ::System::String* m_TextID_k_u_BackingField; // 0x18
    ::System::Boolean m_Visible_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE833E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE833CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE833CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE833CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::System::String* get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_TEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0xE833CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE833D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE833D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTalk = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTalk { static constexpr ::std::uintptr_t rva = 0xE833DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalk"; using Fn = Fn_SetTalk; };
    ::System::Void SetTalk(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SETTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCATCAKETALKVIEWMODEL_SETTALK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCatCakeTalkViewModel) == 0x28, "ComicDessertCatCakeTalkViewModel size mismatch");
static_assert(offsetof(ComicDessertCatCakeTalkViewModel, OnRefresh) == 0x10, "ComicDessertCatCakeTalkViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertCatCakeTalkViewModel, m_TextID_k_u_BackingField) == 0x18, "ComicDessertCatCakeTalkViewModel.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertCatCakeTalkViewModel, m_Visible_k_u_BackingField) == 0x20, "ComicDessertCatCakeTalkViewModel.m_Visible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
