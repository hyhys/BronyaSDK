#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BASEPLAYABLEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDCBE40)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BasePlayableBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoReset = 0x10u;
    static constexpr ::std::size_t kField_HiendOnly = 0x11u;
    static constexpr ::std::size_t kField_TrackAssetObj = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDCBE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePlayableBehaviour_TypeDefinitionIndex = 50435u;
#pragma pack(push, 1)
class BasePlayableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean AutoReset; // 0x10
    ::System::Boolean HiendOnly; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::UnityEngine::Timeline::TrackAsset* TrackAssetObj; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDCBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BASEPLAYABLEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BASEPLAYABLEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePlayableBehaviour) == 0x20, "BasePlayableBehaviour size mismatch");
static_assert(offsetof(BasePlayableBehaviour, AutoReset) == 0x10, "BasePlayableBehaviour.AutoReset offset mismatch");
static_assert(offsetof(BasePlayableBehaviour, HiendOnly) == 0x11, "BasePlayableBehaviour.HiendOnly offset mismatch");
static_assert(offsetof(BasePlayableBehaviour, TrackAssetObj) == 0x18, "BasePlayableBehaviour.TrackAssetObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
