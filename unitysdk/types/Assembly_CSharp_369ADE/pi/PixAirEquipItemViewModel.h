#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF40A70)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_POS_OFFSET UNITYSDK_OFFSET(0xEF533B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF53070)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BAGSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xEF40D90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BATTLESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xEF43930)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_ISLARGESLOT_OFFSET UNITYSDK_OFFSET(0xEF53400)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF53440)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF53490)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF534E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_CDPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF53530)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83943u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipItem = 0x20u;
    static constexpr ::std::size_t kField_m_EquipProperty = 0x28u;
    static constexpr ::std::size_t kField_EquipDisplayData = 0x30u;
    static constexpr ::std::size_t kField_m_EquipPropertyGetter = 0x38u;
    static constexpr ::std::size_t kField_ShowPrice = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF40A70u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0xEF533B0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF53070u;
    static constexpr ::std::uintptr_t kRva_get_BagSlotIndex = 0xEF40D90u;
    static constexpr ::std::uintptr_t kRva_get_BattleSlotIndex = 0xEF43930u;
    static constexpr ::std::uintptr_t kRva_get_IsLargeSlot = 0xEF53400u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF53440u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF53490u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF534E0u;
    static constexpr ::std::uintptr_t kRva_get_CDProgress = 0xEF53530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipItemViewModel_TypeDefinitionIndex = 83943u;
#pragma pack(push, 1)
class PixAirEquipItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::FFPFEGNEJDA* m_EquipItem; // 0x20
    ::KDBJHIOOOLB* m_EquipProperty; // 0x28
    ::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* EquipDisplayData; // 0x30
    ::PJHEOGIMFMG* m_EquipPropertyGetter; // 0x38
    ::System::Boolean ShowPrice; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFPFEGNEJDA*, ::PJHEOGIMFMG*, ::LPOOJCMOLDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF40A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFPFEGNEJDA* a1, ::PJHEOGIMFMG* a2, ::LPOOJCMOLDC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFPFEGNEJDA*, ::PJHEOGIMFMG*, ::LPOOJCMOLDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Pos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0xEF533B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::UInt32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF53070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BagSlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BagSlotIndex { static constexpr ::std::uintptr_t rva = 0xEF40D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BagSlotIndex"; using Fn = Fn_get_BagSlotIndex; };
    ::System::UInt32 get_BagSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BAGSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BAGSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleSlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleSlotIndex { static constexpr ::std::uintptr_t rva = 0xEF43930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleSlotIndex"; using Fn = Fn_get_BattleSlotIndex; };
    ::System::UInt32 get_BattleSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BATTLESLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BATTLESLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLargeSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLargeSlot { static constexpr ::std::uintptr_t rva = 0xEF53400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLargeSlot"; using Fn = Fn_get_IsLargeSlot; };
    ::System::Boolean get_IsLargeSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_ISLARGESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_ISLARGESLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF53440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::System::Int32 get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF53490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::System::Int32 get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF534E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::System::Int32 get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CDProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CDProgress { static constexpr ::std::uintptr_t rva = 0xEF53530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CDProgress"; using Fn = Fn_get_CDProgress; };
    ::System::Single get_CDProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_CDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMVIEWMODEL_GET_CDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipItemViewModel) == 0x48, "PixAirEquipItemViewModel size mismatch");
static_assert(offsetof(PixAirEquipItemViewModel, m_EquipItem) == 0x20, "PixAirEquipItemViewModel.m_EquipItem offset mismatch");
static_assert(offsetof(PixAirEquipItemViewModel, m_EquipProperty) == 0x28, "PixAirEquipItemViewModel.m_EquipProperty offset mismatch");
static_assert(offsetof(PixAirEquipItemViewModel, EquipDisplayData) == 0x30, "PixAirEquipItemViewModel.EquipDisplayData offset mismatch");
static_assert(offsetof(PixAirEquipItemViewModel, m_EquipPropertyGetter) == 0x38, "PixAirEquipItemViewModel.m_EquipPropertyGetter offset mismatch");
static_assert(offsetof(PixAirEquipItemViewModel, ShowPrice) == 0x40, "PixAirEquipItemViewModel.ShowPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
