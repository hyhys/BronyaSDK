#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PIXAIRBATTLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DCBA0)
#define RPG_GAMECORE_PIXAIRBATTLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DC920)

namespace RPG::GameCore {
namespace offsets {
struct PixAirBattleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12563u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnemyIDList = 0x10u;
    static constexpr ::std::size_t kField_PlayerHealthPercentage = 0x18u;
    static constexpr ::std::size_t kField_EnemyShow = 0x20u;
    static constexpr ::std::size_t kField_ContentID = 0x24u;
    static constexpr ::std::size_t kField_EnemyHealthPercentage = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DCBA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleRow_TypeDefinitionIndex = 12563u;
#pragma pack(push, 1)
class PixAirBattleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EnemyIDList; // 0x10
    ::RPG::GameCore::FixPoint PlayerHealthPercentage; // 0x18
    ::System::UInt32 EnemyShow; // 0x20
    ::System::UInt32 ContentID; // 0x24
    ::RPG::GameCore::FixPoint EnemyHealthPercentage; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRBATTLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRBATTLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirBattleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirBattleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRBATTLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirBattleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRBATTLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleRow) == 0x30, "PixAirBattleRow size mismatch");
static_assert(offsetof(PixAirBattleRow, EnemyIDList) == 0x10, "PixAirBattleRow.EnemyIDList offset mismatch");
static_assert(offsetof(PixAirBattleRow, PlayerHealthPercentage) == 0x18, "PixAirBattleRow.PlayerHealthPercentage offset mismatch");
static_assert(offsetof(PixAirBattleRow, EnemyShow) == 0x20, "PixAirBattleRow.EnemyShow offset mismatch");
static_assert(offsetof(PixAirBattleRow, ContentID) == 0x24, "PixAirBattleRow.ContentID offset mismatch");
static_assert(offsetof(PixAirBattleRow, EnemyHealthPercentage) == 0x28, "PixAirBattleRow.EnemyHealthPercentage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
