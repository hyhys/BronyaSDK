#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVESPECIALCHATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86CAA0)
#define RPG_GAMECORE_IDLELIVESPECIALCHATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C7C0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpecialChatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12204u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChatList = 0x10u;
    static constexpr ::std::size_t kField_Interval = 0x18u;
    static constexpr ::std::size_t kField_TriggerID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_UnlockID = 0x24u;
    static constexpr ::std::size_t kField_FlySpeed = 0x28u;
    static constexpr ::std::size_t kField_RepeatCount = 0x2Cu;
    static constexpr ::std::size_t kField_IsExclusive = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86CAA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpecialChatRow_TypeDefinitionIndex = 12204u;
#pragma pack(push, 1)
class IdleLiveSpecialChatRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChatList; // 0x10
    ::System::Single Interval; // 0x18
    ::System::UInt32 TriggerID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 UnlockID; // 0x24
    ::System::Single FlySpeed; // 0x28
    ::System::UInt32 RepeatCount; // 0x2C
    ::System::Boolean IsExclusive; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPECIALCHATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPECIALCHATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpecialChatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpecialChatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPECIALCHATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpecialChatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPECIALCHATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpecialChatRow) == 0x38, "IdleLiveSpecialChatRow size mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, ChatList) == 0x10, "IdleLiveSpecialChatRow.ChatList offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, Interval) == 0x18, "IdleLiveSpecialChatRow.Interval offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, TriggerID) == 0x1C, "IdleLiveSpecialChatRow.TriggerID offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, ID) == 0x20, "IdleLiveSpecialChatRow.ID offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, UnlockID) == 0x24, "IdleLiveSpecialChatRow.UnlockID offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, FlySpeed) == 0x28, "IdleLiveSpecialChatRow.FlySpeed offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, RepeatCount) == 0x2C, "IdleLiveSpecialChatRow.RepeatCount offset mismatch");
static_assert(offsetof(IdleLiveSpecialChatRow, IsExclusive) == 0x30, "IdleLiveSpecialChatRow.IsExclusive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
