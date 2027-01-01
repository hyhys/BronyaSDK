#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct HideFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HideFlags : ::System::Int32 {
    None = 0,
    HideInHierarchy = 1,
    HideInInspector = 2,
    DontSaveInEditor = 4,
    NotEditable = 8,
    DontSaveInBuild = 16,
    DontUnloadUnusedAsset = 32,
    DebugObject = 128,
    DontSave = 52,
    HideAndDontSave = 61,
    DebugAndDontSave = 156,
};
static_assert(sizeof(HideFlags) == 0x4, "HideFlags enum size mismatch");
} // namespace UnityEngine
