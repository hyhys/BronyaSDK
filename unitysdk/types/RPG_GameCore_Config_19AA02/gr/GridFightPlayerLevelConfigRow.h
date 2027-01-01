#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D9F20)
#define RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D9C20)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPlayerLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GeneralPropertyList = 0x10u;
    static constexpr ::std::size_t kField_LevelUpExp = 0x18u;
    static constexpr ::std::size_t kField_Rarity3Weight = 0x1Cu;
    static constexpr ::std::size_t kField_Rarity1Weight = 0x20u;
    static constexpr ::std::size_t kField_Rarity4Weight = 0x24u;
    static constexpr ::std::size_t kField_Rarity2Weight = 0x28u;
    static constexpr ::std::size_t kField_AvatarMaxNumber = 0x2Cu;
    static constexpr ::std::size_t kField_Rarity5Weight = 0x30u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D9F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D9C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayerLevelConfigRow_TypeDefinitionIndex = 13849u;
#pragma pack(push, 1)
class GridFightPlayerLevelConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyList; // 0x10
    ::System::UInt32 LevelUpExp; // 0x18
    ::System::UInt32 Rarity3Weight; // 0x1C
    ::System::UInt32 Rarity1Weight; // 0x20
    ::System::UInt32 Rarity4Weight; // 0x24
    ::System::UInt32 Rarity2Weight; // 0x28
    ::System::UInt32 AvatarMaxNumber; // 0x2C
    ::System::UInt32 Rarity5Weight; // 0x30
    ::System::UInt32 PlayerLevel; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPlayerLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPlayerLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPlayerLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPLAYERLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayerLevelConfigRow) == 0x38, "GridFightPlayerLevelConfigRow size mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, GeneralPropertyList) == 0x10, "GridFightPlayerLevelConfigRow.GeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, LevelUpExp) == 0x18, "GridFightPlayerLevelConfigRow.LevelUpExp offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, Rarity3Weight) == 0x1C, "GridFightPlayerLevelConfigRow.Rarity3Weight offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, Rarity1Weight) == 0x20, "GridFightPlayerLevelConfigRow.Rarity1Weight offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, Rarity4Weight) == 0x24, "GridFightPlayerLevelConfigRow.Rarity4Weight offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, Rarity2Weight) == 0x28, "GridFightPlayerLevelConfigRow.Rarity2Weight offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, AvatarMaxNumber) == 0x2C, "GridFightPlayerLevelConfigRow.AvatarMaxNumber offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, Rarity5Weight) == 0x30, "GridFightPlayerLevelConfigRow.Rarity5Weight offset mismatch");
static_assert(offsetof(GridFightPlayerLevelConfigRow, PlayerLevel) == 0x34, "GridFightPlayerLevelConfigRow.PlayerLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
