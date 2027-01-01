#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugActionRepeatMode.h"

#define UNITYENGINE_RENDERING_DEBUGACTIONDESC_CTOR_OFFSET UNITYSDK_OFFSET(0x2145E610)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugActionDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37204u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyTriggerList = 0x10u;
    static constexpr ::std::size_t kField_buttonTriggerList = 0x18u;
    static constexpr ::std::size_t kField_axisTrigger = 0x20u;
    static constexpr ::std::size_t kField_repeatDelay = 0x28u;
    static constexpr ::std::size_t kField_repeatMode = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2145E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugActionDesc_TypeDefinitionIndex = 37204u;
#pragma pack(push, 1)
class DebugActionDesc : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppArray<::UnityEngine::KeyCode>*>* keyTriggerList; // 0x10
    ::Il2CppList<::Il2CppArray<::System::String*>*>* buttonTriggerList; // 0x18
    ::System::String* axisTrigger; // 0x20
    ::System::Single repeatDelay; // 0x28
    ::UnityEngine::Rendering::DebugActionRepeatMode repeatMode; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2145E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONDESC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugActionDesc) == 0x30, "DebugActionDesc size mismatch");
static_assert(offsetof(DebugActionDesc, keyTriggerList) == 0x10, "DebugActionDesc.keyTriggerList offset mismatch");
static_assert(offsetof(DebugActionDesc, buttonTriggerList) == 0x18, "DebugActionDesc.buttonTriggerList offset mismatch");
static_assert(offsetof(DebugActionDesc, axisTrigger) == 0x20, "DebugActionDesc.axisTrigger offset mismatch");
static_assert(offsetof(DebugActionDesc, repeatDelay) == 0x28, "DebugActionDesc.repeatDelay offset mismatch");
static_assert(offsetof(DebugActionDesc, repeatMode) == 0x2C, "DebugActionDesc.repeatMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
