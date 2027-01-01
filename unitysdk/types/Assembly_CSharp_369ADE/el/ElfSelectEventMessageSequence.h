#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFSELECTEVENTMESSAGESEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1403F0)

namespace RPG::Client {
namespace offsets {
struct ElfSelectEventMessageSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66298u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionMessageSequenceList = 0x10u;
    static constexpr ::std::size_t kField_OptionList = 0x18u;
    static constexpr ::std::size_t kField_MessageList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1403F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSelectEventMessageSequence_TypeDefinitionIndex = 66298u;
#pragma pack(push, 1)
class ElfSelectEventMessageSequence : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfSelectEventMessageSequence*>* OptionMessageSequenceList; // 0x10
    ::Il2CppList<::RPG::Client::ElfSelectEventMessageData*>* OptionList; // 0x18
    ::Il2CppList<::RPG::Client::ElfSelectEventMessageData*>* MessageList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTMESSAGESEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTMESSAGESEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSelectEventMessageSequence) == 0x28, "ElfSelectEventMessageSequence size mismatch");
static_assert(offsetof(ElfSelectEventMessageSequence, OptionMessageSequenceList) == 0x10, "ElfSelectEventMessageSequence.OptionMessageSequenceList offset mismatch");
static_assert(offsetof(ElfSelectEventMessageSequence, OptionList) == 0x18, "ElfSelectEventMessageSequence.OptionList offset mismatch");
static_assert(offsetof(ElfSelectEventMessageSequence, MessageList) == 0x20, "ElfSelectEventMessageSequence.MessageList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
