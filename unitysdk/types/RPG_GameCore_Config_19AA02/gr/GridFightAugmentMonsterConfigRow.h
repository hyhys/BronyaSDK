#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAugmentQuality.h"

#define RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0420)
#define RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C02B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAugmentMonsterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13841u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DivisionLevel = 0x10u;
    static constexpr ::std::size_t kField_Quality = 0x14u;
    static constexpr ::std::size_t kField_EnemyDiffLvAdd = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C0420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C02B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentMonsterConfigRow_TypeDefinitionIndex = 13841u;
#pragma pack(push, 1)
class GridFightAugmentMonsterConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 DivisionLevel; // 0x10
    ::RPG::GameCore::GridFightAugmentQuality Quality; // 0x14
    ::System::UInt32 EnemyDiffLvAdd; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAugmentMonsterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightAugmentMonsterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAugmentMonsterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAUGMENTMONSTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentMonsterConfigRow) == 0x20, "GridFightAugmentMonsterConfigRow size mismatch");
static_assert(offsetof(GridFightAugmentMonsterConfigRow, DivisionLevel) == 0x10, "GridFightAugmentMonsterConfigRow.DivisionLevel offset mismatch");
static_assert(offsetof(GridFightAugmentMonsterConfigRow, Quality) == 0x14, "GridFightAugmentMonsterConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightAugmentMonsterConfigRow, EnemyDiffLvAdd) == 0x18, "GridFightAugmentMonsterConfigRow.EnemyDiffLvAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
