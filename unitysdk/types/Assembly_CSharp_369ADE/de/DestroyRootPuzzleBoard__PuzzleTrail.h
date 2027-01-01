#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootPuzzleBoard__PuzzleTrail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83184u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndPoints = 0x0u;
    static constexpr ::std::size_t kField_EndPointObjects = 0x8u;
    static constexpr ::std::size_t kField_TrailAnimObject = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DestroyRootPuzzleBoard__PuzzleTrail_TypeDefinitionIndex = 83184u;
#pragma pack(push, 1)
struct DestroyRootPuzzleBoard__PuzzleTrail {
    ::Il2CppArray<::UnityEngine::Vector2Int>* EndPoints; // 0x0
    ::Il2CppArray<::UnityEngine::GameObject*>* EndPointObjects; // 0x8
    ::UnityEngine::GameObject* TrailAnimObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DestroyRootPuzzleBoard__PuzzleTrail) == 0x18, "DestroyRootPuzzleBoard__PuzzleTrail size mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard__PuzzleTrail, EndPoints) == 0x0, "DestroyRootPuzzleBoard__PuzzleTrail.EndPoints offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard__PuzzleTrail, EndPointObjects) == 0x8, "DestroyRootPuzzleBoard__PuzzleTrail.EndPointObjects offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard__PuzzleTrail, TrailAnimObject) == 0x10, "DestroyRootPuzzleBoard__PuzzleTrail.TrailAnimObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
