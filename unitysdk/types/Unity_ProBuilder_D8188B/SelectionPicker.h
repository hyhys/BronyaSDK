#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/PickerOptions.h"

#define UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKVERTICESINRECT_OFFSET UNITYSDK_OFFSET(0x2140BA30)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACESINRECT_OFFSET UNITYSDK_OFFSET(0x2140CE10)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKEDGESINRECT_OFFSET UNITYSDK_OFFSET(0x2140ECA0)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACE_OFFSET UNITYSDK_OFFSET(0x2140FE80)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectionPicker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PickVerticesInRect = 0x2140BA30u;
    static constexpr ::std::uintptr_t kRva_PickFacesInRect = 0x2140CE10u;
    static constexpr ::std::uintptr_t kRva_PickEdgesInRect = 0x2140ECA0u;
    static constexpr ::std::uintptr_t kRva_PickFace = 0x2140FE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectionPicker_TypeDefinitionIndex = 46321u;
#pragma pack(push, 1)
class SelectionPicker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PickVerticesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*);
    struct Hook_PickVerticesInRect { static constexpr ::std::uintptr_t rva = 0x2140BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickVerticesInRect"; using Fn = Fn_PickVerticesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickVerticesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::UnityEngine::ProBuilder::PickerOptions a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKVERTICESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKVERTICESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PickFacesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*);
    struct Hook_PickFacesInRect { static constexpr ::std::uintptr_t rva = 0x2140CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickFacesInRect"; using Fn = Fn_PickFacesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickFacesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::UnityEngine::ProBuilder::PickerOptions a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PickEdgesInRect = ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*);
    struct Hook_PickEdgesInRect { static constexpr ::std::uintptr_t rva = 0x2140ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickEdgesInRect"; using Fn = Fn_PickEdgesInRect; };
    static ::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* PickEdgesInRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, ::Il2CppObject* a3, ::UnityEngine::ProBuilder::PickerOptions a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKEDGESINRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*>* (*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::Il2CppObject*, ::UnityEngine::ProBuilder::PickerOptions, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKEDGESINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PickFace = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_PickFace { static constexpr ::std::uintptr_t rva = 0x2140FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickFace"; using Fn = Fn_PickFace; };
    static ::UnityEngine::ProBuilder::Face* PickFace(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::ProBuilder::ProBuilderMesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKER_PICKFACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectionPicker) == 0x10, "SelectionPicker size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
