#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_SPRITESTATE_GET_HIGHLIGHTEDSPRITE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_UI_SPRITESTATE_SET_HIGHLIGHTEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_UI_SPRITESTATE_GET_PRESSEDSPRITE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_UI_SPRITESTATE_SET_PRESSEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_UI_SPRITESTATE_GET_SELECTEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_UI_SPRITESTATE_SET_SELECTEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_UI_SPRITESTATE_GET_DISABLEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define UNITYENGINE_UI_SPRITESTATE_SET_DISABLEDSPRITE_OFFSET UNITYSDK_OFFSET(0x9B00)
#define UNITYENGINE_UI_SPRITESTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F27C40)

namespace UnityEngine::UI {
namespace offsets {
struct SpriteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HighlightedSprite = 0x0u;
    static constexpr ::std::size_t kField_m_PressedSprite = 0x8u;
    static constexpr ::std::size_t kField_m_SelectedSprite = 0x10u;
    static constexpr ::std::size_t kField_m_DisabledSprite = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_highlightedSprite = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_highlightedSprite = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_pressedSprite = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_pressedSprite = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_selectedSprite = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_selectedSprite = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_disabledSprite = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_disabledSprite = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F27C40u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteState_TypeDefinitionIndex = 6884u;
#pragma pack(push, 1)
struct SpriteState {
    ::UnityEngine::Sprite* m_HighlightedSprite; // 0x0
    ::UnityEngine::Sprite* m_PressedSprite; // 0x8
    ::UnityEngine::Sprite* m_SelectedSprite; // 0x10
    ::UnityEngine::Sprite* m_DisabledSprite; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_highlightedSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_highlightedSprite { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_highlightedSprite"; using Fn = Fn_get_highlightedSprite; };
    ::UnityEngine::Sprite* get_highlightedSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_GET_HIGHLIGHTEDSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_GET_HIGHLIGHTEDSPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_highlightedSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_highlightedSprite { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_highlightedSprite"; using Fn = Fn_set_highlightedSprite; };
    ::System::Void set_highlightedSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_SET_HIGHLIGHTEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_SET_HIGHLIGHTEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressedSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressedSprite { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressedSprite"; using Fn = Fn_get_pressedSprite; };
    ::UnityEngine::Sprite* get_pressedSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_GET_PRESSEDSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_GET_PRESSEDSPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pressedSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_pressedSprite { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pressedSprite"; using Fn = Fn_set_pressedSprite; };
    ::System::Void set_pressedSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_SET_PRESSEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_SET_PRESSEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedSprite { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedSprite"; using Fn = Fn_get_selectedSprite; };
    ::UnityEngine::Sprite* get_selectedSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_GET_SELECTEDSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_GET_SELECTEDSPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_selectedSprite { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedSprite"; using Fn = Fn_set_selectedSprite; };
    ::System::Void set_selectedSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_SET_SELECTEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_SET_SELECTEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_disabledSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_disabledSprite { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disabledSprite"; using Fn = Fn_get_disabledSprite; };
    ::UnityEngine::Sprite* get_disabledSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_GET_DISABLEDSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_GET_DISABLEDSPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disabledSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_disabledSprite { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disabledSprite"; using Fn = Fn_set_disabledSprite; };
    ::System::Void set_disabledSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_SET_DISABLEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_SET_DISABLEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteState, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F27C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::UI::SpriteState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SPRITESTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SpriteState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SPRITESTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::UI::SpriteState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteState) == 0x20, "SpriteState size mismatch");
static_assert(offsetof(SpriteState, m_HighlightedSprite) == 0x0, "SpriteState.m_HighlightedSprite offset mismatch");
static_assert(offsetof(SpriteState, m_PressedSprite) == 0x8, "SpriteState.m_PressedSprite offset mismatch");
static_assert(offsetof(SpriteState, m_SelectedSprite) == 0x10, "SpriteState.m_SelectedSprite offset mismatch");
static_assert(offsetof(SpriteState, m_DisabledSprite) == 0x18, "SpriteState.m_DisabledSprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
