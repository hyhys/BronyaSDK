#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"

#define RPG_CLIENT_RECOMMENDRELICGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2813B0)

namespace RPG::Client {
namespace offsets {
struct RecommendRelicGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68667u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetRecommendDesc = 0x20u;
    static constexpr ::std::size_t kField_RecommendData = 0x28u;
    static constexpr ::std::size_t kField_OuterSetID2 = 0x30u;
    static constexpr ::std::size_t kField_InnerSetID = 0x34u;
    static constexpr ::std::size_t kField_OuterSetID1 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2813B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendRelicGrowthGuideItem_TypeDefinitionIndex = 68667u;
#pragma pack(push, 1)
class RecommendRelicGrowthGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::Il2CppObject* GetRecommendDesc; // 0x20
    ::RPG::Client::RelicRecommendData* RecommendData; // 0x28
    ::System::UInt32 OuterSetID2; // 0x30
    ::System::UInt32 InnerSetID; // 0x34
    ::System::UInt32 OuterSetID1; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2813B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDRELICGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDRELICGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendRelicGrowthGuideItem) == 0x40, "RecommendRelicGrowthGuideItem size mismatch");
static_assert(offsetof(RecommendRelicGrowthGuideItem, GetRecommendDesc) == 0x20, "RecommendRelicGrowthGuideItem.GetRecommendDesc offset mismatch");
static_assert(offsetof(RecommendRelicGrowthGuideItem, RecommendData) == 0x28, "RecommendRelicGrowthGuideItem.RecommendData offset mismatch");
static_assert(offsetof(RecommendRelicGrowthGuideItem, OuterSetID2) == 0x30, "RecommendRelicGrowthGuideItem.OuterSetID2 offset mismatch");
static_assert(offsetof(RecommendRelicGrowthGuideItem, InnerSetID) == 0x34, "RecommendRelicGrowthGuideItem.InnerSetID offset mismatch");
static_assert(offsetof(RecommendRelicGrowthGuideItem, OuterSetID1) == 0x38, "RecommendRelicGrowthGuideItem.OuterSetID1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
