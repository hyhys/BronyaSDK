#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_SCROLLVIEWSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21609BF0)

namespace UnityEngine {
namespace offsets {
struct ScrollViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5212u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_visibleRect = 0x20u;
    static constexpr ::std::size_t kField_viewRect = 0x30u;
    static constexpr ::std::size_t kField_scrollPosition = 0x40u;
    static constexpr ::std::size_t kField_apply = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21609BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrollViewState_TypeDefinitionIndex = 5212u;
#pragma pack(push, 1)
class ScrollViewState : public ::Il2CppObject {
public:
    ::UnityEngine::Rect position; // 0x10
    ::UnityEngine::Rect visibleRect; // 0x20
    ::UnityEngine::Rect viewRect; // 0x30
    ::UnityEngine::Vector2 scrollPosition; // 0x40
    ::System::Boolean apply; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21609BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCROLLVIEWSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCROLLVIEWSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrollViewState) == 0x50, "ScrollViewState size mismatch");
static_assert(offsetof(ScrollViewState, position) == 0x10, "ScrollViewState.position offset mismatch");
static_assert(offsetof(ScrollViewState, visibleRect) == 0x20, "ScrollViewState.visibleRect offset mismatch");
static_assert(offsetof(ScrollViewState, viewRect) == 0x30, "ScrollViewState.viewRect offset mismatch");
static_assert(offsetof(ScrollViewState, scrollPosition) == 0x40, "ScrollViewState.scrollPosition offset mismatch");
static_assert(offsetof(ScrollViewState, apply) == 0x48, "ScrollViewState.apply offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
