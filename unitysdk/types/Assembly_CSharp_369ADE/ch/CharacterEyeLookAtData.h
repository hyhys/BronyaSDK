#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTEREYELOOKATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD75CC0)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterEyeLookAtData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetCharacterAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x28u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x30u;
    static constexpr ::std::size_t kField_KeepTracking = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x3Cu;
    static constexpr ::std::size_t kField_CurveName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD75CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterEyeLookAtData_TypeDefinitionIndex = 49854u;
#pragma pack(push, 1)
class CharacterEyeLookAtData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* TargetCharacterUniqueName; // 0x18
    ::System::String* TargetCharacterAttachPoint; // 0x20
    ::System::String* TargetAreaName; // 0x28
    ::System::String* TargetAnchorName; // 0x30
    ::System::Boolean KeepTracking; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single Duration; // 0x3C
    ::System::String* CurveName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD75CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTEREYELOOKATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTEREYELOOKATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterEyeLookAtData) == 0x48, "CharacterEyeLookAtData size mismatch");
static_assert(offsetof(CharacterEyeLookAtData, CharacterUniqueName) == 0x10, "CharacterEyeLookAtData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, TargetCharacterUniqueName) == 0x18, "CharacterEyeLookAtData.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, TargetCharacterAttachPoint) == 0x20, "CharacterEyeLookAtData.TargetCharacterAttachPoint offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, TargetAreaName) == 0x28, "CharacterEyeLookAtData.TargetAreaName offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, TargetAnchorName) == 0x30, "CharacterEyeLookAtData.TargetAnchorName offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, KeepTracking) == 0x38, "CharacterEyeLookAtData.KeepTracking offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, Duration) == 0x3C, "CharacterEyeLookAtData.Duration offset mismatch");
static_assert(offsetof(CharacterEyeLookAtData, CurveName) == 0x40, "CharacterEyeLookAtData.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
