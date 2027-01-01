#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_GUISETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x216047C0)
#define UNITYENGINE_GUISETTINGS_INTERNAL_GETCURSORFLASHSPEED_OFFSET UNITYSDK_OFFSET(0x21604770)
#define UNITYENGINE_GUISETTINGS_GET_DOUBLECLICKSELECTSWORD_OFFSET UNITYSDK_OFFSET(0x215F19C0)
#define UNITYENGINE_GUISETTINGS_GET_TRIPLECLICKSELECTSLINE_OFFSET UNITYSDK_OFFSET(0x215F1C00)
#define UNITYENGINE_GUISETTINGS_GET_CURSORCOLOR_OFFSET UNITYSDK_OFFSET(0x21604780)
#define UNITYENGINE_GUISETTINGS_GET_CURSORFLASHSPEED_OFFSET UNITYSDK_OFFSET(0x21604790)
#define UNITYENGINE_GUISETTINGS_GET_SELECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x216047B0)

namespace UnityEngine {
namespace offsets {
struct GUISettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5195u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DoubleClickSelectsWord = 0x10u;
    static constexpr ::std::size_t kField_m_TripleClickSelectsLine = 0x11u;
    static constexpr ::std::size_t kField_m_CursorColor = 0x14u;
    static constexpr ::std::size_t kField_m_CursorFlashSpeed = 0x24u;
    static constexpr ::std::size_t kField_m_SelectionColor = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216047C0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetCursorFlashSpeed = 0x21604770u;
    static constexpr ::std::uintptr_t kRva_get_doubleClickSelectsWord = 0x215F19C0u;
    static constexpr ::std::uintptr_t kRva_get_tripleClickSelectsLine = 0x215F1C00u;
    static constexpr ::std::uintptr_t kRva_get_cursorColor = 0x21604780u;
    static constexpr ::std::uintptr_t kRva_get_cursorFlashSpeed = 0x21604790u;
    static constexpr ::std::uintptr_t kRva_get_selectionColor = 0x216047B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUISettings_TypeDefinitionIndex = 5195u;
#pragma pack(push, 1)
class GUISettings : public ::Il2CppObject {
public:
    ::System::Boolean m_DoubleClickSelectsWord; // 0x10
    ::System::Boolean m_TripleClickSelectsLine; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::UnityEngine::Color m_CursorColor; // 0x14
    ::System::Single m_CursorFlashSpeed; // 0x24
    ::UnityEngine::Color m_SelectionColor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216047C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_GetCursorFlashSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_Internal_GetCursorFlashSpeed { static constexpr ::std::uintptr_t rva = 0x21604770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetCursorFlashSpeed"; using Fn = Fn_Internal_GetCursorFlashSpeed; };
    static ::System::Single Internal_GetCursorFlashSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_INTERNAL_GETCURSORFLASHSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_INTERNAL_GETCURSORFLASHSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_doubleClickSelectsWord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_doubleClickSelectsWord { static constexpr ::std::uintptr_t rva = 0x215F19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_doubleClickSelectsWord"; using Fn = Fn_get_doubleClickSelectsWord; };
    ::System::Boolean get_doubleClickSelectsWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_GET_DOUBLECLICKSELECTSWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_GET_DOUBLECLICKSELECTSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tripleClickSelectsLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_tripleClickSelectsLine { static constexpr ::std::uintptr_t rva = 0x215F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tripleClickSelectsLine"; using Fn = Fn_get_tripleClickSelectsLine; };
    ::System::Boolean get_tripleClickSelectsLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_GET_TRIPLECLICKSELECTSLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_GET_TRIPLECLICKSELECTSLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cursorColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_cursorColor { static constexpr ::std::uintptr_t rva = 0x21604780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cursorColor"; using Fn = Fn_get_cursorColor; };
    ::UnityEngine::Color get_cursorColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_GET_CURSORCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_GET_CURSORCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cursorFlashSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_cursorFlashSpeed { static constexpr ::std::uintptr_t rva = 0x21604790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cursorFlashSpeed"; using Fn = Fn_get_cursorFlashSpeed; };
    ::System::Single get_cursorFlashSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_GET_CURSORFLASHSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_GET_CURSORFLASHSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectionColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionColor { static constexpr ::std::uintptr_t rva = 0x216047B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionColor"; using Fn = Fn_get_selectionColor; };
    ::UnityEngine::Color get_selectionColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISETTINGS_GET_SELECTIONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISETTINGS_GET_SELECTIONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUISettings) == 0x38, "GUISettings size mismatch");
static_assert(offsetof(GUISettings, m_DoubleClickSelectsWord) == 0x10, "GUISettings.m_DoubleClickSelectsWord offset mismatch");
static_assert(offsetof(GUISettings, m_TripleClickSelectsLine) == 0x11, "GUISettings.m_TripleClickSelectsLine offset mismatch");
static_assert(offsetof(GUISettings, m_CursorColor) == 0x14, "GUISettings.m_CursorColor offset mismatch");
static_assert(offsetof(GUISettings, m_CursorFlashSpeed) == 0x24, "GUISettings.m_CursorFlashSpeed offset mismatch");
static_assert(offsetof(GUISettings, m_SelectionColor) == 0x28, "GUISettings.m_SelectionColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
