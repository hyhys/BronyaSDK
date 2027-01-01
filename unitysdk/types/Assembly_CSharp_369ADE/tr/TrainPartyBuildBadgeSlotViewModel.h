#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF72A550)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF72A4C0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF72A560)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF72A570)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_BADGE_OFFSET UNITYSDK_OFFSET(0xF72A580)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_BADGE_OFFSET UNITYSDK_OFFSET(0xF72A590)

namespace RPG::Client::TrainParty::BadgeWall {
namespace offsets {
struct TrainPartyBuildBadgeSlotViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Badge_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72A550u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF72A4C0u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xF72A560u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xF72A570u;
    static constexpr ::std::uintptr_t kRva_get_Badge = 0xF72A580u;
    static constexpr ::std::uintptr_t kRva_set_Badge = 0xF72A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildBadgeSlotViewModel_TypeDefinitionIndex = 77771u;
#pragma pack(push, 1)
class TrainPartyBuildBadgeSlotViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* m_Badge_k_u_BackingField; // 0x10
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeSlotViewModel* (*)(::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF72A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeSlotViewModel* Create(::System::UInt32 a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeSlotViewModel* (*)(::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xF72A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xF72A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Badge = ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Badge { static constexpr ::std::uintptr_t rva = 0xF72A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Badge"; using Fn = Fn_get_Badge; };
    ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* get_Badge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_BADGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_GET_BADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Badge = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*);
    struct Hook_set_Badge { static constexpr ::std::uintptr_t rva = 0xF72A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Badge"; using Fn = Fn_set_Badge; };
    ::System::Void set_Badge(::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_BADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGESLOTVIEWMODEL_SET_BADGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildBadgeSlotViewModel) == 0x20, "TrainPartyBuildBadgeSlotViewModel size mismatch");
static_assert(offsetof(TrainPartyBuildBadgeSlotViewModel, m_Badge_k_u_BackingField) == 0x10, "TrainPartyBuildBadgeSlotViewModel.m_Badge_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeSlotViewModel, m_SlotID_k_u_BackingField) == 0x18, "TrainPartyBuildBadgeSlotViewModel.m_SlotID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::BadgeWall
