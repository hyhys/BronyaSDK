#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerRelicRarityType.h"

#define RPG_GAMECORE_PLAYERRETURNRELICROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FEE50)
#define RPG_GAMECORE_PLAYERRETURNRELICROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FEC90)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnRelicRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelicLevel = 0x10u;
    static constexpr ::std::size_t kField_WorldLevel = 0x14u;
    static constexpr ::std::size_t kField_IsRelicMatchMainAffix = 0x18u;
    static constexpr ::std::size_t kField_RelicRarity = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FEE50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FEC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnRelicRow_TypeDefinitionIndex = 15056u;
#pragma pack(push, 1)
class PlayerReturnRelicRow : public ::Il2CppObject {
public:
    ::System::UInt32 RelicLevel; // 0x10
    ::System::UInt32 WorldLevel; // 0x14
    ::System::Boolean IsRelicMatchMainAffix; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::CombatPowerRelicRarityType RelicRarity; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNRELICROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNRELICROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnRelicRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnRelicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNRELICROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnRelicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNRELICROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnRelicRow) == 0x20, "PlayerReturnRelicRow size mismatch");
static_assert(offsetof(PlayerReturnRelicRow, RelicLevel) == 0x10, "PlayerReturnRelicRow.RelicLevel offset mismatch");
static_assert(offsetof(PlayerReturnRelicRow, WorldLevel) == 0x14, "PlayerReturnRelicRow.WorldLevel offset mismatch");
static_assert(offsetof(PlayerReturnRelicRow, IsRelicMatchMainAffix) == 0x18, "PlayerReturnRelicRow.IsRelicMatchMainAffix offset mismatch");
static_assert(offsetof(PlayerReturnRelicRow, RelicRarity) == 0x1C, "PlayerReturnRelicRow.RelicRarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
