#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoSpineStoryController__Dialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62729u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x0u;
    static constexpr ::std::size_t kField_root = 0x8u;
    static constexpr ::std::size_t kField_text = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpineStoryController__Dialog_TypeDefinitionIndex = 62729u;
#pragma pack(push, 1)
struct MonoSpineStoryController__Dialog {
    ::System::String* uniqueName; // 0x0
    ::UnityEngine::GameObject* root; // 0x8
    ::RPG::Client::LocalizedText* text; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpineStoryController__Dialog) == 0x18, "MonoSpineStoryController__Dialog size mismatch");
static_assert(offsetof(MonoSpineStoryController__Dialog, uniqueName) == 0x0, "MonoSpineStoryController__Dialog.uniqueName offset mismatch");
static_assert(offsetof(MonoSpineStoryController__Dialog, root) == 0x8, "MonoSpineStoryController__Dialog.root offset mismatch");
static_assert(offsetof(MonoSpineStoryController__Dialog, text) == 0x10, "MonoSpineStoryController__Dialog.text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
