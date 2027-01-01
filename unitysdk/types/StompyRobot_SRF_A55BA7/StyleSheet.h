#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SRF_UI_STYLESHEET_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2DDF0)
#define SRF_UI_STYLESHEET_GETSTYLE_OFFSET UNITYSDK_OFFSET(0x20F2DB90)

namespace SRF::UI {
namespace offsets {
struct StyleSheet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37086u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__keys = 0x18u;
    static constexpr ::std::size_t kField__styles = 0x20u;
    static constexpr ::std::size_t kField_Parent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2DDF0u;
    static constexpr ::std::uintptr_t kRva_GetStyle = 0x20F2DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleSheet_TypeDefinitionIndex = 37086u;
#pragma pack(push, 1)
class StyleSheet : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::System::String*>* _keys; // 0x18
    ::Il2CppList<::SRF::UI::Style*>* _styles; // 0x20
    ::SRF::UI::StyleSheet* Parent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLESHEET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLESHEET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStyle = ::SRF::UI::Style* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStyle { static constexpr ::std::uintptr_t rva = 0x20F2DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyle"; using Fn = Fn_GetStyle; };
    ::SRF::UI::Style* GetStyle(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLESHEET_GETSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Style* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLESHEET_GETSTYLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleSheet) == 0x30, "StyleSheet size mismatch");
static_assert(offsetof(StyleSheet, _keys) == 0x18, "StyleSheet._keys offset mismatch");
static_assert(offsetof(StyleSheet, _styles) == 0x20, "StyleSheet._styles offset mismatch");
static_assert(offsetof(StyleSheet, Parent) == 0x28, "StyleSheet.Parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
