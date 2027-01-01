#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7E8E0)
#define RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA7E840)

namespace RPG::GameCore {
namespace offsets {
struct RestartBattleBlackListRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7E8E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA7E840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestartBattleBlackListRow_TypeDefinitionIndex = 15699u;
#pragma pack(push, 1)
class RestartBattleBlackListRow : public ::Il2CppObject {
public:
    ::System::UInt32 EventID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestartBattleBlackListRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA7E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestartBattleBlackListRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestartBattleBlackListRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTARTBATTLEBLACKLISTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestartBattleBlackListRow) == 0x18, "RestartBattleBlackListRow size mismatch");
static_assert(offsetof(RestartBattleBlackListRow, EventID) == 0x10, "RestartBattleBlackListRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
