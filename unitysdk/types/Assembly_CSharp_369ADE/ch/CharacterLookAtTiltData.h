#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERLOOKATTILTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD78D30)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterLookAtTiltData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49860u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_TargetTilt = 0x18u;
    static constexpr ::std::size_t kField_ForceSnap = 0x1Cu;
    static constexpr ::std::size_t kField_OverrideBlendTime = 0x20u;
    static constexpr ::std::size_t kField_CurveName = 0x28u;
    static constexpr ::std::size_t kField_TiltCurve = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD78D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLookAtTiltData_TypeDefinitionIndex = 49860u;
#pragma pack(push, 1)
class CharacterLookAtTiltData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::Single TargetTilt; // 0x18
    ::System::Boolean ForceSnap; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single OverrideBlendTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* CurveName; // 0x28
    ::UnityEngine::AnimationCurve* TiltCurve; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD78D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERLOOKATTILTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERLOOKATTILTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLookAtTiltData) == 0x38, "CharacterLookAtTiltData size mismatch");
static_assert(offsetof(CharacterLookAtTiltData, CharacterUniqueName) == 0x10, "CharacterLookAtTiltData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterLookAtTiltData, TargetTilt) == 0x18, "CharacterLookAtTiltData.TargetTilt offset mismatch");
static_assert(offsetof(CharacterLookAtTiltData, ForceSnap) == 0x1C, "CharacterLookAtTiltData.ForceSnap offset mismatch");
static_assert(offsetof(CharacterLookAtTiltData, OverrideBlendTime) == 0x20, "CharacterLookAtTiltData.OverrideBlendTime offset mismatch");
static_assert(offsetof(CharacterLookAtTiltData, CurveName) == 0x28, "CharacterLookAtTiltData.CurveName offset mismatch");
static_assert(offsetof(CharacterLookAtTiltData, TiltCurve) == 0x30, "CharacterLookAtTiltData.TiltCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
