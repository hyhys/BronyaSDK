#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FOOTSTEPKEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC40)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveData__FootstepKeyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x10u;
    static constexpr ::std::size_t kField_Volume = 0x18u;
    static constexpr ::std::size_t kField_BlendTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveData__FootstepKeyframe_TypeDefinitionIndex = 49886u;
#pragma pack(push, 1)
class CharacterStoryMoveData__FootstepKeyframe : public ::Il2CppObject {
public:
    ::System::Double Time; // 0x10
    ::System::Single Volume; // 0x18
    ::System::Single BlendTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FOOTSTEPKEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FOOTSTEPKEYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveData__FootstepKeyframe) == 0x20, "CharacterStoryMoveData__FootstepKeyframe size mismatch");
static_assert(offsetof(CharacterStoryMoveData__FootstepKeyframe, Time) == 0x10, "CharacterStoryMoveData__FootstepKeyframe.Time offset mismatch");
static_assert(offsetof(CharacterStoryMoveData__FootstepKeyframe, Volume) == 0x18, "CharacterStoryMoveData__FootstepKeyframe.Volume offset mismatch");
static_assert(offsetof(CharacterStoryMoveData__FootstepKeyframe, BlendTime) == 0x1C, "CharacterStoryMoveData__FootstepKeyframe.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
