#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKSENTENCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD0D80)
#define RPG_GAMECORE_TAROTBOOKSENTENCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD0BC0)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookSentenceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15761u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoiceID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_Sentence = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD0D80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD0BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookSentenceRow_TypeDefinitionIndex = 15761u;
#pragma pack(push, 1)
class TarotBookSentenceRow : public ::Il2CppObject {
public:
    ::System::UInt32 VoiceID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::Client::TextID Sentence; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKSENTENCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKSENTENCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookSentenceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookSentenceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKSENTENCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookSentenceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKSENTENCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookSentenceRow) == 0x28, "TarotBookSentenceRow size mismatch");
static_assert(offsetof(TarotBookSentenceRow, VoiceID) == 0x10, "TarotBookSentenceRow.VoiceID offset mismatch");
static_assert(offsetof(TarotBookSentenceRow, ID) == 0x14, "TarotBookSentenceRow.ID offset mismatch");
static_assert(offsetof(TarotBookSentenceRow, Sentence) == 0x18, "TarotBookSentenceRow.Sentence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
