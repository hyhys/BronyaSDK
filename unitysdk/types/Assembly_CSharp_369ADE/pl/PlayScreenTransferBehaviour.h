#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC5C50)

namespace RPGTools::Timeline {
namespace offsets {
struct PlayScreenTransferBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50113u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScreenTransferType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC5C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayScreenTransferBehaviour_TypeDefinitionIndex = 50113u;
#pragma pack(push, 1)
class PlayScreenTransferBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::ScreenTransferType ScreenTransferType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayScreenTransferBehaviour) == 0x18, "PlayScreenTransferBehaviour size mismatch");
static_assert(offsetof(PlayScreenTransferBehaviour, ScreenTransferType) == 0x10, "PlayScreenTransferBehaviour.ScreenTransferType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
