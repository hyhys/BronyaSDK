#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESUPERCHATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86D8C0)
#define RPG_GAMECORE_IDLELIVESUPERCHATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86D600)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSuperChatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12218u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardID = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_MainText = 0x18u;
    static constexpr ::std::size_t kField_TriggerID = 0x28u;
    static constexpr ::std::size_t kField_ScSenderID = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86D8C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86D600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSuperChatRow_TypeDefinitionIndex = 12218u;
#pragma pack(push, 1)
class IdleLiveSuperChatRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardID; // 0x10
    ::System::Single Duration; // 0x14
    ::RPG::Client::TextID MainText; // 0x18
    ::System::UInt32 TriggerID; // 0x28
    ::System::UInt32 ScSenderID; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 UnlockID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESUPERCHATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESUPERCHATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSuperChatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSuperChatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESUPERCHATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSuperChatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESUPERCHATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSuperChatRow) == 0x38, "IdleLiveSuperChatRow size mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, RewardID) == 0x10, "IdleLiveSuperChatRow.RewardID offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, Duration) == 0x14, "IdleLiveSuperChatRow.Duration offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, MainText) == 0x18, "IdleLiveSuperChatRow.MainText offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, TriggerID) == 0x28, "IdleLiveSuperChatRow.TriggerID offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, ScSenderID) == 0x2C, "IdleLiveSuperChatRow.ScSenderID offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, ID) == 0x30, "IdleLiveSuperChatRow.ID offset mismatch");
static_assert(offsetof(IdleLiveSuperChatRow, UnlockID) == 0x34, "IdleLiveSuperChatRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
