#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE657D50)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68463u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcInfo = 0x10u;
    static constexpr ::std::size_t kField_Bonus = 0x18u;
    static constexpr ::std::size_t kField_BuyIndex = 0x20u;
    static constexpr ::std::size_t kField_TraitID = 0x24u;
    static constexpr ::std::size_t kField_TraitEffectID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE657D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeBonusEffectData_TypeDefinitionIndex = 68463u;
#pragma pack(push, 1)
class GridFightTrailblazeBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x10
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x18
    ::System::Int32 BuyIndex; // 0x20
    ::System::UInt32 TraitID; // 0x24
    ::System::UInt32 TraitEffectID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE657D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeBonusEffectData) == 0x30, "GridFightTrailblazeBonusEffectData size mismatch");
static_assert(offsetof(GridFightTrailblazeBonusEffectData, SrcInfo) == 0x10, "GridFightTrailblazeBonusEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightTrailblazeBonusEffectData, Bonus) == 0x18, "GridFightTrailblazeBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightTrailblazeBonusEffectData, BuyIndex) == 0x20, "GridFightTrailblazeBonusEffectData.BuyIndex offset mismatch");
static_assert(offsetof(GridFightTrailblazeBonusEffectData, TraitID) == 0x24, "GridFightTrailblazeBonusEffectData.TraitID offset mismatch");
static_assert(offsetof(GridFightTrailblazeBonusEffectData, TraitEffectID) == 0x28, "GridFightTrailblazeBonusEffectData.TraitEffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
