#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PAMCHATGREETINGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AEF30)
#define RPG_GAMECORE_PAMCHATGREETINGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AEC00)

namespace RPG::GameCore {
namespace offsets {
struct PamChatGreetingRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14838u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GreetingTextIDList = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_HudBubble = 0x28u;
    static constexpr ::std::size_t kField_IsDailyGreeting = 0x38u;
    static constexpr ::std::size_t kField_CanTriggerWhenLLMDisabled = 0x39u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AEF30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AEC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatGreetingRow_TypeDefinitionIndex = 14838u;
#pragma pack(push, 1)
class PamChatGreetingRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GreetingTextIDList; // 0x10
    ::System::String* Condition; // 0x18
    ::System::UInt32 Priority; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID HudBubble; // 0x28
    ::System::Boolean IsDailyGreeting; // 0x38
    ::System::Boolean CanTriggerWhenLLMDisabled; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATGREETINGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATGREETINGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatGreetingRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamChatGreetingRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMCHATGREETINGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamChatGreetingRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMCHATGREETINGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatGreetingRow) == 0x40, "PamChatGreetingRow size mismatch");
static_assert(offsetof(PamChatGreetingRow, GreetingTextIDList) == 0x10, "PamChatGreetingRow.GreetingTextIDList offset mismatch");
static_assert(offsetof(PamChatGreetingRow, Condition) == 0x18, "PamChatGreetingRow.Condition offset mismatch");
static_assert(offsetof(PamChatGreetingRow, Priority) == 0x20, "PamChatGreetingRow.Priority offset mismatch");
static_assert(offsetof(PamChatGreetingRow, HudBubble) == 0x28, "PamChatGreetingRow.HudBubble offset mismatch");
static_assert(offsetof(PamChatGreetingRow, IsDailyGreeting) == 0x38, "PamChatGreetingRow.IsDailyGreeting offset mismatch");
static_assert(offsetof(PamChatGreetingRow, CanTriggerWhenLLMDisabled) == 0x39, "PamChatGreetingRow.CanTriggerWhenLLMDisabled offset mismatch");
static_assert(offsetof(PamChatGreetingRow, ID) == 0x3C, "PamChatGreetingRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
