#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATORUTILITY_OPTIMIZETRANSFORMHIERARCHY_OFFSET UNITYSDK_OFFSET(0x21568810)

namespace UnityEngine {
namespace offsets {
struct AnimatorUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OptimizeTransformHierarchy = 0x21568810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorUtility_TypeDefinitionIndex = 5736u;
#pragma pack(push, 1)
class AnimatorUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OptimizeTransformHierarchy = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_OptimizeTransformHierarchy { static constexpr ::std::uintptr_t rva = 0x21568810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptimizeTransformHierarchy"; using Fn = Fn_OptimizeTransformHierarchy; };
    static ::System::Void OptimizeTransformHierarchy(::UnityEngine::GameObject* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORUTILITY_OPTIMIZETRANSFORMHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORUTILITY_OPTIMIZETRANSFORMHIERARCHY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorUtility) == 0x10, "AnimatorUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
