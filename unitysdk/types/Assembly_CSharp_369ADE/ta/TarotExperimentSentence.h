#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTEXPERIMENTSENTENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF654F40)

namespace RPG::Client {
namespace offsets {
struct TarotExperimentSentence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextID = 0x10u;
    static constexpr ::std::size_t kField_VoiceID = 0x20u;
    static constexpr ::std::size_t kField_IsEmpty = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF654F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotExperimentSentence_TypeDefinitionIndex = 71208u;
#pragma pack(push, 1)
class TarotExperimentSentence : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TextID; // 0x10
    ::System::UInt32 VoiceID; // 0x20
    ::System::Boolean IsEmpty; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF654F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTEXPERIMENTSENTENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTEXPERIMENTSENTENCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotExperimentSentence) == 0x28, "TarotExperimentSentence size mismatch");
static_assert(offsetof(TarotExperimentSentence, TextID) == 0x10, "TarotExperimentSentence.TextID offset mismatch");
static_assert(offsetof(TarotExperimentSentence, VoiceID) == 0x20, "TarotExperimentSentence.VoiceID offset mismatch");
static_assert(offsetof(TarotExperimentSentence, IsEmpty) == 0x24, "TarotExperimentSentence.IsEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
