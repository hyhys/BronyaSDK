#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26D50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA26D60)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALDIRECTDAMAGE_OFFSET UNITYSDK_OFFSET(0x1EA26950)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALDIRECTDAMAGE_OFFSET UNITYSDK_OFFSET(0x1EA26960)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALSHIELDGENERATED_OFFSET UNITYSDK_OFFSET(0x1EA26B70)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALSHIELDGENERATED_OFFSET UNITYSDK_OFFSET(0x1EA26B80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALJAMDURATIONAPPLIED_OFFSET UNITYSDK_OFFSET(0x1EA26C10)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALJAMDURATIONAPPLIED_OFFSET UNITYSDK_OFFSET(0x1EA26C20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALHASTEDURATIONAPPLIED_OFFSET UNITYSDK_OFFSET(0x1EA26CB0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALHASTEDURATIONAPPLIED_OFFSET UNITYSDK_OFFSET(0x1EA26CC0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CLAMPSTATISTICVALUE_OFFSET UNITYSDK_OFFSET(0x1EA269F0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45355u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__totalJamDurationApplied = 0x10u;
    static constexpr ::std::size_t kField__totalDirectDamage = 0x18u;
    static constexpr ::std::size_t kField_EquipLevel = 0x20u;
    static constexpr ::std::size_t kField_TotalBurnStacksAdded = 0x24u;
    static constexpr ::std::size_t kField_UseCount = 0x28u;
    static constexpr ::std::size_t kField_EntityRuntimeID = 0x2Cu;
    static constexpr ::std::size_t kField__totalShieldGenerated = 0x30u;
    static constexpr ::std::size_t kField_SlotIndex = 0x38u;
    static constexpr ::std::size_t kField_EquipmentID = 0x3Cu;
    static constexpr ::std::size_t kField__totalHasteDurationApplied = 0x40u;
    static constexpr ::std::uint32_t kStatic_MaxStatisticValue = 0xCC00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EA26D60u;
    static constexpr ::std::uintptr_t kRva_get_TotalDirectDamage = 0x1EA26950u;
    static constexpr ::std::uintptr_t kRva_set_TotalDirectDamage = 0x1EA26960u;
    static constexpr ::std::uintptr_t kRva_get_TotalShieldGenerated = 0x1EA26B70u;
    static constexpr ::std::uintptr_t kRva_set_TotalShieldGenerated = 0x1EA26B80u;
    static constexpr ::std::uintptr_t kRva_get_TotalJamDurationApplied = 0x1EA26C10u;
    static constexpr ::std::uintptr_t kRva_set_TotalJamDurationApplied = 0x1EA26C20u;
    static constexpr ::std::uintptr_t kRva_get_TotalHasteDurationApplied = 0x1EA26CB0u;
    static constexpr ::std::uintptr_t kRva_set_TotalHasteDurationApplied = 0x1EA26CC0u;
    static constexpr ::std::uintptr_t kRva_ClampStatisticValue = 0x1EA269F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipStatistics_TypeDefinitionIndex = 45355u;
#pragma pack(push, 1)
class PixAirEquipStatistics : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint _totalJamDurationApplied; // 0x10
    ::RPG::GameCore::FixPoint _totalDirectDamage; // 0x18
    ::System::UInt32 EquipLevel; // 0x20
    ::System::Int32 TotalBurnStacksAdded; // 0x24
    ::System::Int32 UseCount; // 0x28
    ::System::Int32 EntityRuntimeID; // 0x2C
    ::RPG::GameCore::FixPoint _totalShieldGenerated; // 0x30
    ::System::Int32 SlotIndex; // 0x38
    ::System::Int32 EquipmentID; // 0x3C
    ::RPG::GameCore::FixPoint _totalHasteDurationApplied; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_MaxStatisticValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(PixAirEquipStatistics_TypeDefinitionIndex, 0xCC00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EA26D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TotalDirectDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDirectDamage { static constexpr ::std::uintptr_t rva = 0x1EA26950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDirectDamage"; using Fn = Fn_get_TotalDirectDamage; };
    ::RPG::GameCore::FixPoint get_TotalDirectDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALDIRECTDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALDIRECTDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDirectDamage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TotalDirectDamage { static constexpr ::std::uintptr_t rva = 0x1EA26960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDirectDamage"; using Fn = Fn_set_TotalDirectDamage; };
    ::System::Void set_TotalDirectDamage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALDIRECTDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALDIRECTDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalShieldGenerated = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalShieldGenerated { static constexpr ::std::uintptr_t rva = 0x1EA26B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalShieldGenerated"; using Fn = Fn_get_TotalShieldGenerated; };
    ::RPG::GameCore::FixPoint get_TotalShieldGenerated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALSHIELDGENERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALSHIELDGENERATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalShieldGenerated = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TotalShieldGenerated { static constexpr ::std::uintptr_t rva = 0x1EA26B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalShieldGenerated"; using Fn = Fn_set_TotalShieldGenerated; };
    ::System::Void set_TotalShieldGenerated(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALSHIELDGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALSHIELDGENERATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalJamDurationApplied = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalJamDurationApplied { static constexpr ::std::uintptr_t rva = 0x1EA26C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalJamDurationApplied"; using Fn = Fn_get_TotalJamDurationApplied; };
    ::RPG::GameCore::FixPoint get_TotalJamDurationApplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALJAMDURATIONAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALJAMDURATIONAPPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalJamDurationApplied = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TotalJamDurationApplied { static constexpr ::std::uintptr_t rva = 0x1EA26C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalJamDurationApplied"; using Fn = Fn_set_TotalJamDurationApplied; };
    ::System::Void set_TotalJamDurationApplied(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALJAMDURATIONAPPLIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALJAMDURATIONAPPLIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalHasteDurationApplied = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHasteDurationApplied { static constexpr ::std::uintptr_t rva = 0x1EA26CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHasteDurationApplied"; using Fn = Fn_get_TotalHasteDurationApplied; };
    ::RPG::GameCore::FixPoint get_TotalHasteDurationApplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALHASTEDURATIONAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_GET_TOTALHASTEDURATIONAPPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalHasteDurationApplied = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TotalHasteDurationApplied { static constexpr ::std::uintptr_t rva = 0x1EA26CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalHasteDurationApplied"; using Fn = Fn_set_TotalHasteDurationApplied; };
    ::System::Void set_TotalHasteDurationApplied(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALHASTEDURATIONAPPLIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_SET_TOTALHASTEDURATIONAPPLIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampStatisticValue = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ClampStatisticValue { static constexpr ::std::uintptr_t rva = 0x1EA269F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampStatisticValue"; using Fn = Fn_ClampStatisticValue; };
    static ::RPG::GameCore::FixPoint ClampStatisticValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CLAMPSTATISTICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPSTATISTICS_CLAMPSTATISTICVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipStatistics) == 0x48, "PixAirEquipStatistics size mismatch");
static_assert(offsetof(PixAirEquipStatistics, _totalJamDurationApplied) == 0x10, "PixAirEquipStatistics._totalJamDurationApplied offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, _totalDirectDamage) == 0x18, "PixAirEquipStatistics._totalDirectDamage offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, EquipLevel) == 0x20, "PixAirEquipStatistics.EquipLevel offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, TotalBurnStacksAdded) == 0x24, "PixAirEquipStatistics.TotalBurnStacksAdded offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, UseCount) == 0x28, "PixAirEquipStatistics.UseCount offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, EntityRuntimeID) == 0x2C, "PixAirEquipStatistics.EntityRuntimeID offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, _totalShieldGenerated) == 0x30, "PixAirEquipStatistics._totalShieldGenerated offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, SlotIndex) == 0x38, "PixAirEquipStatistics.SlotIndex offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, EquipmentID) == 0x3C, "PixAirEquipStatistics.EquipmentID offset mismatch");
static_assert(offsetof(PixAirEquipStatistics, _totalHasteDurationApplied) == 0x40, "PixAirEquipStatistics._totalHasteDurationApplied offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
