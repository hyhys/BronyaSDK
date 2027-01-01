#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SLIDERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2160C0F0)

namespace UnityEngine {
namespace offsets {
struct SliderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dragStartPos = 0x10u;
    static constexpr ::std::size_t kField_dragStartValue = 0x14u;
    static constexpr ::std::size_t kField_isDragging = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2160C0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SliderState_TypeDefinitionIndex = 5213u;
#pragma pack(push, 1)
class SliderState : public ::Il2CppObject {
public:
    ::System::Single dragStartPos; // 0x10
    ::System::Single dragStartValue; // 0x14
    ::System::Boolean isDragging; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2160C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SLIDERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SLIDERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SliderState) == 0x20, "SliderState size mismatch");
static_assert(offsetof(SliderState, dragStartPos) == 0x10, "SliderState.dragStartPos offset mismatch");
static_assert(offsetof(SliderState, dragStartValue) == 0x14, "SliderState.dragStartValue offset mismatch");
static_assert(offsetof(SliderState, isDragging) == 0x18, "SliderState.isDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
