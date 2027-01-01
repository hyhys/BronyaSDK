#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERLOOKATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD78790)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterLookAtData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49857u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetCharacterAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x28u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x30u;
    static constexpr ::std::size_t kField_ForceChangeTarget = 0x38u;
    static constexpr ::std::size_t kField_KeepTracking = 0x39u;
    static constexpr ::std::size_t kField_Duration = 0x3Cu;
    static constexpr ::std::size_t kField_CurveName = 0x40u;
    static constexpr ::std::size_t kField_Constraint = 0x48u;
    static constexpr ::std::size_t kField_UseAngleMode = 0x50u;
    static constexpr ::std::size_t kField_AngleYaw = 0x54u;
    static constexpr ::std::size_t kField_AnglePitch = 0x58u;
    static constexpr ::std::size_t kField_OverrideMinSpringHairAngle = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD78790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLookAtData_TypeDefinitionIndex = 49857u;
#pragma pack(push, 1)
class CharacterLookAtData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* TargetCharacterUniqueName; // 0x18
    ::System::String* TargetCharacterAttachPoint; // 0x20
    ::System::String* TargetAreaName; // 0x28
    ::System::String* TargetAnchorName; // 0x30
    ::System::Boolean ForceChangeTarget; // 0x38
    ::System::Boolean KeepTracking; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single Duration; // 0x3C
    ::System::String* CurveName; // 0x40
    ::RPG::GameCore::CharacterHeadConstraint* Constraint; // 0x48
    ::System::Boolean UseAngleMode; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single AngleYaw; // 0x54
    ::System::Single AnglePitch; // 0x58
    ::System::Single OverrideMinSpringHairAngle; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD78790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERLOOKATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERLOOKATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLookAtData) == 0x60, "CharacterLookAtData size mismatch");
static_assert(offsetof(CharacterLookAtData, CharacterUniqueName) == 0x10, "CharacterLookAtData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterLookAtData, TargetCharacterUniqueName) == 0x18, "CharacterLookAtData.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterLookAtData, TargetCharacterAttachPoint) == 0x20, "CharacterLookAtData.TargetCharacterAttachPoint offset mismatch");
static_assert(offsetof(CharacterLookAtData, TargetAreaName) == 0x28, "CharacterLookAtData.TargetAreaName offset mismatch");
static_assert(offsetof(CharacterLookAtData, TargetAnchorName) == 0x30, "CharacterLookAtData.TargetAnchorName offset mismatch");
static_assert(offsetof(CharacterLookAtData, ForceChangeTarget) == 0x38, "CharacterLookAtData.ForceChangeTarget offset mismatch");
static_assert(offsetof(CharacterLookAtData, KeepTracking) == 0x39, "CharacterLookAtData.KeepTracking offset mismatch");
static_assert(offsetof(CharacterLookAtData, Duration) == 0x3C, "CharacterLookAtData.Duration offset mismatch");
static_assert(offsetof(CharacterLookAtData, CurveName) == 0x40, "CharacterLookAtData.CurveName offset mismatch");
static_assert(offsetof(CharacterLookAtData, Constraint) == 0x48, "CharacterLookAtData.Constraint offset mismatch");
static_assert(offsetof(CharacterLookAtData, UseAngleMode) == 0x50, "CharacterLookAtData.UseAngleMode offset mismatch");
static_assert(offsetof(CharacterLookAtData, AngleYaw) == 0x54, "CharacterLookAtData.AngleYaw offset mismatch");
static_assert(offsetof(CharacterLookAtData, AnglePitch) == 0x58, "CharacterLookAtData.AnglePitch offset mismatch");
static_assert(offsetof(CharacterLookAtData, OverrideMinSpringHairAngle) == 0x5C, "CharacterLookAtData.OverrideMinSpringHairAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
