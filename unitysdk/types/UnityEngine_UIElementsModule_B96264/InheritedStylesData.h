#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleColor.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleFont.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleInt.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleLength.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x216680E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x21668680)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x21668380)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x216684E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21668560)

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct InheritedStylesData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6031u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x10u;
    static constexpr ::std::size_t kField_font = 0x28u;
    static constexpr ::std::size_t kField_fontSize = 0x40u;
    static constexpr ::std::size_t kField_unityFontStyle = 0x50u;
    static constexpr ::std::size_t kField_unityTextAlign = 0x5Cu;
    static constexpr ::std::size_t kField_visibility = 0x68u;
    static constexpr ::std::size_t kField_whiteSpace = 0x74u;
    static constexpr ::std::uint32_t kStatic_none = 0x1FEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216680E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21668680u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21668380u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x216684E0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21668560u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InheritedStylesData_TypeDefinitionIndex = 6031u;
#pragma pack(push, 1)
class InheritedStylesData : public ::Il2CppObject {
public:
    ::UnityEngine::UIElements::StyleColor color; // 0x10
    ::UnityEngine::UIElements::StyleFont font; // 0x28
    ::UnityEngine::UIElements::StyleLength fontSize; // 0x40
    ::UnityEngine::UIElements::StyleInt unityFontStyle; // 0x50
    ::UnityEngine::UIElements::StyleInt unityTextAlign; // 0x5C
    ::UnityEngine::UIElements::StyleInt visibility; // 0x68
    ::UnityEngine::UIElements::StyleInt whiteSpace; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UIElements::StyleSheets::InheritedStylesData** StaticGet_none() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::StyleSheets::InheritedStylesData**>(::Il2CppClass::GetStaticFieldFromIndex(InheritedStylesData_TypeDefinitionIndex, 0x1FEF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216680E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21668680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::StyleSheets::InheritedStylesData*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21668380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::UIElements::StyleSheets::InheritedStylesData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::StyleSheets::InheritedStylesData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::UIElements::StyleSheets::InheritedStylesData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x216684E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21668560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_INHERITEDSTYLESDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InheritedStylesData) == 0x80, "InheritedStylesData size mismatch");
static_assert(offsetof(InheritedStylesData, color) == 0x10, "InheritedStylesData.color offset mismatch");
static_assert(offsetof(InheritedStylesData, font) == 0x28, "InheritedStylesData.font offset mismatch");
static_assert(offsetof(InheritedStylesData, fontSize) == 0x40, "InheritedStylesData.fontSize offset mismatch");
static_assert(offsetof(InheritedStylesData, unityFontStyle) == 0x50, "InheritedStylesData.unityFontStyle offset mismatch");
static_assert(offsetof(InheritedStylesData, unityTextAlign) == 0x5C, "InheritedStylesData.unityTextAlign offset mismatch");
static_assert(offsetof(InheritedStylesData, visibility) == 0x68, "InheritedStylesData.visibility offset mismatch");
static_assert(offsetof(InheritedStylesData, whiteSpace) == 0x74, "InheritedStylesData.whiteSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
