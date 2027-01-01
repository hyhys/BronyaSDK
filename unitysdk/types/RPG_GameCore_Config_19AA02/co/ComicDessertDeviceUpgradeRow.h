#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69B210)
#define RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69AF30)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertDeviceUpgradeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11577u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityList = 0x10u;
    static constexpr ::std::size_t kField_UnlockCycle = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_UpgradeCost = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_LevelDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69B210u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDeviceUpgradeRow_TypeDefinitionIndex = 11577u;
#pragma pack(push, 1)
class ComicDessertDeviceUpgradeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::GAEAILHCONM*>* AbilityList; // 0x10
    ::System::UInt32 UnlockCycle; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 UpgradeCost; // 0x20
    ::System::UInt32 Level; // 0x24
    ::System::UInt32 Priority; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID LevelDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDeviceUpgradeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertDeviceUpgradeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDeviceUpgradeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDEVICEUPGRADEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDeviceUpgradeRow) == 0x40, "ComicDessertDeviceUpgradeRow size mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, AbilityList) == 0x10, "ComicDessertDeviceUpgradeRow.AbilityList offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, UnlockCycle) == 0x18, "ComicDessertDeviceUpgradeRow.UnlockCycle offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, ID) == 0x1C, "ComicDessertDeviceUpgradeRow.ID offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, UpgradeCost) == 0x20, "ComicDessertDeviceUpgradeRow.UpgradeCost offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, Level) == 0x24, "ComicDessertDeviceUpgradeRow.Level offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, Priority) == 0x28, "ComicDessertDeviceUpgradeRow.Priority offset mismatch");
static_assert(offsetof(ComicDessertDeviceUpgradeRow, LevelDesc) == 0x30, "ComicDessertDeviceUpgradeRow.LevelDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
