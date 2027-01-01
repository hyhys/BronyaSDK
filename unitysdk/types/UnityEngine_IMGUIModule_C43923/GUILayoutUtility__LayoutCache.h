#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x21602530)

namespace UnityEngine {
namespace offsets {
struct GUILayoutUtility__LayoutCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5194u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_topLevel = 0x10u;
    static constexpr ::std::size_t kField_layoutGroups = 0x18u;
    static constexpr ::std::size_t kField_windows = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21602530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayoutUtility__LayoutCache_TypeDefinitionIndex = 5194u;
#pragma pack(push, 1)
class GUILayoutUtility__LayoutCache : public ::Il2CppObject {
public:
    ::UnityEngine::GUILayoutGroup* topLevel; // 0x10
    ::UnityEngineInternal::GenericStack* layoutGroups; // 0x18
    ::UnityEngine::GUILayoutGroup* windows; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21602530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayoutUtility__LayoutCache) == 0x28, "GUILayoutUtility__LayoutCache size mismatch");
static_assert(offsetof(GUILayoutUtility__LayoutCache, topLevel) == 0x10, "GUILayoutUtility__LayoutCache.topLevel offset mismatch");
static_assert(offsetof(GUILayoutUtility__LayoutCache, layoutGroups) == 0x18, "GUILayoutUtility__LayoutCache.layoutGroups offset mismatch");
static_assert(offsetof(GUILayoutUtility__LayoutCache, windows) == 0x20, "GUILayoutUtility__LayoutCache.windows offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
