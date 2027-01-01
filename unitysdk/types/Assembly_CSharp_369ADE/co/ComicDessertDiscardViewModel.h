#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE83DC50)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE83D4D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE83D4E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISLEFTPOINTEROVER_OFFSET UNITYSDK_OFFSET(0xE83D4F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISLEFTPOINTEROVER_OFFSET UNITYSDK_OFFSET(0xE83D500)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISRIGHTPOINTEROVER_OFFSET UNITYSDK_OFFSET(0xE83D510)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISRIGHTPOINTEROVER_OFFSET UNITYSDK_OFFSET(0xE83D520)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83D530)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83D590)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE83D5F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETSERVEDRAGCOUNT_OFFSET UNITYSDK_OFFSET(0xE83D750)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHITRECTS_OFFSET UNITYSDK_OFFSET(0xE83D920)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xE83D890)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET UNITYSDK_OFFSET(0xE83D9C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_HITTEST_OFFSET UNITYSDK_OFFSET(0xE83DA30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0xE83DAF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83D6C0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDiscardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81697u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Right = 0x10u;
    static constexpr ::std::size_t kField_m_LeftGameObject = 0x18u;
    static constexpr ::std::size_t kField_m_RightGameObject = 0x20u;
    static constexpr ::std::size_t kField_m_Left = 0x28u;
    static constexpr ::std::size_t kField_OnRefresh = 0x30u;
    static constexpr ::std::size_t kField_m_Unlocked = 0x38u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsRightPointerOver_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_IsLeftPointerOver_k_u_BackingField = 0x3Bu;
    static constexpr ::std::size_t kField_m_ServeDragCount = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83DC50u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE83D4D0u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE83D4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeftPointerOver = 0xE83D4F0u;
    static constexpr ::std::uintptr_t kRva_set_IsLeftPointerOver = 0xE83D500u;
    static constexpr ::std::uintptr_t kRva_get_IsRightPointerOver = 0xE83D510u;
    static constexpr ::std::uintptr_t kRva_set_IsRightPointerOver = 0xE83D520u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE83D530u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE83D590u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xE83D5F0u;
    static constexpr ::std::uintptr_t kRva_SetServeDragCount = 0xE83D750u;
    static constexpr ::std::uintptr_t kRva_SetHitRects = 0xE83D920u;
    static constexpr ::std::uintptr_t kRva_SetHighlighted = 0xE83D890u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xE83D9C0u;
    static constexpr ::std::uintptr_t kRva_HitTest = 0xE83DA30u;
    static constexpr ::std::uintptr_t kRva_m_Contains = 0xE83DAF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisible = 0xE83D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDiscardViewModel_TypeDefinitionIndex = 81697u;
#pragma pack(push, 1)
class ComicDessertDiscardViewModel : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* m_Right; // 0x10
    ::UnityEngine::GameObject* m_LeftGameObject; // 0x18
    ::UnityEngine::GameObject* m_RightGameObject; // 0x20
    ::UnityEngine::RectTransform* m_Left; // 0x28
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x30
    ::System::Boolean m_Unlocked; // 0x38
    ::System::Boolean m_Visible_k_u_BackingField; // 0x39
    ::System::Boolean m_IsRightPointerOver_k_u_BackingField; // 0x3A
    ::System::Boolean m_IsLeftPointerOver_k_u_BackingField; // 0x3B
    ::System::Int32 m_ServeDragCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE83D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE83D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLeftPointerOver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeftPointerOver { static constexpr ::std::uintptr_t rva = 0xE83D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeftPointerOver"; using Fn = Fn_get_IsLeftPointerOver; };
    ::System::Boolean get_IsLeftPointerOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISLEFTPOINTEROVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISLEFTPOINTEROVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLeftPointerOver = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLeftPointerOver { static constexpr ::std::uintptr_t rva = 0xE83D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLeftPointerOver"; using Fn = Fn_set_IsLeftPointerOver; };
    ::System::Void set_IsLeftPointerOver(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISLEFTPOINTEROVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISLEFTPOINTEROVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRightPointerOver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRightPointerOver { static constexpr ::std::uintptr_t rva = 0xE83D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRightPointerOver"; using Fn = Fn_get_IsRightPointerOver; };
    ::System::Boolean get_IsRightPointerOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISRIGHTPOINTEROVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_GET_ISRIGHTPOINTEROVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRightPointerOver = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRightPointerOver { static constexpr ::std::uintptr_t rva = 0xE83D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRightPointerOver"; using Fn = Fn_set_IsRightPointerOver; };
    ::System::Void set_IsRightPointerOver(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISRIGHTPOINTEROVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SET_ISRIGHTPOINTEROVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xE83D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetServeDragCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetServeDragCount { static constexpr ::std::uintptr_t rva = 0xE83D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServeDragCount"; using Fn = Fn_SetServeDragCount; };
    ::System::Void SetServeDragCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETSERVEDRAGCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETSERVEDRAGCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHitRects = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetHitRects { static constexpr ::std::uintptr_t rva = 0xE83D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHitRects"; using Fn = Fn_SetHitRects; };
    ::System::Void SetHitRects(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHITRECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHITRECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHighlighted = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlighted { static constexpr ::std::uintptr_t rva = 0xE83D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlighted"; using Fn = Fn_SetHighlighted; };
    ::System::Void SetHighlighted(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHIGHLIGHTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_SETHIGHLIGHTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xE83D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HitTest = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_HitTest { static constexpr ::std::uintptr_t rva = 0xE83DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTest"; using Fn = Fn_HitTest; };
    ::System::Void HitTest(::UnityEngine::Vector2 a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_HITTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_HITTEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Contains = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_Contains { static constexpr ::std::uintptr_t rva = 0xE83DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Contains"; using Fn = Fn_m_Contains; };
    ::System::Boolean m_Contains(::UnityEngine::RectTransform* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_CONTAINS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RefreshVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisible { static constexpr ::std::uintptr_t rva = 0xE83D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisible"; using Fn = Fn_m_RefreshVisible; };
    ::System::Void m_RefreshVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REFRESHVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDISCARDVIEWMODEL_REFRESHVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDiscardViewModel) == 0x40, "ComicDessertDiscardViewModel size mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_Right) == 0x10, "ComicDessertDiscardViewModel.m_Right offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_LeftGameObject) == 0x18, "ComicDessertDiscardViewModel.m_LeftGameObject offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_RightGameObject) == 0x20, "ComicDessertDiscardViewModel.m_RightGameObject offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_Left) == 0x28, "ComicDessertDiscardViewModel.m_Left offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, OnRefresh) == 0x30, "ComicDessertDiscardViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_Unlocked) == 0x38, "ComicDessertDiscardViewModel.m_Unlocked offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_Visible_k_u_BackingField) == 0x39, "ComicDessertDiscardViewModel.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_IsRightPointerOver_k_u_BackingField) == 0x3A, "ComicDessertDiscardViewModel.m_IsRightPointerOver_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_IsLeftPointerOver_k_u_BackingField) == 0x3B, "ComicDessertDiscardViewModel.m_IsLeftPointerOver_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDiscardViewModel, m_ServeDragCount) == 0x3C, "ComicDessertDiscardViewModel.m_ServeDragCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
