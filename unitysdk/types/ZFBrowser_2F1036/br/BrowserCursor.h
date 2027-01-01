#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217EFCB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x217F0780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_ADD_CURSORCHANGE_OFFSET UNITYSDK_OFFSET(0x217EF2F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_REMOVE_CURSORCHANGE_OFFSET UNITYSDK_OFFSET(0x217EF350)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_LOAD_OFFSET UNITYSDK_OFFSET(0x217EF3B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x217EFC30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x217EFC40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HOTSPOT_OFFSET UNITYSDK_OFFSET(0x217EFC50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HOTSPOT_OFFSET UNITYSDK_OFFSET(0x217EFC60)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HASMOUSE_OFFSET UNITYSDK_OFFSET(0x217EFC70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HASMOUSE_OFFSET UNITYSDK_OFFSET(0x217EFC80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETACTIVECURSOR_OFFSET UNITYSDK_OFFSET(0x217EFF30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETCUSTOMCURSOR_OFFSET UNITYSDK_OFFSET(0x217F03E0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserCursor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40954u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normalTexture = 0x10u;
    static constexpr ::std::size_t kField_m_Texture_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_cursorChange = 0x20u;
    static constexpr ::std::size_t kField_customTexture = 0x28u;
    static constexpr ::std::size_t kField_m_Hotspot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__hasMouse = 0x38u;
    static constexpr ::std::uint32_t kStatic_allCursors = 0x189D0u;
    static constexpr ::std::uint32_t kStatic_mapping = 0x189D8u;
    static constexpr ::std::uint32_t kStatic_size = 0x6470u;
    static constexpr ::std::uint32_t kStatic_loaded = 0x6474u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EFCB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217F0780u;
    static constexpr ::std::uintptr_t kRva_add_cursorChange = 0x217EF2F0u;
    static constexpr ::std::uintptr_t kRva_remove_cursorChange = 0x217EF350u;
    static constexpr ::std::uintptr_t kRva_Load = 0x217EF3B0u;
    static constexpr ::std::uintptr_t kRva_get_Texture = 0x217EFC30u;
    static constexpr int kSlot_get_Texture = 4;
    static constexpr ::std::uintptr_t kRva_set_Texture = 0x217EFC40u;
    static constexpr int kSlot_set_Texture = 5;
    static constexpr ::std::uintptr_t kRva_get_Hotspot = 0x217EFC50u;
    static constexpr int kSlot_get_Hotspot = 6;
    static constexpr ::std::uintptr_t kRva_set_Hotspot = 0x217EFC60u;
    static constexpr int kSlot_set_Hotspot = 7;
    static constexpr ::std::uintptr_t kRva_get_HasMouse = 0x217EFC70u;
    static constexpr ::std::uintptr_t kRva_set_HasMouse = 0x217EFC80u;
    static constexpr ::std::uintptr_t kRva_SetActiveCursor = 0x217EFF30u;
    static constexpr int kSlot_SetActiveCursor = 8;
    static constexpr ::std::uintptr_t kRva_SetCustomCursor = 0x217F03E0u;
    static constexpr int kSlot_SetCustomCursor = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserCursor_TypeDefinitionIndex = 40954u;
#pragma pack(push, 1)
class BrowserCursor : public ::Il2CppObject {
public:
    using CursorInfo = ::ZenFulcrum::EmbeddedBrowser::BrowserCursor__CursorInfo;
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::BrowserCursor__u_u_c;
    ::UnityEngine::Texture2D* normalTexture; // 0x10
    ::UnityEngine::Texture2D* m_Texture_k_u_BackingField; // 0x18
    ::System::Action* cursorChange; // 0x20
    ::UnityEngine::Texture2D* customTexture; // 0x28
    ::UnityEngine::Vector2 m_Hotspot_k_u_BackingField; // 0x30
    ::System::Boolean _hasMouse; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_allCursors() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor_TypeDefinitionIndex, 0x189D0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor__CursorInfo*>** StaticGet_mapping() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor__CursorInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor_TypeDefinitionIndex, 0x189D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_size() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor_TypeDefinitionIndex, 0x6470u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_loaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserCursor_TypeDefinitionIndex, 0x6474u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217F0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_cursorChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_cursorChange { static constexpr ::std::uintptr_t rva = 0x217EF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_cursorChange"; using Fn = Fn_add_cursorChange; };
    ::System::Void add_cursorChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_ADD_CURSORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_ADD_CURSORCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_cursorChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_cursorChange { static constexpr ::std::uintptr_t rva = 0x217EF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_cursorChange"; using Fn = Fn_remove_cursorChange; };
    ::System::Void remove_cursorChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_REMOVE_CURSORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_REMOVE_CURSORCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x217EF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_LOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Texture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Texture { static constexpr ::std::uintptr_t rva = 0x217EFC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Texture"; using Fn = Fn_get_Texture; };
    ::UnityEngine::Texture2D* get_Texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture2D* CallVirtual_get_Texture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture2D*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Texture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_Texture { static constexpr ::std::uintptr_t rva = 0x217EFC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Texture"; using Fn = Fn_set_Texture; };
    ::System::Void set_Texture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_TEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_TEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Texture(::UnityEngine::Texture2D* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Hotspot = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hotspot { static constexpr ::std::uintptr_t rva = 0x217EFC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Hotspot"; using Fn = Fn_get_Hotspot; };
    ::UnityEngine::Vector2 get_Hotspot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HOTSPOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HOTSPOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_Hotspot() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Hotspot = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Hotspot { static constexpr ::std::uintptr_t rva = 0x217EFC60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Hotspot"; using Fn = Fn_set_Hotspot; };
    ::System::Void set_Hotspot(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HOTSPOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HOTSPOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Hotspot(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_HasMouse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMouse { static constexpr ::std::uintptr_t rva = 0x217EFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMouse"; using Fn = Fn_get_HasMouse; };
    ::System::Boolean get_HasMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HASMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_GET_HASMOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasMouse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasMouse { static constexpr ::std::uintptr_t rva = 0x217EFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasMouse"; using Fn = Fn_set_HasMouse; };
    ::System::Void set_HasMouse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HASMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SET_HASMOUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActiveCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType, const ::MethodInfo*);
    struct Hook_SetActiveCursor { static constexpr ::std::uintptr_t rva = 0x217EFF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetActiveCursor"; using Fn = Fn_SetActiveCursor; };
    ::System::Void SetActiveCursor(::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETACTIVECURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETACTIVECURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveCursor(::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetCustomCursor = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetCustomCursor { static constexpr ::std::uintptr_t rva = 0x217F03E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetCustomCursor"; using Fn = Fn_SetCustomCursor; };
    ::System::Void SetCustomCursor(::UnityEngine::Texture2D* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETCUSTOMCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERCURSOR_SETCUSTOMCURSOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCustomCursor(::UnityEngine::Texture2D* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserCursor) == 0x40, "BrowserCursor size mismatch");
static_assert(offsetof(BrowserCursor, normalTexture) == 0x10, "BrowserCursor.normalTexture offset mismatch");
static_assert(offsetof(BrowserCursor, m_Texture_k_u_BackingField) == 0x18, "BrowserCursor.m_Texture_k_u_BackingField offset mismatch");
static_assert(offsetof(BrowserCursor, cursorChange) == 0x20, "BrowserCursor.cursorChange offset mismatch");
static_assert(offsetof(BrowserCursor, customTexture) == 0x28, "BrowserCursor.customTexture offset mismatch");
static_assert(offsetof(BrowserCursor, m_Hotspot_k_u_BackingField) == 0x30, "BrowserCursor.m_Hotspot_k_u_BackingField offset mismatch");
static_assert(offsetof(BrowserCursor, _hasMouse) == 0x38, "BrowserCursor._hasMouse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
