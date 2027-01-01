#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ALLEYMAPGRIDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A2890)
#define RPG_GAMECORE_ALLEYMAPGRIDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4A2530)

namespace RPG::GameCore {
namespace offsets {
struct AlleyMapGridConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16209u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::size_t kField_UnitSize = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_AlleyWalkableGridItemDataMap = 0x28u;
    static constexpr ::std::size_t kField_AlleyShopGridItemDataList = 0x30u;
    static constexpr ::std::size_t kField_AlleyDockGridItemDataList = 0x38u;
    static constexpr ::std::size_t kField_AlleyBuffGridItemDataList = 0x40u;
    static constexpr ::std::size_t kField_AlleyTutorialGridItemDataList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A2890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4A2530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyMapGridConfig_TypeDefinitionIndex = 16209u;
#pragma pack(push, 1)
class AlleyMapGridConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Width; // 0x10
    ::System::UInt32 Height; // 0x14
    ::System::Single UnitSize; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* PrefabPath; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AlleyWalkableGridItemData*>* AlleyWalkableGridItemDataMap; // 0x28
    ::Il2CppArray<::RPG::GameCore::AlleyShopGridItemData*>* AlleyShopGridItemDataList; // 0x30
    ::Il2CppArray<::RPG::GameCore::AlleyDockGridItemData*>* AlleyDockGridItemDataList; // 0x38
    ::Il2CppArray<::RPG::GameCore::AlleyBuffGridItemData*>* AlleyBuffGridItemDataList; // 0x40
    ::Il2CppArray<::RPG::GameCore::AlleyTutorialGridItemData*>* AlleyTutorialGridItemDataList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPGRIDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPGRIDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapGridConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4A2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMapGridConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPGRIDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapGridConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPGRIDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyMapGridConfig) == 0x50, "AlleyMapGridConfig size mismatch");
static_assert(offsetof(AlleyMapGridConfig, Width) == 0x10, "AlleyMapGridConfig.Width offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, Height) == 0x14, "AlleyMapGridConfig.Height offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, UnitSize) == 0x18, "AlleyMapGridConfig.UnitSize offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, PrefabPath) == 0x20, "AlleyMapGridConfig.PrefabPath offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, AlleyWalkableGridItemDataMap) == 0x28, "AlleyMapGridConfig.AlleyWalkableGridItemDataMap offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, AlleyShopGridItemDataList) == 0x30, "AlleyMapGridConfig.AlleyShopGridItemDataList offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, AlleyDockGridItemDataList) == 0x38, "AlleyMapGridConfig.AlleyDockGridItemDataList offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, AlleyBuffGridItemDataList) == 0x40, "AlleyMapGridConfig.AlleyBuffGridItemDataList offset mismatch");
static_assert(offsetof(AlleyMapGridConfig, AlleyTutorialGridItemDataList) == 0x48, "AlleyMapGridConfig.AlleyTutorialGridItemDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
