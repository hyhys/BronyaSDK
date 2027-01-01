#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RankType.h"

#define RPG_CLIENT_RELICGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF294120)

namespace RPG::Client {
namespace offsets {
struct RelicGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetGuideDesc = 0x20u;
    static constexpr ::std::size_t kField_RelicItems = 0x28u;
    static constexpr ::std::size_t kField_RankType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF294120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicGrowthGuideItem_TypeDefinitionIndex = 68666u;
#pragma pack(push, 1)
class RelicGrowthGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::Il2CppObject* GetGuideDesc; // 0x20
    ::Il2CppList<::RPG::Client::RelicItemData*>* RelicItems; // 0x28
    ::RPG::Client::RelicSmartSuit::RankType RankType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF294120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicGrowthGuideItem) == 0x38, "RelicGrowthGuideItem size mismatch");
static_assert(offsetof(RelicGrowthGuideItem, GetGuideDesc) == 0x20, "RelicGrowthGuideItem.GetGuideDesc offset mismatch");
static_assert(offsetof(RelicGrowthGuideItem, RelicItems) == 0x28, "RelicGrowthGuideItem.RelicItems offset mismatch");
static_assert(offsetof(RelicGrowthGuideItem, RankType) == 0x30, "RelicGrowthGuideItem.RankType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
