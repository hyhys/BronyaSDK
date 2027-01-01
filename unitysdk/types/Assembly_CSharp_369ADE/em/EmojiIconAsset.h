#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_EMOJIICONASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xE148130)

namespace RPG::Client {
namespace offsets {
struct EmojiIconAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalBubbleIconPath = 0x18u;
    static constexpr ::std::size_t kField_FlippedBubbleIconPath = 0x20u;
    static constexpr ::std::size_t kField_IsFlipbook = 0x28u;
    static constexpr ::std::size_t kField_FlipbookSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_FlipbookFrameCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE148130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiIconAsset_TypeDefinitionIndex = 62460u;
#pragma pack(push, 1)
class EmojiIconAsset : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* NormalBubbleIconPath; // 0x18
    ::System::String* FlippedBubbleIconPath; // 0x20
    ::System::Boolean IsFlipbook; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single FlipbookSpeed; // 0x2C
    ::System::Int32 FlipbookFrameCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE148130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiIconAsset) == 0x38, "EmojiIconAsset size mismatch");
static_assert(offsetof(EmojiIconAsset, NormalBubbleIconPath) == 0x18, "EmojiIconAsset.NormalBubbleIconPath offset mismatch");
static_assert(offsetof(EmojiIconAsset, FlippedBubbleIconPath) == 0x20, "EmojiIconAsset.FlippedBubbleIconPath offset mismatch");
static_assert(offsetof(EmojiIconAsset, IsFlipbook) == 0x28, "EmojiIconAsset.IsFlipbook offset mismatch");
static_assert(offsetof(EmojiIconAsset, FlipbookSpeed) == 0x2C, "EmojiIconAsset.FlipbookSpeed offset mismatch");
static_assert(offsetof(EmojiIconAsset, FlipbookFrameCount) == 0x30, "EmojiIconAsset.FlipbookFrameCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
