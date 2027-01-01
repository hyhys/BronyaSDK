#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIPREFABBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21483DF0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIPrefabBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_prefab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21483DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIPrefabBundle_TypeDefinitionIndex = 37360u;
#pragma pack(push, 1)
class DebugUIPrefabBundle : public ::Il2CppObject {
public:
    ::System::String* type; // 0x10
    ::UnityEngine::RectTransform* prefab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21483DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIPREFABBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIPREFABBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIPrefabBundle) == 0x20, "DebugUIPrefabBundle size mismatch");
static_assert(offsetof(DebugUIPrefabBundle, type) == 0x10, "DebugUIPrefabBundle.type offset mismatch");
static_assert(offsetof(DebugUIPrefabBundle, prefab) == 0x18, "DebugUIPrefabBundle.prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
