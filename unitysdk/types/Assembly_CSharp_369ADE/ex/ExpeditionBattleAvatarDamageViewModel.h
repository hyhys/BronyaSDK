#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A58B0)
#define RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1A5880)
#define RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xE1A5890)
#define RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A58A0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleAvatarDamageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DamagePercent_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A58B0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE1A5880u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xE1A5890u;
    static constexpr ::std::uintptr_t kRva_get_DamagePercent = 0xE1A58A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleAvatarDamageViewModel_TypeDefinitionIndex = 66579u;
#pragma pack(push, 1)
class ExpeditionBattleAvatarDamageViewModel : public ::Il2CppObject {
public:
    ::System::UInt64 m_Damage_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::System::Single m_DamagePercent_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1A5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Damage = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xE1A5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::UInt64 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePercent { static constexpr ::std::uintptr_t rva = 0xE1A58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePercent"; using Fn = Fn_get_DamagePercent; };
    ::System::Single get_DamagePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEAVATARDAMAGEVIEWMODEL_GET_DAMAGEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleAvatarDamageViewModel) == 0x20, "ExpeditionBattleAvatarDamageViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleAvatarDamageViewModel, m_Damage_k_u_BackingField) == 0x10, "ExpeditionBattleAvatarDamageViewModel.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleAvatarDamageViewModel, m_AvatarID_k_u_BackingField) == 0x18, "ExpeditionBattleAvatarDamageViewModel.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleAvatarDamageViewModel, m_DamagePercent_k_u_BackingField) == 0x1C, "ExpeditionBattleAvatarDamageViewModel.m_DamagePercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
