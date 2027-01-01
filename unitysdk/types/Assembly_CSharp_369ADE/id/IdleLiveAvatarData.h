#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD67C9B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD67C800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xD67C9C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GETPROMOTIONBYUNLOCKSTAR_OFFSET UNITYSDK_OFFSET(0xD67CA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67CBA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD67CBF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD67CC70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD67CC80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_GACHACONFIG_OFFSET UNITYSDK_OFFSET(0xD67CC90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_GACHACONFIG_OFFSET UNITYSDK_OFFSET(0xD67CCA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET UNITYSDK_OFFSET(0xD67CCB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_PROMOTIONS_OFFSET UNITYSDK_OFFSET(0xD67CE40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_PROMOTIONS_OFFSET UNITYSDK_OFFSET(0xD67CE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD67CE60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_B_16_0_OFFSET UNITYSDK_OFFSET(0xD67CEB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Promotions_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GachaConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67C9B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67C800u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD67C9C0u;
    static constexpr ::std::uintptr_t kRva_GetPromotionByUnlockStar = 0xD67CA30u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xD67CBA0u;
    static constexpr int kSlot_get_AvatarId = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarPosType = 0xD67CBF0u;
    static constexpr int kSlot_get_AvatarPosType = 5;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xD67CC70u;
    static constexpr int kSlot_get_Config = 7;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xD67CC80u;
    static constexpr ::std::uintptr_t kRva_get_GachaConfig = 0xD67CC90u;
    static constexpr int kSlot_get_GachaConfig = 6;
    static constexpr ::std::uintptr_t kRva_set_GachaConfig = 0xD67CCA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedPromotions = 0xD67CCB0u;
    static constexpr int kSlot_get_UnlockedPromotions = 8;
    static constexpr ::std::uintptr_t kRva_get_Promotions = 0xD67CE40u;
    static constexpr int kSlot_get_Promotions = 9;
    static constexpr ::std::uintptr_t kRva_set_Promotions = 0xD67CE50u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD67CE60u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedPromotions_b_u_16_0 = 0xD67CEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarData_TypeDefinitionIndex = 78644u;
#pragma pack(push, 1)
class IdleLiveAvatarData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* m_Promotions_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* m_Config_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* m_GachaConfig_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD67C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPromotionByUnlockStar = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPromotionByUnlockStar { static constexpr ::std::uintptr_t rva = 0xD67CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPromotionByUnlockStar"; using Fn = Fn_GetPromotionByUnlockStar; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* GetPromotionByUnlockStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GETPROMOTIONBYUNLOCKSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GETPROMOTIONBYUNLOCKSTAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xD67CBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarPosType = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPosType { static constexpr ::std::uintptr_t rva = 0xD67CBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarPosType"; using Fn = Fn_get_AvatarPosType; };
    ::RPG::GameCore::ILBattleCharacterLocation get_AvatarPosType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_AVATARPOSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ILBattleCharacterLocation CallVirtual_get_AvatarPosType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ILBattleCharacterLocation>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Config = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xD67CC70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xD67CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaConfig = ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaConfig { static constexpr ::std::uintptr_t rva = 0xD67CC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GachaConfig"; using Fn = Fn_get_GachaConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* get_GachaConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_GACHACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_GACHACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* CallVirtual_get_GachaConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_GachaConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*);
    struct Hook_set_GachaConfig { static constexpr ::std::uintptr_t rva = 0xD67CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaConfig"; using Fn = Fn_set_GachaConfig; };
    ::System::Void set_GachaConfig(::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_GACHACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_GACHACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedPromotions = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedPromotions { static constexpr ::std::uintptr_t rva = 0xD67CCB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_UnlockedPromotions"; using Fn = Fn_get_UnlockedPromotions; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* get_UnlockedPromotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* CallVirtual_get_UnlockedPromotions() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Promotions = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotions { static constexpr ::std::uintptr_t rva = 0xD67CE40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Promotions"; using Fn = Fn_get_Promotions; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* get_Promotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_PROMOTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_PROMOTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* CallVirtual_get_Promotions() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Promotions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*, const ::MethodInfo*);
    struct Hook_set_Promotions { static constexpr ::std::uintptr_t rva = 0xD67CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promotions"; using Fn = Fn_set_Promotions; };
    ::System::Void set_Promotions(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_PROMOTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_SET_PROMOTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD67CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_UnlockedPromotions_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*, const ::MethodInfo*);
    struct Hook__get_UnlockedPromotions_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD67CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedPromotions>b__16_0"; using Fn = Fn__get_UnlockedPromotions_b_u_16_0; };
    ::System::Boolean _get_UnlockedPromotions_b_u_16_0(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARDATA_GET_UNLOCKEDPROMOTIONS_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarData) == 0x28, "IdleLiveAvatarData size mismatch");
static_assert(offsetof(IdleLiveAvatarData, m_Promotions_k_u_BackingField) == 0x10, "IdleLiveAvatarData.m_Promotions_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarData, m_Config_k_u_BackingField) == 0x18, "IdleLiveAvatarData.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarData, m_GachaConfig_k_u_BackingField) == 0x20, "IdleLiveAvatarData.m_GachaConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
