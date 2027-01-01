#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_PROBUILDER_COLORPALETTE_CTOR_OFFSET UNITYSDK_OFFSET(0x213437D0)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21343080)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21343090)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x213430A0)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_SETCOLORS_OFFSET UNITYSDK_OFFSET(0x21343100)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_SETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x213431B0)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21343710)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x21343760)
#define UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x213437B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ColorPalette_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46249u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__current_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Colors = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213437D0u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x21343080u;
    static constexpr ::std::uintptr_t kRva_set_current = 0x21343090u;
    static constexpr ::std::uintptr_t kRva_get_colors = 0x213430A0u;
    static constexpr ::std::uintptr_t kRva_SetColors = 0x21343100u;
    static constexpr ::std::uintptr_t kRva_SetDefaultValues = 0x213431B0u;
    static constexpr int kSlot_SetDefaultValues = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21343710u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x21343760u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x213437B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorPalette_TypeDefinitionIndex = 46249u;
#pragma pack(push, 1)
class ColorPalette : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Color _current_k_u_BackingField; // 0x18
    ::Il2CppList<::UnityEngine::Color>* m_Colors; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213437D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_current = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x21343080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    ::UnityEngine::Color get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_current = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_current { static constexpr ::std::uintptr_t rva = 0x21343090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_current"; using Fn = Fn_set_current; };
    ::System::Void set_current(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors { static constexpr ::std::uintptr_t rva = 0x213430A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors"; using Fn = Fn_get_colors; };
    ::Il2CppObject* get_colors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColors = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetColors { static constexpr ::std::uintptr_t rva = 0x21343100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColors"; using Fn = Fn_SetColors; };
    ::System::Void SetColors(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_SETCOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_SETCOLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaultValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultValues { static constexpr ::std::uintptr_t rva = 0x213431B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetDefaultValues"; using Fn = Fn_SetDefaultValues; };
    ::System::Void SetDefaultValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_SETDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_SETDEFAULTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDefaultValues() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Item = ::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21343710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Color get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x21343760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x213437B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORPALETTE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorPalette) == 0x30, "ColorPalette size mismatch");
static_assert(offsetof(ColorPalette, _current_k_u_BackingField) == 0x18, "ColorPalette._current_k_u_BackingField offset mismatch");
static_assert(offsetof(ColorPalette, m_Colors) == 0x28, "ColorPalette.m_Colors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
