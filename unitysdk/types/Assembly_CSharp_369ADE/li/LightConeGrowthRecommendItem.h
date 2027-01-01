#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLightConeRecommendGuideItem.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightConeRecommendType.h"

#define RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE770C80)
#define RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANACQUIRE_OFFSET UNITYSDK_OFFSET(0xE770BA0)
#define RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANEQUIP_OFFSET UNITYSDK_OFFSET(0xE770C10)

namespace RPG::Client {
namespace offsets {
struct LightConeGrowthRecommendItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68662u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightConeData = 0x28u;
    static constexpr ::std::size_t kField_MarkIconPath = 0x30u;
    static constexpr ::std::size_t kField_GetGuideDesc = 0x38u;
    static constexpr ::std::size_t kField_EquippedAvatarID = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_UsageRate = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770C80u;
    static constexpr ::std::uintptr_t kRva_get_CanAcquire = 0xE770BA0u;
    static constexpr ::std::uintptr_t kRva_get_CanEquip = 0xE770C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeGrowthRecommendItem_TypeDefinitionIndex = 68662u;
#pragma pack(push, 1)
class LightConeGrowthRecommendItem : public ::RPG::Client::BaseLightConeRecommendGuideItem {
public:
    ::RPG::Client::EquipmentItemData* LightConeData; // 0x28
    ::System::String* MarkIconPath; // 0x30
    ::Il2CppObject* GetGuideDesc; // 0x38
    ::System::UInt32 EquippedAvatarID; // 0x40
    ::RPG::Client::LightConeRecommendType Type; // 0x44
    ::System::Single UsageRate; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanAcquire = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanAcquire { static constexpr ::std::uintptr_t rva = 0xE770BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanAcquire"; using Fn = Fn_get_CanAcquire; };
    ::System::Boolean get_CanAcquire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANACQUIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANACQUIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEquip { static constexpr ::std::uintptr_t rva = 0xE770C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEquip"; using Fn = Fn_get_CanEquip; };
    ::System::Boolean get_CanEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHRECOMMENDITEM_GET_CANEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeGrowthRecommendItem) == 0x50, "LightConeGrowthRecommendItem size mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, LightConeData) == 0x28, "LightConeGrowthRecommendItem.LightConeData offset mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, MarkIconPath) == 0x30, "LightConeGrowthRecommendItem.MarkIconPath offset mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, GetGuideDesc) == 0x38, "LightConeGrowthRecommendItem.GetGuideDesc offset mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, EquippedAvatarID) == 0x40, "LightConeGrowthRecommendItem.EquippedAvatarID offset mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, Type) == 0x44, "LightConeGrowthRecommendItem.Type offset mismatch");
static_assert(offsetof(LightConeGrowthRecommendItem, UsageRate) == 0x48, "LightConeGrowthRecommendItem.UsageRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
