#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF72A0C0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF72A050)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xF72A0D0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_HIDE_OFFSET UNITYSDK_OFFSET(0xF72A2E0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF72A320)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_DESC_OFFSET UNITYSDK_OFFSET(0xF72A330)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_TIP_OFFSET UNITYSDK_OFFSET(0xF72A340)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_TIP_OFFSET UNITYSDK_OFFSET(0xF72A350)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xF72A360)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xF72A380)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF72A390)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF72A3A0)
#define RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_UPDATEFROMBADGE_OFFSET UNITYSDK_OFFSET(0xF72A150)

namespace RPG::Client::TrainParty::BadgeWall {
namespace offsets {
struct TrainPartyBuildBadgeDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77770u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Tip_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72A0C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF72A050u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF72A0D0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF72A2E0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF72A320u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xF72A330u;
    static constexpr ::std::uintptr_t kRva_get_Tip = 0xF72A340u;
    static constexpr ::std::uintptr_t kRva_set_Tip = 0xF72A350u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xF72A360u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xF72A380u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xF72A390u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xF72A3A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFromBadge = 0xF72A150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildBadgeDetailViewModel_TypeDefinitionIndex = 77770u;
#pragma pack(push, 1)
class TrainPartyBuildBadgeDetailViewModel : public ::Il2CppObject {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x10
    ::System::String* m_Tip_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x20
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF72A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::BadgeWall::TrainPartyBuildBadgeDetailViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF72A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF72A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF72A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xF72A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tip { static constexpr ::std::uintptr_t rva = 0xF72A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tip"; using Fn = Fn_get_Tip; };
    ::System::String* get_Tip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_TIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_TIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tip = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Tip { static constexpr ::std::uintptr_t rva = 0xF72A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tip"; using Fn = Fn_set_Tip; };
    ::System::Void set_Tip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_TIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_TIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xF72A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xF72A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xF72A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xF72A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFromBadge = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*);
    struct Hook_m_UpdateFromBadge { static constexpr ::std::uintptr_t rva = 0xF72A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFromBadge"; using Fn = Fn_m_UpdateFromBadge; };
    ::System::Void m_UpdateFromBadge(::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_UPDATEFROMBADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_BADGEWALL_TRAINPARTYBUILDBADGEDETAILVIEWMODEL_UPDATEFROMBADGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildBadgeDetailViewModel) == 0x30, "TrainPartyBuildBadgeDetailViewModel size mismatch");
static_assert(offsetof(TrainPartyBuildBadgeDetailViewModel, m_Desc_k_u_BackingField) == 0x10, "TrainPartyBuildBadgeDetailViewModel.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeDetailViewModel, m_Tip_k_u_BackingField) == 0x18, "TrainPartyBuildBadgeDetailViewModel.m_Tip_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeDetailViewModel, m_Position_k_u_BackingField) == 0x20, "TrainPartyBuildBadgeDetailViewModel.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildBadgeDetailViewModel, m_IsVisible_k_u_BackingField) == 0x2C, "TrainPartyBuildBadgeDetailViewModel.m_IsVisible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::BadgeWall
