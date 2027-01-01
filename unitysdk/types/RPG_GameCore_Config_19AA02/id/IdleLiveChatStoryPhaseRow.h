#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8664B0)
#define RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8662E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveChatStoryPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12202u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChatList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x1Cu;
    static constexpr ::std::size_t kField_FlySpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8664B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8662E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChatStoryPhaseRow_TypeDefinitionIndex = 12202u;
#pragma pack(push, 1)
class IdleLiveChatStoryPhaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChatList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::Single Interval; // 0x1C
    ::System::Single FlySpeed; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8664B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChatStoryPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveChatStoryPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChatStoryPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHATSTORYPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChatStoryPhaseRow) == 0x28, "IdleLiveChatStoryPhaseRow size mismatch");
static_assert(offsetof(IdleLiveChatStoryPhaseRow, ChatList) == 0x10, "IdleLiveChatStoryPhaseRow.ChatList offset mismatch");
static_assert(offsetof(IdleLiveChatStoryPhaseRow, ID) == 0x18, "IdleLiveChatStoryPhaseRow.ID offset mismatch");
static_assert(offsetof(IdleLiveChatStoryPhaseRow, Interval) == 0x1C, "IdleLiveChatStoryPhaseRow.Interval offset mismatch");
static_assert(offsetof(IdleLiveChatStoryPhaseRow, FlySpeed) == 0x20, "IdleLiveChatStoryPhaseRow.FlySpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
