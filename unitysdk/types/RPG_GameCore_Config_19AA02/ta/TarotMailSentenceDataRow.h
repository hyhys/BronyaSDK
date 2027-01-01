#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD19B0)
#define RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD1830)

namespace RPG::GameCore {
namespace offsets {
struct TarotMailSentenceDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sentence = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD19B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD1830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotMailSentenceDataRow_TypeDefinitionIndex = 15774u;
#pragma pack(push, 1)
class TarotMailSentenceDataRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Sentence; // 0x10
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailSentenceDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotMailSentenceDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailSentenceDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILSENTENCEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotMailSentenceDataRow) == 0x28, "TarotMailSentenceDataRow size mismatch");
static_assert(offsetof(TarotMailSentenceDataRow, Sentence) == 0x10, "TarotMailSentenceDataRow.Sentence offset mismatch");
static_assert(offsetof(TarotMailSentenceDataRow, ID) == 0x20, "TarotMailSentenceDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
