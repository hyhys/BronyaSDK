#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_RESETCONDITION_OFFSET UNITYSDK_OFFSET(0x215C37B0)
#define UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_ADDCONDITION_OFFSET UNITYSDK_OFFSET(0x215C37C0)
#define UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_SETCONDITIONOUTNODE_OFFSET UNITYSDK_OFFSET(0x215C37D0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BAConditionNodeParamaters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4803u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ResetCondition = 0x215C37B0u;
    static constexpr ::std::uintptr_t kRva_AddCondition = 0x215C37C0u;
    static constexpr ::std::uintptr_t kRva_SetConditionOutNode = 0x215C37D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAConditionNodeParamaters_TypeDefinitionIndex = 4803u;
#pragma pack(push, 1)
struct BAConditionNodeParamaters {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ResetCondition = ::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, const ::MethodInfo*);
    struct Hook_ResetCondition { static constexpr ::std::uintptr_t rva = 0x215C37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCondition"; using Fn = Fn_ResetCondition; };
    static ::System::Void ResetCondition(::UnityEngine::Rendering::BAGraphAsset* a1, ::UnityEngine::Rendering::BANodeHash* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_RESETCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_RESETCONDITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddCondition = ::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::BAParamRef*, const ::MethodInfo*);
    struct Hook_AddCondition { static constexpr ::std::uintptr_t rva = 0x215C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCondition"; using Fn = Fn_AddCondition; };
    static ::System::Void AddCondition(::UnityEngine::Rendering::BAGraphAsset* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::UnityEngine::Rendering::BAParamRef* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_ADDCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::BAParamRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_ADDCONDITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetConditionOutNode = ::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConditionOutNode { static constexpr ::std::uintptr_t rva = 0x215C37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConditionOutNode"; using Fn = Fn_SetConditionOutNode; };
    static ::System::Void SetConditionOutNode(::UnityEngine::Rendering::BAGraphAsset* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_SETCONDITIONOUTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BACONDITIONNODEPARAMATERS_SETCONDITIONOUTNODE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAConditionNodeParamaters) == 0x1, "BAConditionNodeParamaters size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
