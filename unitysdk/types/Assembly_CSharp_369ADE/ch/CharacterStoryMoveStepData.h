#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTEPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD805C0)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveStepData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49896u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x18u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD805C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveStepData_TypeDefinitionIndex = 49896u;
#pragma pack(push, 1)
class CharacterStoryMoveStepData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* TargetAreaName; // 0x18
    ::System::String* TargetAnchorName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD805C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTEPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTEPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveStepData) == 0x28, "CharacterStoryMoveStepData size mismatch");
static_assert(offsetof(CharacterStoryMoveStepData, CharacterUniqueName) == 0x10, "CharacterStoryMoveStepData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStoryMoveStepData, TargetAreaName) == 0x18, "CharacterStoryMoveStepData.TargetAreaName offset mismatch");
static_assert(offsetof(CharacterStoryMoveStepData, TargetAnchorName) == 0x20, "CharacterStoryMoveStepData.TargetAnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
