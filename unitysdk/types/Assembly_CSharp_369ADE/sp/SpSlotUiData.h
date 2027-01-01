#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6ECE40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD6EF640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_SPEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EF650)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_OWNEDAVATARICON_OFFSET UNITYSDK_OFFSET(0xD6EF660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISSLOTHASAVATAR_OFFSET UNITYSDK_OFFSET(0xD6EF670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xD6EF680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xD6EF690)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpSlotUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79012u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnedAvatarIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpEquip_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSlotHasAvatar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_IsEmpty_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField_m_UnlockHint_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6ECE40u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD6EF640u;
    static constexpr ::std::uintptr_t kRva_get_SpEquip = 0xD6EF650u;
    static constexpr ::std::uintptr_t kRva_get_OwnedAvatarIcon = 0xD6EF660u;
    static constexpr ::std::uintptr_t kRva_get_IsSlotHasAvatar = 0xD6EF670u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xD6EF680u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xD6EF690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpSlotUiData_TypeDefinitionIndex = 79012u;
#pragma pack(push, 1)
class SpSlotUiData : public ::Il2CppObject {
public:
    ::System::String* m_OwnedAvatarIcon_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_SpEquip_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSlotHasAvatar_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x21
    ::System::Boolean m_IsEmpty_k_u_BackingField; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::Client::TextID m_UnlockHint_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::System::String*, ::System::Boolean, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6ECE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::RPG::Client::TextID a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::System::String*, ::System::Boolean, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD6EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpEquip = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpEquip { static constexpr ::std::uintptr_t rva = 0xD6EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpEquip"; using Fn = Fn_get_SpEquip; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* get_SpEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_SPEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_SPEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnedAvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnedAvatarIcon { static constexpr ::std::uintptr_t rva = 0xD6EF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnedAvatarIcon"; using Fn = Fn_get_OwnedAvatarIcon; };
    ::System::String* get_OwnedAvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_OWNEDAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_OWNEDAVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSlotHasAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSlotHasAvatar { static constexpr ::std::uintptr_t rva = 0xD6EF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSlotHasAvatar"; using Fn = Fn_get_IsSlotHasAvatar; };
    ::System::Boolean get_IsSlotHasAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISSLOTHASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISSLOTHASAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xD6EF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xD6EF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::TextID get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPSLOTUIDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpSlotUiData) == 0x38, "SpSlotUiData size mismatch");
static_assert(offsetof(SpSlotUiData, m_OwnedAvatarIcon_k_u_BackingField) == 0x10, "SpSlotUiData.m_OwnedAvatarIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(SpSlotUiData, m_SpEquip_k_u_BackingField) == 0x18, "SpSlotUiData.m_SpEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(SpSlotUiData, m_IsSlotHasAvatar_k_u_BackingField) == 0x20, "SpSlotUiData.m_IsSlotHasAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(SpSlotUiData, m_IsLocked_k_u_BackingField) == 0x21, "SpSlotUiData.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(SpSlotUiData, m_IsEmpty_k_u_BackingField) == 0x22, "SpSlotUiData.m_IsEmpty_k_u_BackingField offset mismatch");
static_assert(offsetof(SpSlotUiData, m_UnlockHint_k_u_BackingField) == 0x28, "SpSlotUiData.m_UnlockHint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
