#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7936E0)

namespace RPG::Client::Treasury {
namespace offsets {
struct GridFightTreasuryBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78141u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcInfo = 0x10u;
    static constexpr ::std::size_t kField_Bonus = 0x18u;
    static constexpr ::std::size_t kField_FlyEntries = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7936E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTreasuryBonusEffectData_TypeDefinitionIndex = 78141u;
#pragma pack(push, 1)
class GridFightTreasuryBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x10
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x18
    ::RPG::Client::GridFightBonusFlyEntries* FlyEntries; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7936E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURY_GRIDFIGHTTREASURYBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTreasuryBonusEffectData) == 0x28, "GridFightTreasuryBonusEffectData size mismatch");
static_assert(offsetof(GridFightTreasuryBonusEffectData, SrcInfo) == 0x10, "GridFightTreasuryBonusEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightTreasuryBonusEffectData, Bonus) == 0x18, "GridFightTreasuryBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightTreasuryBonusEffectData, FlyEntries) == 0x20, "GridFightTreasuryBonusEffectData.FlyEntries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Treasury
