#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/un/UnityEvent.h"

#define UNITYENGINE_UI_BUTTON_BUTTONCLICKEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x216864A0)

namespace UnityEngine::UI {
namespace offsets {
struct Button__ButtonClickedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6716u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216864A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Button__ButtonClickedEvent_TypeDefinitionIndex = 6716u;
#pragma pack(push, 1)
class Button__ButtonClickedEvent : public ::UnityEngine::Events::UnityEvent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216864A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_BUTTONCLICKEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_BUTTONCLICKEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Button__ButtonClickedEvent) == 0x30, "Button__ButtonClickedEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
