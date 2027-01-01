#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF72A930)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF72A5A0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SLOTSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF72A940)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SLOTSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF72A950)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF72A960)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF72A970)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SELECTEDSLOTID_OFFSET UNITYSDK_OFFSET(0xF72A980)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SELECTEDSLOTID_OFFSET UNITYSDK_OFFSET(0xF72A990)

namespace RPG::Client::TrainParty::BadgeWall {
namespace offsets {
struct TrainPartyBuildBadgeWallViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77772u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DetailViewModel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotsViewModel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedSlotId_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72A930u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF72A5A0u;
    static constexpr ::std::uintptr_t kRva_get_SlotsViewModel = 0xF72A940u;
    static constexpr ::std::uintptr_t kRva_set_SlotsViewModel = 0xF72A950u;
    static constexpr ::std::uintptr_t kRva_get_DetailViewModel = 0xF72A960u;
    static constexpr ::std::uintptr_t kRva_set_DetailViewModel = 0xF72A970u;
    static constexpr ::std::uintptr_t kRva_get_SelectedSlotId = 0xF72A980u;
    static constexpr ::std::uintptr_t kRva_set_SelectedSlotId = 0xF72A990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildBadgeWallViewModel_TypeDefinitionIndex = 77772u;
#pragma pack(push, 1)
class TrainPartyBuildBadgeWallViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* m_DetailViewModel_k_u_BackingField; // 0x10
    ::Il2CppObject* m_SlotsViewModel_k_u_BackingField; // 0x18
    ::System::UInt32 m_SelectedSlotId_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeWallViewModel* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF72A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeWallViewModel* Create(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeWallViewModel* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SlotsViewModel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotsViewModel { static constexpr ::std::uintptr_t rva = 0xF72A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotsViewModel"; using Fn = Fn_get_SlotsViewModel; };
    ::Il2CppObject* get_SlotsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SLOTSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SLOTSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotsViewModel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SlotsViewModel { static constexpr ::std::uintptr_t rva = 0xF72A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotsViewModel"; using Fn = Fn_set_SlotsViewModel; };
    ::System::Void set_SlotsViewModel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SLOTSVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SLOTSVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DetailViewModel = ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailViewModel { static constexpr ::std::uintptr_t rva = 0xF72A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailViewModel"; using Fn = Fn_get_DetailViewModel; };
    ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* get_DetailViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailViewModel = ::System::Void (*)(void*, ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel*, const ::MethodInfo*);
    struct Hook_set_DetailViewModel { static constexpr ::std::uintptr_t rva = 0xF72A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailViewModel"; using Fn = Fn_set_DetailViewModel; };
    ::System::Void set_DetailViewModel(::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedSlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedSlotId { static constexpr ::std::uintptr_t rva = 0xF72A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedSlotId"; using Fn = Fn_get_SelectedSlotId; };
    ::System::UInt32 get_SelectedSlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SELECTEDSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_GET_SELECTEDSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedSlotId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedSlotId { static constexpr ::std::uintptr_t rva = 0xF72A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedSlotId"; using Fn = Fn_set_SelectedSlotId; };
    ::System::Void set_SelectedSlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SELECTEDSLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEWALLVIEWMODEL_SET_SELECTEDSLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildBadgeWallViewModel) == 0x28, "TrainPartyBuildBadgeWallViewModel size mismatch");
static_assert(offsetof(TrainPartyBuildBadgeWallViewModel, m_DetailViewModel_k_u_BackingField) == 0x10, "TrainPartyBuildBadgeWallViewModel.m_DetailViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeWallViewModel, m_SlotsViewModel_k_u_BackingField) == 0x18, "TrainPartyBuildBadgeWallViewModel.m_SlotsViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeWallViewModel, m_SelectedSlotId_k_u_BackingField) == 0x20, "TrainPartyBuildBadgeWallViewModel.m_SelectedSlotId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::BadgeWall
