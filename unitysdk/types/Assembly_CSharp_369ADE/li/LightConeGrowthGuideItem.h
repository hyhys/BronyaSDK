#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGrowthGuideItem.h"

#define RPG_CLIENT_LIGHTCONEGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE770B90)

namespace RPG::Client {
namespace offsets {
struct LightConeGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightConeData = 0x20u;
    static constexpr ::std::size_t kField_GetGuideDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeGrowthGuideItem_TypeDefinitionIndex = 68661u;
#pragma pack(push, 1)
class LightConeGrowthGuideItem : public ::RPG::Client::BaseGrowthGuideItem {
public:
    ::RPG::Client::EquipmentItemData* LightConeData; // 0x20
    ::Il2CppObject* GetGuideDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeGrowthGuideItem) == 0x30, "LightConeGrowthGuideItem size mismatch");
static_assert(offsetof(LightConeGrowthGuideItem, LightConeData) == 0x20, "LightConeGrowthGuideItem.LightConeData offset mismatch");
static_assert(offsetof(LightConeGrowthGuideItem, GetGuideDesc) == 0x28, "LightConeGrowthGuideItem.GetGuideDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
