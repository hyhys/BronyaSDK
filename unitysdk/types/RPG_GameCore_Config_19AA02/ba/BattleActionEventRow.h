#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEACTIONEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50FD90)
#define RPG_GAMECORE_BATTLEACTIONEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F50F950)

namespace RPG::GameCore {
namespace offsets {
struct BattleActionEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13268u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_EventName = 0x28u;
    static constexpr ::std::size_t kField_ActiveDefault = 0x38u;
    static constexpr ::std::size_t kField_Interval = 0x3Cu;
    static constexpr ::std::size_t kField_BriefDescription = 0x40u;
    static constexpr ::std::size_t kField_FullDescription = 0x50u;
    static constexpr ::std::size_t kField_InitialInterval = 0x60u;
    static constexpr ::std::size_t kField_EventID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50FD90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F50F950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleActionEventRow_TypeDefinitionIndex = 13268u;
#pragma pack(push, 1)
class BattleActionEventRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* AbilityName; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::RPG::Client::TextID EventName; // 0x28
    ::System::Boolean ActiveDefault; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 Interval; // 0x3C
    ::RPG::Client::TextID BriefDescription; // 0x40
    ::RPG::Client::TextID FullDescription; // 0x50
    ::System::UInt32 InitialInterval; // 0x60
    ::System::UInt32 EventID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEACTIONEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEACTIONEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleActionEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F50F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleActionEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEACTIONEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleActionEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEACTIONEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleActionEventRow) == 0x68, "BattleActionEventRow size mismatch");
static_assert(offsetof(BattleActionEventRow, IconPath) == 0x10, "BattleActionEventRow.IconPath offset mismatch");
static_assert(offsetof(BattleActionEventRow, AbilityName) == 0x18, "BattleActionEventRow.AbilityName offset mismatch");
static_assert(offsetof(BattleActionEventRow, ParamList) == 0x20, "BattleActionEventRow.ParamList offset mismatch");
static_assert(offsetof(BattleActionEventRow, EventName) == 0x28, "BattleActionEventRow.EventName offset mismatch");
static_assert(offsetof(BattleActionEventRow, ActiveDefault) == 0x38, "BattleActionEventRow.ActiveDefault offset mismatch");
static_assert(offsetof(BattleActionEventRow, Interval) == 0x3C, "BattleActionEventRow.Interval offset mismatch");
static_assert(offsetof(BattleActionEventRow, BriefDescription) == 0x40, "BattleActionEventRow.BriefDescription offset mismatch");
static_assert(offsetof(BattleActionEventRow, FullDescription) == 0x50, "BattleActionEventRow.FullDescription offset mismatch");
static_assert(offsetof(BattleActionEventRow, InitialInterval) == 0x60, "BattleActionEventRow.InitialInterval offset mismatch");
static_assert(offsetof(BattleActionEventRow, EventID) == 0x64, "BattleActionEventRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
