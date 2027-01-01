#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INPUTDEVICE_ANALOGSNAPSHOTENTRY_TRACKMINMAXVALUE_OFFSET UNITYSDK_OFFSET(0x3EA8060)

namespace InControl {
namespace offsets {
struct InputDevice__AnalogSnapshotEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42469u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::size_t kField_maxValue = 0x4u;
    static constexpr ::std::size_t kField_minValue = 0x8u;
    static constexpr ::std::uintptr_t kRva_TrackMinMaxValue = 0x3EA8060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDevice__AnalogSnapshotEntry_TypeDefinitionIndex = 42469u;
#pragma pack(push, 1)
struct InputDevice__AnalogSnapshotEntry {
    ::System::Single value; // 0x0
    ::System::Single maxValue; // 0x4
    ::System::Single minValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TrackMinMaxValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TrackMinMaxValue { static constexpr ::std::uintptr_t rva = 0x3EA8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackMinMaxValue"; using Fn = Fn_TrackMinMaxValue; };
    ::System::Void TrackMinMaxValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICE_ANALOGSNAPSHOTENTRY_TRACKMINMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICE_ANALOGSNAPSHOTENTRY_TRACKMINMAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDevice__AnalogSnapshotEntry) == 0xC, "InputDevice__AnalogSnapshotEntry size mismatch");
static_assert(offsetof(InputDevice__AnalogSnapshotEntry, value) == 0x0, "InputDevice__AnalogSnapshotEntry.value offset mismatch");
static_assert(offsetof(InputDevice__AnalogSnapshotEntry, maxValue) == 0x4, "InputDevice__AnalogSnapshotEntry.maxValue offset mismatch");
static_assert(offsetof(InputDevice__AnalogSnapshotEntry, minValue) == 0x8, "InputDevice__AnalogSnapshotEntry.minValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
