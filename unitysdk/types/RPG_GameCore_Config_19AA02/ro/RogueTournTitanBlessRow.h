#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanType.h"

#define RPG_GAMECORE_ROGUETOURNTITANBLESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFAD30)
#define RPG_GAMECORE_ROGUETOURNTITANBLESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFAA20)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournTitanBlessRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15593u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x10u;
    static constexpr ::std::size_t kField_BlessBattleDisplayCategoryList = 0x18u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x20u;
    static constexpr ::std::size_t kField_BlessRatio = 0x24u;
    static constexpr ::std::size_t kField_TitanType = 0x28u;
    static constexpr ::std::size_t kField_TitanBlessLevel = 0x2Cu;
    static constexpr ::std::size_t kField_TitanBlessID = 0x30u;
    static constexpr ::std::size_t kField_SpeedUpRatio = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFAD30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFAA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanBlessRow_TypeDefinitionIndex = 15593u;
#pragma pack(push, 1)
class RogueTournTitanBlessRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x10
    ::Il2CppArray<::RPG::GameCore::RogueTitanCategory>* BlessBattleDisplayCategoryList; // 0x18
    ::System::UInt32 MazeBuffID; // 0x20
    ::System::Int32 BlessRatio; // 0x24
    ::RPG::GameCore::RogueTitanType TitanType; // 0x28
    ::System::UInt32 TitanBlessLevel; // 0x2C
    ::System::UInt32 TitanBlessID; // 0x30
    ::System::UInt32 SpeedUpRatio; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANBLESSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANBLESSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanBlessRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournTitanBlessRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANBLESSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanBlessRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANBLESSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanBlessRow) == 0x38, "RogueTournTitanBlessRow size mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, ExtraEffectIDList) == 0x10, "RogueTournTitanBlessRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, BlessBattleDisplayCategoryList) == 0x18, "RogueTournTitanBlessRow.BlessBattleDisplayCategoryList offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, MazeBuffID) == 0x20, "RogueTournTitanBlessRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, BlessRatio) == 0x24, "RogueTournTitanBlessRow.BlessRatio offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, TitanType) == 0x28, "RogueTournTitanBlessRow.TitanType offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, TitanBlessLevel) == 0x2C, "RogueTournTitanBlessRow.TitanBlessLevel offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, TitanBlessID) == 0x30, "RogueTournTitanBlessRow.TitanBlessID offset mismatch");
static_assert(offsetof(RogueTournTitanBlessRow, SpeedUpRatio) == 0x34, "RogueTournTitanBlessRow.SpeedUpRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
