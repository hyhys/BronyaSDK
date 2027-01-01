#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5A10)
#define RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D57F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightMonsterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Star3EliteGroup3 = 0x10u;
    static constexpr ::std::size_t kField_MonsterID = 0x14u;
    static constexpr ::std::size_t kField_Star4EliteGroup3 = 0x18u;
    static constexpr ::std::size_t kField_Star1EliteGroup3 = 0x1Cu;
    static constexpr ::std::size_t kField_MonsterTier = 0x20u;
    static constexpr ::std::size_t kField_Star2EliteGroup3 = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D5A10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D57F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterConfigRow_TypeDefinitionIndex = 14117u;
#pragma pack(push, 1)
class GridFightMonsterConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Star3EliteGroup3; // 0x10
    ::System::UInt32 MonsterID; // 0x14
    ::System::UInt32 Star4EliteGroup3; // 0x18
    ::System::UInt32 Star1EliteGroup3; // 0x1C
    ::System::UInt32 MonsterTier; // 0x20
    ::System::UInt32 Star2EliteGroup3; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightMonsterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightMonsterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightMonsterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMONSTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterConfigRow) == 0x28, "GridFightMonsterConfigRow size mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, Star3EliteGroup3) == 0x10, "GridFightMonsterConfigRow.Star3EliteGroup3 offset mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, MonsterID) == 0x14, "GridFightMonsterConfigRow.MonsterID offset mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, Star4EliteGroup3) == 0x18, "GridFightMonsterConfigRow.Star4EliteGroup3 offset mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, Star1EliteGroup3) == 0x1C, "GridFightMonsterConfigRow.Star1EliteGroup3 offset mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, MonsterTier) == 0x20, "GridFightMonsterConfigRow.MonsterTier offset mismatch");
static_assert(offsetof(GridFightMonsterConfigRow, Star2EliteGroup3) == 0x24, "GridFightMonsterConfigRow.Star2EliteGroup3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
