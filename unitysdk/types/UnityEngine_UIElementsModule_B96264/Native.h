#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_YOGA_NATIVE_YGNODEMEASUREINVOKE_OFFSET UNITYSDK_OFFSET(0x21671050)
#define UNITYENGINE_YOGA_NATIVE_YGNODEBASELINEINVOKE_OFFSET UNITYSDK_OFFSET(0x216711E0)
#define UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETLEFT_OFFSET UNITYSDK_OFFSET(0x21671330)
#define UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETTOP_OFFSET UNITYSDK_OFFSET(0x21671340)
#define UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETWIDTH_OFFSET UNITYSDK_OFFSET(0x21671350)
#define UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETHEIGHT_OFFSET UNITYSDK_OFFSET(0x21671360)

namespace UnityEngine::Yoga {
namespace offsets {
struct Native_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_YGNodeMeasureInvoke = 0x21671050u;
    static constexpr ::std::uintptr_t kRva_YGNodeBaselineInvoke = 0x216711E0u;
    static constexpr ::std::uintptr_t kRva_YGNodeLayoutGetLeft = 0x21671330u;
    static constexpr ::std::uintptr_t kRva_YGNodeLayoutGetTop = 0x21671340u;
    static constexpr ::std::uintptr_t kRva_YGNodeLayoutGetWidth = 0x21671350u;
    static constexpr ::std::uintptr_t kRva_YGNodeLayoutGetHeight = 0x21671360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Native_TypeDefinitionIndex = 5888u;
#pragma pack(push, 1)
class Native : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_YGNodeMeasureInvoke = ::System::Void (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeMeasureInvoke { static constexpr ::std::uintptr_t rva = 0x21671050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeMeasureInvoke"; using Fn = Fn_YGNodeMeasureInvoke; };
    static ::System::Void YGNodeMeasureInvoke(::UnityEngine::Yoga::YogaNode* a1, ::System::Single a2, ::UnityEngine::Yoga::YogaMeasureMode a3, ::System::Single a4, ::UnityEngine::Yoga::YogaMeasureMode a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODEMEASUREINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODEMEASUREINVOKE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_YGNodeBaselineInvoke = ::System::Void (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::System::Single, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeBaselineInvoke { static constexpr ::std::uintptr_t rva = 0x216711E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeBaselineInvoke"; using Fn = Fn_YGNodeBaselineInvoke; };
    static ::System::Void YGNodeBaselineInvoke(::UnityEngine::Yoga::YogaNode* a1, ::System::Single a2, ::System::Single a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODEBASELINEINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Yoga::YogaNode*, ::System::Single, ::System::Single, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODEBASELINEINVOKE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_YGNodeLayoutGetLeft = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeLayoutGetLeft { static constexpr ::std::uintptr_t rva = 0x21671330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeLayoutGetLeft"; using Fn = Fn_YGNodeLayoutGetLeft; };
    static ::System::Single YGNodeLayoutGetLeft(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETLEFT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YGNodeLayoutGetTop = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeLayoutGetTop { static constexpr ::std::uintptr_t rva = 0x21671340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeLayoutGetTop"; using Fn = Fn_YGNodeLayoutGetTop; };
    static ::System::Single YGNodeLayoutGetTop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETTOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YGNodeLayoutGetWidth = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeLayoutGetWidth { static constexpr ::std::uintptr_t rva = 0x21671350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeLayoutGetWidth"; using Fn = Fn_YGNodeLayoutGetWidth; };
    static ::System::Single YGNodeLayoutGetWidth(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YGNodeLayoutGetHeight = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_YGNodeLayoutGetHeight { static constexpr ::std::uintptr_t rva = 0x21671360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YGNodeLayoutGetHeight"; using Fn = Fn_YGNodeLayoutGetHeight; };
    static ::System::Single YGNodeLayoutGetHeight(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_YOGA_NATIVE_YGNODELAYOUTGETHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Native) == 0x10, "Native size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Yoga
