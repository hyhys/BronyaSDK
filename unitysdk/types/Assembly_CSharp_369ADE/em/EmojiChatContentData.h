#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD676BE0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct EmojiChatContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78915u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Emoji = 0x10u;
    static constexpr ::std::size_t kField_SenderName = 0x18u;
    static constexpr ::std::size_t kField_EmojiTextNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD676BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiChatContentData_TypeDefinitionIndex = 78915u;
#pragma pack(push, 1)
class EmojiChatContentData : public ::Il2CppObject {
public:
    ::System::String* Emoji; // 0x10
    ::RPG::Client::TextID SenderName; // 0x18
    ::System::Int32 EmojiTextNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD676BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_EMOJICHATCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiChatContentData) == 0x30, "EmojiChatContentData size mismatch");
static_assert(offsetof(EmojiChatContentData, Emoji) == 0x10, "EmojiChatContentData.Emoji offset mismatch");
static_assert(offsetof(EmojiChatContentData, SenderName) == 0x18, "EmojiChatContentData.SenderName offset mismatch");
static_assert(offsetof(EmojiChatContentData, EmojiTextNum) == 0x28, "EmojiChatContentData.EmojiTextNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
