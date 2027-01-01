#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F19D0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xE8F1380)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__RuntimeSlider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74103u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGo = 0x10u;
    static constexpr ::std::size_t kField_Length = 0x18u;
    static constexpr ::std::size_t kField_Extents = 0x1Cu;
    static constexpr ::std::size_t kField_IsUsed = 0x24u;
    static constexpr ::std::size_t kField_TemplateIndex = 0x28u;
    static constexpr ::std::size_t kField_ConfigIndex = 0x2Cu;
    static constexpr ::std::size_t kField_IsEndpoint = 0x30u;
    static constexpr ::std::size_t kField_EndpointGroupId = 0x34u;
    static constexpr ::std::size_t kField_PositionOnTrack = 0x38u;
    static constexpr ::std::size_t kField_HomePosition = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F19D0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xE8F1380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__RuntimeSlider_TypeDefinitionIndex = 74103u;
#pragma pack(push, 1)
class LoopGenerateBehavior__RuntimeSlider : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* TargetGo; // 0x10
    ::System::Single Length; // 0x18
    ::UnityEngine::Vector2 Extents; // 0x1C
    ::System::Boolean IsUsed; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 TemplateIndex; // 0x28
    ::System::Int32 ConfigIndex; // 0x2C
    ::System::Boolean IsEndpoint; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 EndpointGroupId; // 0x34
    ::System::Single PositionOnTrack; // 0x38
    ::System::Single HomePosition; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xE8F1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__RuntimeSlider) == 0x40, "LoopGenerateBehavior__RuntimeSlider size mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, TargetGo) == 0x10, "LoopGenerateBehavior__RuntimeSlider.TargetGo offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, Length) == 0x18, "LoopGenerateBehavior__RuntimeSlider.Length offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, Extents) == 0x1C, "LoopGenerateBehavior__RuntimeSlider.Extents offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, IsUsed) == 0x24, "LoopGenerateBehavior__RuntimeSlider.IsUsed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, TemplateIndex) == 0x28, "LoopGenerateBehavior__RuntimeSlider.TemplateIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, ConfigIndex) == 0x2C, "LoopGenerateBehavior__RuntimeSlider.ConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, IsEndpoint) == 0x30, "LoopGenerateBehavior__RuntimeSlider.IsEndpoint offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, EndpointGroupId) == 0x34, "LoopGenerateBehavior__RuntimeSlider.EndpointGroupId offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, PositionOnTrack) == 0x38, "LoopGenerateBehavior__RuntimeSlider.PositionOnTrack offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__RuntimeSlider, HomePosition) == 0x3C, "LoopGenerateBehavior__RuntimeSlider.HomePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
