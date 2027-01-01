#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SPECIALRESTARTBATTLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5A860)
#define RPG_GAMECORE_SPECIALRESTARTBATTLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC5A6F0)

namespace RPG::GameCore {
namespace offsets {
struct SpecialRestartBattleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x10u;
    static constexpr ::std::size_t kField_BattleAreaConfigID = 0x14u;
    static constexpr ::std::size_t kField_TowardEventID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5A860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC5A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialRestartBattleRow_TypeDefinitionIndex = 15698u;
#pragma pack(push, 1)
class SpecialRestartBattleRow : public ::Il2CppObject {
public:
    ::System::UInt32 EventID; // 0x10
    ::System::UInt32 BattleAreaConfigID; // 0x14
    ::System::UInt32 TowardEventID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALRESTARTBATTLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALRESTARTBATTLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialRestartBattleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC5A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialRestartBattleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALRESTARTBATTLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialRestartBattleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALRESTARTBATTLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialRestartBattleRow) == 0x20, "SpecialRestartBattleRow size mismatch");
static_assert(offsetof(SpecialRestartBattleRow, EventID) == 0x10, "SpecialRestartBattleRow.EventID offset mismatch");
static_assert(offsetof(SpecialRestartBattleRow, BattleAreaConfigID) == 0x14, "SpecialRestartBattleRow.BattleAreaConfigID offset mismatch");
static_assert(offsetof(SpecialRestartBattleRow, TowardEventID) == 0x18, "SpecialRestartBattleRow.TowardEventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
