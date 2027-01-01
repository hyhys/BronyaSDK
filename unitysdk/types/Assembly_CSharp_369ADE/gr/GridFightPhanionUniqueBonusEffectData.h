#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6840)

namespace RPG::Client {
namespace offsets {
struct GridFightPhanionUniqueBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68412u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcInfo = 0x10u;
    static constexpr ::std::size_t kField_Bonus = 0x18u;
    static constexpr ::std::size_t kField_TraitEffectID = 0x20u;
    static constexpr ::std::size_t kField_TraitID = 0x24u;
    static constexpr ::std::size_t kField_FirstMemberUID = 0x28u;
    static constexpr ::std::size_t kField_FirstMemberPosIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPhanionUniqueBonusEffectData_TypeDefinitionIndex = 68412u;
#pragma pack(push, 1)
class GridFightPhanionUniqueBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x10
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x18
    ::System::UInt32 TraitEffectID; // 0x20
    ::System::UInt32 TraitID; // 0x24
    ::System::UInt32 FirstMemberUID; // 0x28
    ::System::UInt32 FirstMemberPosIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPhanionUniqueBonusEffectData) == 0x30, "GridFightPhanionUniqueBonusEffectData size mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, SrcInfo) == 0x10, "GridFightPhanionUniqueBonusEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, Bonus) == 0x18, "GridFightPhanionUniqueBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, TraitEffectID) == 0x20, "GridFightPhanionUniqueBonusEffectData.TraitEffectID offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, TraitID) == 0x24, "GridFightPhanionUniqueBonusEffectData.TraitID offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, FirstMemberUID) == 0x28, "GridFightPhanionUniqueBonusEffectData.FirstMemberUID offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueBonusEffectData, FirstMemberPosIndex) == 0x2C, "GridFightPhanionUniqueBonusEffectData.FirstMemberPosIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
