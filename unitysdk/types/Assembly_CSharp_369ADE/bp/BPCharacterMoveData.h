#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveData__MoveStopMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD67030)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD67060)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterMoveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50727u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_StopMode = 0x18u;
    static constexpr ::std::size_t kField_MotionSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_OverrideMotionAnimStartOffset = 0x20u;
    static constexpr ::std::size_t kField_MotionAnimStartOffset = 0x24u;
    static constexpr ::std::size_t kField_OverrideMotionAnimStartTransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_MotionAnimStartTransitionDuration = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideMotionAnimStopInfo = 0x30u;
    static constexpr ::std::size_t kField_MotionAnimStopOffset = 0x34u;
    static constexpr ::std::size_t kField_MotionAnimStopDuration = 0x38u;
    static constexpr ::std::size_t kField_MotionAnimStopLoopSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_StartPosition = 0x40u;
    static constexpr ::std::size_t kField_EndPosition = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_JsonPath = 0x4B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD67030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD67060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterMoveData_TypeDefinitionIndex = 50727u;
#pragma pack(push, 1)
class BPCharacterMoveData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::RPGTools::Timeline::CharacterStoryMoveData__MoveStopMode StopMode; // 0x18
    ::System::Single MotionSpeed; // 0x1C
    ::System::Boolean OverrideMotionAnimStartOffset; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single MotionAnimStartOffset; // 0x24
    ::System::Boolean OverrideMotionAnimStartTransitionDuration; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single MotionAnimStartTransitionDuration; // 0x2C
    ::System::Boolean OverrideMotionAnimStopInfo; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single MotionAnimStopOffset; // 0x34
    ::System::Single MotionAnimStopDuration; // 0x38
    ::System::Single MotionAnimStopLoopSpeed; // 0x3C
    ::UnityEngine::Vector3 StartPosition; // 0x40
    ::UnityEngine::Vector3 EndPosition; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JsonPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BPCharacterMoveData_TypeDefinitionIndex, 0x4B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD67030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD67060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERMOVEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterMoveData) == 0x58, "BPCharacterMoveData size mismatch");
static_assert(offsetof(BPCharacterMoveData, CharacterUniqueName) == 0x10, "BPCharacterMoveData.CharacterUniqueName offset mismatch");
static_assert(offsetof(BPCharacterMoveData, StopMode) == 0x18, "BPCharacterMoveData.StopMode offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionSpeed) == 0x1C, "BPCharacterMoveData.MotionSpeed offset mismatch");
static_assert(offsetof(BPCharacterMoveData, OverrideMotionAnimStartOffset) == 0x20, "BPCharacterMoveData.OverrideMotionAnimStartOffset offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionAnimStartOffset) == 0x24, "BPCharacterMoveData.MotionAnimStartOffset offset mismatch");
static_assert(offsetof(BPCharacterMoveData, OverrideMotionAnimStartTransitionDuration) == 0x28, "BPCharacterMoveData.OverrideMotionAnimStartTransitionDuration offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionAnimStartTransitionDuration) == 0x2C, "BPCharacterMoveData.MotionAnimStartTransitionDuration offset mismatch");
static_assert(offsetof(BPCharacterMoveData, OverrideMotionAnimStopInfo) == 0x30, "BPCharacterMoveData.OverrideMotionAnimStopInfo offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionAnimStopOffset) == 0x34, "BPCharacterMoveData.MotionAnimStopOffset offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionAnimStopDuration) == 0x38, "BPCharacterMoveData.MotionAnimStopDuration offset mismatch");
static_assert(offsetof(BPCharacterMoveData, MotionAnimStopLoopSpeed) == 0x3C, "BPCharacterMoveData.MotionAnimStopLoopSpeed offset mismatch");
static_assert(offsetof(BPCharacterMoveData, StartPosition) == 0x40, "BPCharacterMoveData.StartPosition offset mismatch");
static_assert(offsetof(BPCharacterMoveData, EndPosition) == 0x4C, "BPCharacterMoveData.EndPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
