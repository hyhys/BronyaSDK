#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/YogaSize.h"

#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTX_OFFSET UNITYSDK_OFFSET(0x2166EB30)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTY_OFFSET UNITYSDK_OFFSET(0x2166EB40)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTWIDTH_OFFSET UNITYSDK_OFFSET(0x2166EB50)
#define UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTHEIGHT_OFFSET UNITYSDK_OFFSET(0x2166EB60)
#define UNITYENGINE_YOGA_YOGANODE_MEASUREINTERNAL_OFFSET UNITYSDK_OFFSET(0x21671120)
#define UNITYENGINE_YOGA_YOGANODE_BASELINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21671290)

namespace UnityEngine::Yoga {
namespace offsets {
struct YogaNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ygNode = 0x10u;
    static constexpr ::std::size_t kField__measureFunction = 0x18u;
    static constexpr ::std::size_t kField__baselineFunction = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_LayoutX = 0x2166EB30u;
    static constexpr ::std::uintptr_t kRva_get_LayoutY = 0x2166EB40u;
    static constexpr ::std::uintptr_t kRva_get_LayoutWidth = 0x2166EB50u;
    static constexpr ::std::uintptr_t kRva_get_LayoutHeight = 0x2166EB60u;
    static constexpr ::std::uintptr_t kRva_MeasureInternal = 0x21671120u;
    static constexpr ::std::uintptr_t kRva_BaselineInternal = 0x21671290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t YogaNode_TypeDefinitionIndex = 5889u;
#pragma pack(push, 1)
class YogaNode : public ::Il2CppObject {
public:
    ::System::IntPtr _ygNode; // 0x10
    ::UnityEngine::Yoga::MeasureFunction* _measureFunction; // 0x18
    ::UnityEngine::Yoga::BaselineFunction* _baselineFunction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_LayoutX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayoutX { static constexpr ::std::uintptr_t rva = 0x2166EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayoutX"; using Fn = Fn_get_LayoutX; };
    ::System::Single get_LayoutX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayoutY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayoutY { static constexpr ::std::uintptr_t rva = 0x2166EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayoutY"; using Fn = Fn_get_LayoutY; };
    ::System::Single get_LayoutY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayoutWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayoutWidth { static constexpr ::std::uintptr_t rva = 0x2166EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayoutWidth"; using Fn = Fn_get_LayoutWidth; };
    ::System::Single get_LayoutWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayoutHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayoutHeight { static constexpr ::std::uintptr_t rva = 0x2166EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayoutHeight"; using Fn = Fn_get_LayoutHeight; };
    ::System::Single get_LayoutHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_GET_LAYOUTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MeasureInternal = ::UnityEngine::Yoga::YogaSize (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, const ::MethodInfo*);
    struct Hook_MeasureInternal { static constexpr ::std::uintptr_t rva = 0x21671120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeasureInternal"; using Fn = Fn_MeasureInternal; };
    static ::UnityEngine::Yoga::YogaSize MeasureInternal(::UnityEngine::Yoga::YogaNode* a1, ::System::Single a2, ::UnityEngine::Yoga::YogaMeasureMode a3, ::System::Single a4, ::UnityEngine::Yoga::YogaMeasureMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_MEASUREINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Yoga::YogaSize (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_MEASUREINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BaselineInternal = ::System::Single (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BaselineInternal { static constexpr ::std::uintptr_t rva = 0x21671290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaselineInternal"; using Fn = Fn_BaselineInternal; };
    static ::System::Single BaselineInternal(::UnityEngine::Yoga::YogaNode* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_YOGANODE_BASELINEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_YOGANODE_BASELINEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(YogaNode) == 0x28, "YogaNode size mismatch");
static_assert(offsetof(YogaNode, _ygNode) == 0x10, "YogaNode._ygNode offset mismatch");
static_assert(offsetof(YogaNode, _measureFunction) == 0x18, "YogaNode._measureFunction offset mismatch");
static_assert(offsetof(YogaNode, _baselineFunction) == 0x20, "YogaNode._baselineFunction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Yoga
