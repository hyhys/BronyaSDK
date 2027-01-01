#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleFloat.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleInt.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleLength.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleValue.h"

#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLELENGTH_OFFSET UNITYSDK_OFFSET(0x2166C9D0)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLEFLOAT_OFFSET UNITYSDK_OFFSET(0x2166C9F0)

namespace UnityEngine::UIElements {
namespace offsets {
struct StyleValueExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToStyleLength = 0x2166C9D0u;
    static constexpr ::std::uintptr_t kRva_ToStyleFloat = 0x2166C9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleValueExtensions_TypeDefinitionIndex = 6028u;
#pragma pack(push, 1)
class StyleValueExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToStyleLength = ::UnityEngine::UIElements::StyleLength (*)(::UnityEngine::UIElements::StyleSheets::StyleValue, const ::MethodInfo*);
    struct Hook_ToStyleLength { static constexpr ::std::uintptr_t rva = 0x2166C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStyleLength"; using Fn = Fn_ToStyleLength; };
    static ::UnityEngine::UIElements::StyleLength ToStyleLength(::UnityEngine::UIElements::StyleSheets::StyleValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleLength (*)(::UnityEngine::UIElements::StyleSheets::StyleValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToStyleFloat = ::UnityEngine::UIElements::StyleFloat (*)(::UnityEngine::UIElements::StyleSheets::StyleValue, const ::MethodInfo*);
    struct Hook_ToStyleFloat { static constexpr ::std::uintptr_t rva = 0x2166C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStyleFloat"; using Fn = Fn_ToStyleFloat; };
    static ::UnityEngine::UIElements::StyleFloat ToStyleFloat(::UnityEngine::UIElements::StyleSheets::StyleValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLEFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleFloat (*)(::UnityEngine::UIElements::StyleSheets::StyleValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSTYLEFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleValueExtensions) == 0x10, "StyleValueExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
