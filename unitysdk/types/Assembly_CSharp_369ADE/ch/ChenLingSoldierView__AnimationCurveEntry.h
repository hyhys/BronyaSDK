#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierView__AnimationCurveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x0u;
    static constexpr ::std::size_t kField_Curve = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierView__AnimationCurveEntry_TypeDefinitionIndex = 82294u;
#pragma pack(push, 1)
struct ChenLingSoldierView__AnimationCurveEntry {
    ::System::String* Key; // 0x0
    ::UnityEngine::AnimationCurve* Curve; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierView__AnimationCurveEntry) == 0x10, "ChenLingSoldierView__AnimationCurveEntry size mismatch");
static_assert(offsetof(ChenLingSoldierView__AnimationCurveEntry, Key) == 0x0, "ChenLingSoldierView__AnimationCurveEntry.Key offset mismatch");
static_assert(offsetof(ChenLingSoldierView__AnimationCurveEntry, Curve) == 0x8, "ChenLingSoldierView__AnimationCurveEntry.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
