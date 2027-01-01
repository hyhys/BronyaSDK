#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AF070)
#define RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AEF40)

namespace RPG::GameCore {
namespace offsets {
struct PamChatQuestionEmojiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14840u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AF070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AEF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatQuestionEmojiRow_TypeDefinitionIndex = 14840u;
#pragma pack(push, 1)
class PamChatQuestionEmojiRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatQuestionEmojiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamChatQuestionEmojiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatQuestionEmojiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATQUESTIONEMOJIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatQuestionEmojiRow) == 0x20, "PamChatQuestionEmojiRow size mismatch");
static_assert(offsetof(PamChatQuestionEmojiRow, ImgPath) == 0x10, "PamChatQuestionEmojiRow.ImgPath offset mismatch");
static_assert(offsetof(PamChatQuestionEmojiRow, ID) == 0x18, "PamChatQuestionEmojiRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
