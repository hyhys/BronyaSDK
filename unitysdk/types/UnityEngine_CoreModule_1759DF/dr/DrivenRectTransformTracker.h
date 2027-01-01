#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_ADD_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_CLEAR_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace UnityEngine {
namespace offsets {
struct DrivenRectTransformTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4403u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Add = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrivenRectTransformTracker_TypeDefinitionIndex = 4403u;
#pragma pack(push, 1)
struct DrivenRectTransformTracker {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::RectTransform*, ::UnityEngine::DrivenTransformProperties, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Object* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::DrivenTransformProperties a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::RectTransform*, ::UnityEngine::DrivenTransformProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrivenRectTransformTracker) == 0x1, "DrivenRectTransformTracker size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
