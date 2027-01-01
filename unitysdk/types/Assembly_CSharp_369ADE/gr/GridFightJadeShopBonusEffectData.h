#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTJADESHOPBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4FA730)

namespace RPG::Client {
namespace offsets {
struct GridFightJadeShopBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68443u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bonus = 0x10u;
    static constexpr ::std::size_t kField_SrcInfo = 0x18u;
    static constexpr ::std::size_t kField_TraitEffectID = 0x20u;
    static constexpr ::std::size_t kField_StartPos = 0x24u;
    static constexpr ::std::size_t kField_TraitID = 0x30u;
    static constexpr ::std::size_t kField_SlotId = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4FA730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightJadeShopBonusEffectData_TypeDefinitionIndex = 68443u;
#pragma pack(push, 1)
class GridFightJadeShopBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x10
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x18
    ::System::UInt32 TraitEffectID; // 0x20
    ::UnityEngine::Vector3 StartPos; // 0x24
    ::System::UInt32 TraitID; // 0x30
    ::System::Int32 SlotId; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4FA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightJadeShopBonusEffectData) == 0x38, "GridFightJadeShopBonusEffectData size mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, Bonus) == 0x10, "GridFightJadeShopBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, SrcInfo) == 0x18, "GridFightJadeShopBonusEffectData.SrcInfo offset mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, TraitEffectID) == 0x20, "GridFightJadeShopBonusEffectData.TraitEffectID offset mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, StartPos) == 0x24, "GridFightJadeShopBonusEffectData.StartPos offset mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, TraitID) == 0x30, "GridFightJadeShopBonusEffectData.TraitID offset mismatch");
static_assert(offsetof(GridFightJadeShopBonusEffectData, SlotId) == 0x34, "GridFightJadeShopBonusEffectData.SlotId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
