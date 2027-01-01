#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Container.h"

#define UNITYENGINE_RENDERING_DEBUGUI_HBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x21468640)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__HBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37212u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__HBox_TypeDefinitionIndex = 37212u;
#pragma pack(push, 1)
class DebugUI__HBox : public ::UnityEngine::Rendering::DebugUI__Container {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__HBox) == 0x40, "DebugUI__HBox size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
