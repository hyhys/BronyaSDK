#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseStoryMoveRunData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPGTOOLS_TIMELINE_STORY_NPCSTORYMOVERUNDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE220)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct NpcStoryMoveRunData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50617u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcBodySize = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcStoryMoveRunData_TypeDefinitionIndex = 50617u;
#pragma pack(push, 1)
class NpcStoryMoveRunData : public ::RPGTools::Timeline::Story::BaseStoryMoveRunData {
public:
    ::RPG::GameCore::NPCBodySize NpcBodySize; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_NPCSTORYMOVERUNDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_NPCSTORYMOVERUNDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcStoryMoveRunData) == 0x38, "NpcStoryMoveRunData size mismatch");
static_assert(offsetof(NpcStoryMoveRunData, NpcBodySize) == 0x30, "NpcStoryMoveRunData.NpcBodySize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
