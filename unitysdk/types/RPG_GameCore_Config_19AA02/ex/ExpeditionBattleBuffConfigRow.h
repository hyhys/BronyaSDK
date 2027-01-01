#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72FAB0)
#define RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72F840)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11862u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x14u;
    static constexpr ::std::size_t kField_BuffDataIsPercentage = 0x18u;
    static constexpr ::std::size_t kField_BuffDataDesc = 0x20u;
    static constexpr ::std::size_t kField_BuffRank = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72FAB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleBuffConfigRow_TypeDefinitionIndex = 11862u;
#pragma pack(push, 1)
class ExpeditionBattleBuffConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 MazeBuffID; // 0x14
    ::System::Boolean BuffDataIsPercentage; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::TextID BuffDataDesc; // 0x20
    ::System::UInt64 BuffRank; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleBuffConfigRow) == 0x38, "ExpeditionBattleBuffConfigRow size mismatch");
static_assert(offsetof(ExpeditionBattleBuffConfigRow, ID) == 0x10, "ExpeditionBattleBuffConfigRow.ID offset mismatch");
static_assert(offsetof(ExpeditionBattleBuffConfigRow, MazeBuffID) == 0x14, "ExpeditionBattleBuffConfigRow.MazeBuffID offset mismatch");
static_assert(offsetof(ExpeditionBattleBuffConfigRow, BuffDataIsPercentage) == 0x18, "ExpeditionBattleBuffConfigRow.BuffDataIsPercentage offset mismatch");
static_assert(offsetof(ExpeditionBattleBuffConfigRow, BuffDataDesc) == 0x20, "ExpeditionBattleBuffConfigRow.BuffDataDesc offset mismatch");
static_assert(offsetof(ExpeditionBattleBuffConfigRow, BuffRank) == 0x30, "ExpeditionBattleBuffConfigRow.BuffRank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
