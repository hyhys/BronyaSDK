#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseStoryMoveWalkData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"

#define RPGTOOLS_TIMELINE_STORY_AVATARSTORYMOVEWALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE1E0)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct AvatarStoryMoveWalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50614u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodySize = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarStoryMoveWalkData_TypeDefinitionIndex = 50614u;
#pragma pack(push, 1)
class AvatarStoryMoveWalkData : public ::RPGTools::Timeline::Story::BaseStoryMoveWalkData {
public:
    ::RPG::GameCore::BodySize BodySize; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_AVATARSTORYMOVEWALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_AVATARSTORYMOVEWALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarStoryMoveWalkData) == 0x60, "AvatarStoryMoveWalkData size mismatch");
static_assert(offsetof(AvatarStoryMoveWalkData, BodySize) == 0x58, "AvatarStoryMoveWalkData.BodySize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
