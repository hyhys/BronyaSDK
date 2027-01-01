#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_LOD_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0CE30)

namespace UnityEngine {
namespace offsets {
struct LOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_screenRelativeTransitionHeight = 0x0u;
    static constexpr ::std::size_t kField_fadeTransitionWidth = 0x4u;
    static constexpr ::std::size_t kField_renderers = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOD_TypeDefinitionIndex = 4190u;
#pragma pack(push, 1)
struct LOD {
    ::System::Single screenRelativeTransitionHeight; // 0x0
    ::System::Single fadeTransitionWidth; // 0x4
    ::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Il2CppArray<::UnityEngine::Renderer*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOD) == 0x10, "LOD size mismatch");
static_assert(offsetof(LOD, screenRelativeTransitionHeight) == 0x0, "LOD.screenRelativeTransitionHeight offset mismatch");
static_assert(offsetof(LOD, fadeTransitionWidth) == 0x4, "LOD.fadeTransitionWidth offset mismatch");
static_assert(offsetof(LOD, renderers) == 0x8, "LOD.renderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
