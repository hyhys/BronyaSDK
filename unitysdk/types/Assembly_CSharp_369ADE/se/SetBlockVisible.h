#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_STORY_SETBLOCKVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56820)

namespace RPGTools::Story {
namespace offsets {
struct SetBlockVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50894u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Visible = 0x10u;
    static constexpr ::std::size_t kField_BlockTags = 0x18u;
    static constexpr ::std::size_t kField_BlockHoyoTags = 0x20u;
    static constexpr ::std::size_t kField_BlockAlias = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBlockVisible_TypeDefinitionIndex = 50894u;
#pragma pack(push, 1)
class SetBlockVisible : public ::Il2CppObject {
public:
    ::System::Boolean Visible; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::System::String*>* BlockTags; // 0x18
    ::RPG::GameCore::HoyoTagContainer* BlockHoyoTags; // 0x20
    ::Il2CppList<::System::String*>* BlockAlias; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORY_SETBLOCKVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORY_SETBLOCKVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBlockVisible) == 0x30, "SetBlockVisible size mismatch");
static_assert(offsetof(SetBlockVisible, Visible) == 0x10, "SetBlockVisible.Visible offset mismatch");
static_assert(offsetof(SetBlockVisible, BlockTags) == 0x18, "SetBlockVisible.BlockTags offset mismatch");
static_assert(offsetof(SetBlockVisible, BlockHoyoTags) == 0x20, "SetBlockVisible.BlockHoyoTags offset mismatch");
static_assert(offsetof(SetBlockVisible, BlockAlias) == 0x28, "SetBlockVisible.BlockAlias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Story
