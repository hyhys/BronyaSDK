#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveStepData.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD80960)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveStopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49900u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveStopAnimName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD80960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveStopData_TypeDefinitionIndex = 49900u;
#pragma pack(push, 1)
class CharacterStoryMoveStopData : public ::RPGTools::Timeline::CharacterStoryMoveStepData {
public:
    ::System::String* MoveStopAnimName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD80960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVESTOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveStopData) == 0x30, "CharacterStoryMoveStopData size mismatch");
static_assert(offsetof(CharacterStoryMoveStopData, MoveStopAnimName) == 0x28, "CharacterStoryMoveStopData.MoveStopAnimName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
