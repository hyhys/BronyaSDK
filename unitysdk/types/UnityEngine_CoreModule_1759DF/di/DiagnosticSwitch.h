#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/di/DiagnosticSwitchFlags.h"

namespace UnityEngine {
namespace offsets {
struct DiagnosticSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4072u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_description = 0x8u;
    static constexpr ::std::size_t kField_flags = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_minValue = 0x20u;
    static constexpr ::std::size_t kField_maxValue = 0x28u;
    static constexpr ::std::size_t kField_persistentValue = 0x30u;
    static constexpr ::std::size_t kField_enumInfo = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiagnosticSwitch_TypeDefinitionIndex = 4072u;
#pragma pack(push, 1)
struct DiagnosticSwitch {
    ::System::String* name; // 0x0
    ::System::String* description; // 0x8
    ::UnityEngine::DiagnosticSwitchFlags flags; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppObject* value; // 0x18
    ::Il2CppObject* minValue; // 0x20
    ::Il2CppObject* maxValue; // 0x28
    ::Il2CppObject* persistentValue; // 0x30
    ::UnityEngine::EnumInfo* enumInfo; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiagnosticSwitch) == 0x40, "DiagnosticSwitch size mismatch");
static_assert(offsetof(DiagnosticSwitch, name) == 0x0, "DiagnosticSwitch.name offset mismatch");
static_assert(offsetof(DiagnosticSwitch, description) == 0x8, "DiagnosticSwitch.description offset mismatch");
static_assert(offsetof(DiagnosticSwitch, flags) == 0x10, "DiagnosticSwitch.flags offset mismatch");
static_assert(offsetof(DiagnosticSwitch, value) == 0x18, "DiagnosticSwitch.value offset mismatch");
static_assert(offsetof(DiagnosticSwitch, minValue) == 0x20, "DiagnosticSwitch.minValue offset mismatch");
static_assert(offsetof(DiagnosticSwitch, maxValue) == 0x28, "DiagnosticSwitch.maxValue offset mismatch");
static_assert(offsetof(DiagnosticSwitch, persistentValue) == 0x30, "DiagnosticSwitch.persistentValue offset mismatch");
static_assert(offsetof(DiagnosticSwitch, enumInfo) == 0x38, "DiagnosticSwitch.enumInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
