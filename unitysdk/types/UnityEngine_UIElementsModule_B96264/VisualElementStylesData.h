#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleColor.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleFloat.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleInt.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleLength.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2166B530)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2166CA10)

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct VisualElementStylesData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6038u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isShared = 0x10u;
    static constexpr ::std::size_t kField_width = 0x14u;
    static constexpr ::std::size_t kField_height = 0x24u;
    static constexpr ::std::size_t kField_maxWidth = 0x34u;
    static constexpr ::std::size_t kField_maxHeight = 0x44u;
    static constexpr ::std::size_t kField_minWidth = 0x54u;
    static constexpr ::std::size_t kField_minHeight = 0x64u;
    static constexpr ::std::size_t kField_flexBasis = 0x74u;
    static constexpr ::std::size_t kField_flexShrink = 0x84u;
    static constexpr ::std::size_t kField_flexGrow = 0x90u;
    static constexpr ::std::size_t kField_overflow = 0x9Cu;
    static constexpr ::std::size_t kField_left = 0xA8u;
    static constexpr ::std::size_t kField_top = 0xB8u;
    static constexpr ::std::size_t kField_right = 0xC8u;
    static constexpr ::std::size_t kField_bottom = 0xD8u;
    static constexpr ::std::size_t kField_alignSelf = 0xE8u;
    static constexpr ::std::size_t kField_color = 0xF4u;
    static constexpr ::std::size_t kField_unityBackgroundImageTintColor = 0x10Cu;
    static constexpr ::std::size_t kField_alignItems = 0x124u;
    static constexpr ::std::size_t kField_alignContent = 0x130u;
    static constexpr ::std::size_t kField_borderLeftColor = 0x13Cu;
    static constexpr ::std::size_t kField_borderTopColor = 0x154u;
    static constexpr ::std::size_t kField_borderRightColor = 0x16Cu;
    static constexpr ::std::size_t kField_borderBottomColor = 0x184u;
    static constexpr ::std::size_t kField_opacity = 0x19Cu;
    static constexpr ::std::size_t kField_visibility = 0x1A8u;
    static constexpr ::std::size_t kField_display = 0x1B4u;
    static constexpr ::std::size_t kField_dpiScaling = 0x1C0u;
    static constexpr ::std::uint32_t kStatic_s_StyleValuePropertyReader = 0x20000u;
    static constexpr ::std::uint32_t kStatic_none = 0x20008u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2166B530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2166CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualElementStylesData_TypeDefinitionIndex = 6038u;
#pragma pack(push, 1)
class VisualElementStylesData : public ::Il2CppObject {
public:
    ::System::Boolean isShared; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::UIElements::StyleLength width; // 0x14
    ::UnityEngine::UIElements::StyleLength height; // 0x24
    ::UnityEngine::UIElements::StyleLength maxWidth; // 0x34
    ::UnityEngine::UIElements::StyleLength maxHeight; // 0x44
    ::UnityEngine::UIElements::StyleLength minWidth; // 0x54
    ::UnityEngine::UIElements::StyleLength minHeight; // 0x64
    ::UnityEngine::UIElements::StyleLength flexBasis; // 0x74
    ::UnityEngine::UIElements::StyleFloat flexShrink; // 0x84
    ::UnityEngine::UIElements::StyleFloat flexGrow; // 0x90
    ::UnityEngine::UIElements::StyleInt overflow; // 0x9C
    ::UnityEngine::UIElements::StyleLength left; // 0xA8
    ::UnityEngine::UIElements::StyleLength top; // 0xB8
    ::UnityEngine::UIElements::StyleLength right; // 0xC8
    ::UnityEngine::UIElements::StyleLength bottom; // 0xD8
    ::UnityEngine::UIElements::StyleInt alignSelf; // 0xE8
    ::UnityEngine::UIElements::StyleColor color; // 0xF4
    ::UnityEngine::UIElements::StyleColor unityBackgroundImageTintColor; // 0x10C
    ::UnityEngine::UIElements::StyleInt alignItems; // 0x124
    ::UnityEngine::UIElements::StyleInt alignContent; // 0x130
    ::UnityEngine::UIElements::StyleColor borderLeftColor; // 0x13C
    ::UnityEngine::UIElements::StyleColor borderTopColor; // 0x154
    ::UnityEngine::UIElements::StyleColor borderRightColor; // 0x16C
    ::UnityEngine::UIElements::StyleColor borderBottomColor; // 0x184
    ::UnityEngine::UIElements::StyleFloat opacity; // 0x19C
    ::UnityEngine::UIElements::StyleInt visibility; // 0x1A8
    ::UnityEngine::UIElements::StyleInt display; // 0x1B4
    ::System::Single dpiScaling; // 0x1C0
    ::std::uint8_t _tail_pad_0x1C4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UIElements::StyleSheets::StyleValuePropertyReader** StaticGet_s_StyleValuePropertyReader() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValuePropertyReader**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElementStylesData_TypeDefinitionIndex, 0x20000u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData** StaticGet_none() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::StyleSheets::VisualElementStylesData**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElementStylesData_TypeDefinitionIndex, 0x20008u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2166B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2166CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_VISUALELEMENTSTYLESDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualElementStylesData) == 0x1C8, "VisualElementStylesData size mismatch");
static_assert(offsetof(VisualElementStylesData, isShared) == 0x10, "VisualElementStylesData.isShared offset mismatch");
static_assert(offsetof(VisualElementStylesData, width) == 0x14, "VisualElementStylesData.width offset mismatch");
static_assert(offsetof(VisualElementStylesData, height) == 0x24, "VisualElementStylesData.height offset mismatch");
static_assert(offsetof(VisualElementStylesData, maxWidth) == 0x34, "VisualElementStylesData.maxWidth offset mismatch");
static_assert(offsetof(VisualElementStylesData, maxHeight) == 0x44, "VisualElementStylesData.maxHeight offset mismatch");
static_assert(offsetof(VisualElementStylesData, minWidth) == 0x54, "VisualElementStylesData.minWidth offset mismatch");
static_assert(offsetof(VisualElementStylesData, minHeight) == 0x64, "VisualElementStylesData.minHeight offset mismatch");
static_assert(offsetof(VisualElementStylesData, flexBasis) == 0x74, "VisualElementStylesData.flexBasis offset mismatch");
static_assert(offsetof(VisualElementStylesData, flexShrink) == 0x84, "VisualElementStylesData.flexShrink offset mismatch");
static_assert(offsetof(VisualElementStylesData, flexGrow) == 0x90, "VisualElementStylesData.flexGrow offset mismatch");
static_assert(offsetof(VisualElementStylesData, overflow) == 0x9C, "VisualElementStylesData.overflow offset mismatch");
static_assert(offsetof(VisualElementStylesData, left) == 0xA8, "VisualElementStylesData.left offset mismatch");
static_assert(offsetof(VisualElementStylesData, top) == 0xB8, "VisualElementStylesData.top offset mismatch");
static_assert(offsetof(VisualElementStylesData, right) == 0xC8, "VisualElementStylesData.right offset mismatch");
static_assert(offsetof(VisualElementStylesData, bottom) == 0xD8, "VisualElementStylesData.bottom offset mismatch");
static_assert(offsetof(VisualElementStylesData, alignSelf) == 0xE8, "VisualElementStylesData.alignSelf offset mismatch");
static_assert(offsetof(VisualElementStylesData, color) == 0xF4, "VisualElementStylesData.color offset mismatch");
static_assert(offsetof(VisualElementStylesData, unityBackgroundImageTintColor) == 0x10C, "VisualElementStylesData.unityBackgroundImageTintColor offset mismatch");
static_assert(offsetof(VisualElementStylesData, alignItems) == 0x124, "VisualElementStylesData.alignItems offset mismatch");
static_assert(offsetof(VisualElementStylesData, alignContent) == 0x130, "VisualElementStylesData.alignContent offset mismatch");
static_assert(offsetof(VisualElementStylesData, borderLeftColor) == 0x13C, "VisualElementStylesData.borderLeftColor offset mismatch");
static_assert(offsetof(VisualElementStylesData, borderTopColor) == 0x154, "VisualElementStylesData.borderTopColor offset mismatch");
static_assert(offsetof(VisualElementStylesData, borderRightColor) == 0x16C, "VisualElementStylesData.borderRightColor offset mismatch");
static_assert(offsetof(VisualElementStylesData, borderBottomColor) == 0x184, "VisualElementStylesData.borderBottomColor offset mismatch");
static_assert(offsetof(VisualElementStylesData, opacity) == 0x19C, "VisualElementStylesData.opacity offset mismatch");
static_assert(offsetof(VisualElementStylesData, visibility) == 0x1A8, "VisualElementStylesData.visibility offset mismatch");
static_assert(offsetof(VisualElementStylesData, display) == 0x1B4, "VisualElementStylesData.display offset mismatch");
static_assert(offsetof(VisualElementStylesData, dpiScaling) == 0x1C0, "VisualElementStylesData.dpiScaling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
