#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BULLETCOMMENTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4C360)

namespace RPG::GameCore {
namespace offsets {
struct BulletCommentItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57931u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_Text = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BulletCommentItem_TypeDefinitionIndex = 57931u;
#pragma pack(push, 1)
class BulletCommentItem : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::Client::TextID Text; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BULLETCOMMENTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BULLETCOMMENTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BulletCommentItem) == 0x28, "BulletCommentItem size mismatch");
static_assert(offsetof(BulletCommentItem, Icon) == 0x10, "BulletCommentItem.Icon offset mismatch");
static_assert(offsetof(BulletCommentItem, Text) == 0x18, "BulletCommentItem.Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
