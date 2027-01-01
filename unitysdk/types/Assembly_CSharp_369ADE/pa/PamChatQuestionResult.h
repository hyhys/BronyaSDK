#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMCHATQUESTIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7B840)

namespace RPG::Client {
namespace offsets {
struct PamChatQuestionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65907u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_Content = 0x18u;
    static constexpr ::std::size_t kField_Tags = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatQuestionResult_TypeDefinitionIndex = 65907u;
#pragma pack(push, 1)
class PamChatQuestionResult : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::System::String* Content; // 0x18
    ::Il2CppList<::System::String*>* Tags; // 0x20
    ::System::String* Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDGIOENHBEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDGIOENHBEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUESTIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDGIOENHBEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUESTIONRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatQuestionResult) == 0x30, "PamChatQuestionResult size mismatch");
static_assert(offsetof(PamChatQuestionResult, EmojiPath) == 0x10, "PamChatQuestionResult.EmojiPath offset mismatch");
static_assert(offsetof(PamChatQuestionResult, Content) == 0x18, "PamChatQuestionResult.Content offset mismatch");
static_assert(offsetof(PamChatQuestionResult, Tags) == 0x20, "PamChatQuestionResult.Tags offset mismatch");
static_assert(offsetof(PamChatQuestionResult, Title) == 0x28, "PamChatQuestionResult.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
