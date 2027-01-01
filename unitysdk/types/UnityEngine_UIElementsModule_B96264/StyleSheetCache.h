#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleValue.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21668810)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETINITIALVALUE_OFFSET UNITYSDK_OFFSET(0x21668240)

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct StyleSheetCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_RulePropertyIDsCache = 0x1FF30u;
    static constexpr ::std::uint32_t kStatic_s_EnumToIntCache = 0x1FF38u;
    static constexpr ::std::uint32_t kStatic_s_InitialStyleValues = 0x1FF40u;
    static constexpr ::std::uint32_t kStatic_s_Comparer = 0x1FF48u;
    static constexpr ::std::uint32_t kStatic_s_NameToIDCache = 0x1FF50u;
    static constexpr ::std::uint32_t kStatic_s_DeprecatedNames = 0x1FF58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21668810u;
    static constexpr ::std::uintptr_t kRva_GetInitialValue = 0x21668240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleSheetCache_TypeDefinitionIndex = 6033u;
#pragma pack(push, 1)
class StyleSheetCache : public ::Il2CppObject {
public:
    using SheetHandleKey = ::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKey;
    using SheetHandleKeyComparer = ::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKeyComparer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKey, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyID>*>** StaticGet_s_RulePropertyIDsCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKey, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyID>*>**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKey, ::System::Int32>** StaticGet_s_EnumToIntCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKey, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF38u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StyleValue>** StaticGet_s_InitialStyleValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StyleValue>**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF40u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKeyComparer** StaticGet_s_Comparer() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleSheetCache__SheetHandleKeyComparer**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF48u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyID>** StaticGet_s_NameToIDCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyID>**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF50u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_s_DeprecatedNames() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StyleSheetCache_TypeDefinitionIndex, 0x1FF58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21668810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInitialValue = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, const ::MethodInfo*);
    struct Hook_GetInitialValue { static constexpr ::std::uintptr_t rva = 0x21668240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitialValue"; using Fn = Fn_GetInitialValue; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue GetInitialValue(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETINITIALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETINITIALVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleSheetCache) == 0x10, "StyleSheetCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
