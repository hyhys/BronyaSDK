#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonGridBuffType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFD210)
#define RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFCF40)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGridBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12962u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeParam = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_GridBuffMaxLevel = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::size_t kField_DisplayMazeBuffID = 0x30u;
    static constexpr ::std::size_t kField_GridBuffID = 0x34u;
    static constexpr ::std::size_t kField_ParamInt = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFD210u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFCF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonGridBuffConfigRow_TypeDefinitionIndex = 12962u;
#pragma pack(push, 1)
class TreasureDungeonGridBuffConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 GridBuffMaxLevel; // 0x28
    ::RPG::GameCore::TreasureDungeonGridBuffType Type; // 0x2C
    ::System::UInt32 DisplayMazeBuffID; // 0x30
    ::System::UInt32 GridBuffID; // 0x34
    ::System::UInt32 ParamInt; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGridBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonGridBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGridBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONGRIDBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonGridBuffConfigRow) == 0x40, "TreasureDungeonGridBuffConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, TypeParam) == 0x10, "TreasureDungeonGridBuffConfigRow.TypeParam offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, Desc) == 0x18, "TreasureDungeonGridBuffConfigRow.Desc offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, GridBuffMaxLevel) == 0x28, "TreasureDungeonGridBuffConfigRow.GridBuffMaxLevel offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, Type) == 0x2C, "TreasureDungeonGridBuffConfigRow.Type offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, DisplayMazeBuffID) == 0x30, "TreasureDungeonGridBuffConfigRow.DisplayMazeBuffID offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, GridBuffID) == 0x34, "TreasureDungeonGridBuffConfigRow.GridBuffID offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuffConfigRow, ParamInt) == 0x38, "TreasureDungeonGridBuffConfigRow.ParamInt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
