#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD3A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xD6AD180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6AD3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6AD3C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6AD3D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6AD3E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_UPGRADECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AD3F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_UPGRADECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AD400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_CRYSTALPROBABILITY_OFFSET UNITYSDK_OFFSET(0xD6AD410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_CRYSTALPROBABILITY_OFFSET UNITYSDK_OFFSET(0xD6AD420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_STARPROBABILITYLIST_OFFSET UNITYSDK_OFFSET(0xD6AD430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_STARPROBABILITYLIST_OFFSET UNITYSDK_OFFSET(0xD6AD440)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_WORLDTAGLIST_OFFSET UNITYSDK_OFFSET(0xD6AD450)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_WORLDTAGLIST_OFFSET UNITYSDK_OFFSET(0xD6AD460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISSTARUP_OFFSET UNITYSDK_OFFSET(0xD6AD470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISSTARUP_OFFSET UNITYSDK_OFFSET(0xD6AD480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISAVATARGROUPUP_OFFSET UNITYSDK_OFFSET(0xD6AD490)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISAVATARGROUPUP_OFFSET UNITYSDK_OFFSET(0xD6AD4A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaPoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78823u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarProbabilityList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorldTagList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsStarUp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsAvatarGroupUp_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_UpgradeCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CrystalProbability_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AD3A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6AD180u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD6AD3B0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD6AD3C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD6AD3D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD6AD3E0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeCount = 0xD6AD3F0u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeCount = 0xD6AD400u;
    static constexpr ::std::uintptr_t kRva_get_CrystalProbability = 0xD6AD410u;
    static constexpr ::std::uintptr_t kRva_set_CrystalProbability = 0xD6AD420u;
    static constexpr ::std::uintptr_t kRva_get_StarProbabilityList = 0xD6AD430u;
    static constexpr ::std::uintptr_t kRva_set_StarProbabilityList = 0xD6AD440u;
    static constexpr ::std::uintptr_t kRva_get_WorldTagList = 0xD6AD450u;
    static constexpr ::std::uintptr_t kRva_set_WorldTagList = 0xD6AD460u;
    static constexpr ::std::uintptr_t kRva_get_IsStarUp = 0xD6AD470u;
    static constexpr ::std::uintptr_t kRva_set_IsStarUp = 0xD6AD480u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatarGroupUp = 0xD6AD490u;
    static constexpr ::std::uintptr_t kRva_set_IsAvatarGroupUp = 0xD6AD4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaPoolConfig_TypeDefinitionIndex = 78823u;
#pragma pack(push, 1)
class IdleLiveGachaPoolConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig__u_u_c;
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_StarProbabilityList_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>* m_WorldTagList_k_u_BackingField; // 0x18
    ::System::Boolean m_IsStarUp_k_u_BackingField; // 0x20
    ::System::Boolean m_IsAvatarGroupUp_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_UpgradeCount_k_u_BackingField; // 0x24
    ::RPG::GameCore::FixPoint m_CrystalProbability_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6AD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD6AD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD6AD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD6AD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD6AD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeCount { static constexpr ::std::uintptr_t rva = 0xD6AD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeCount"; using Fn = Fn_get_UpgradeCount; };
    ::System::UInt32 get_UpgradeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_UPGRADECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_UPGRADECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UpgradeCount { static constexpr ::std::uintptr_t rva = 0xD6AD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeCount"; using Fn = Fn_set_UpgradeCount; };
    ::System::Void set_UpgradeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_UPGRADECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_UPGRADECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrystalProbability = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrystalProbability { static constexpr ::std::uintptr_t rva = 0xD6AD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrystalProbability"; using Fn = Fn_get_CrystalProbability; };
    ::RPG::GameCore::FixPoint get_CrystalProbability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_CRYSTALPROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_CRYSTALPROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrystalProbability = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CrystalProbability { static constexpr ::std::uintptr_t rva = 0xD6AD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrystalProbability"; using Fn = Fn_set_CrystalProbability; };
    ::System::Void set_CrystalProbability(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_CRYSTALPROBABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_CRYSTALPROBABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarProbabilityList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarProbabilityList { static constexpr ::std::uintptr_t rva = 0xD6AD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarProbabilityList"; using Fn = Fn_get_StarProbabilityList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_StarProbabilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_STARPROBABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_STARPROBABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarProbabilityList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_StarProbabilityList { static constexpr ::std::uintptr_t rva = 0xD6AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarProbabilityList"; using Fn = Fn_set_StarProbabilityList; };
    ::System::Void set_StarProbabilityList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_STARPROBABILITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_STARPROBABILITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldTagList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldTagList { static constexpr ::std::uintptr_t rva = 0xD6AD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldTagList"; using Fn = Fn_get_WorldTagList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>* get_WorldTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_WORLDTAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_WORLDTAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldTagList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>*, const ::MethodInfo*);
    struct Hook_set_WorldTagList { static constexpr ::std::uintptr_t rva = 0xD6AD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldTagList"; using Fn = Fn_set_WorldTagList; };
    ::System::Void set_WorldTagList(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_WORLDTAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_WORLDTAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStarUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarUp { static constexpr ::std::uintptr_t rva = 0xD6AD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarUp"; using Fn = Fn_get_IsStarUp; };
    ::System::Boolean get_IsStarUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISSTARUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISSTARUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStarUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStarUp { static constexpr ::std::uintptr_t rva = 0xD6AD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStarUp"; using Fn = Fn_set_IsStarUp; };
    ::System::Void set_IsStarUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISSTARUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISSTARUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvatarGroupUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvatarGroupUp { static constexpr ::std::uintptr_t rva = 0xD6AD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatarGroupUp"; using Fn = Fn_get_IsAvatarGroupUp; };
    ::System::Boolean get_IsAvatarGroupUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISAVATARGROUPUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_GET_ISAVATARGROUPUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvatarGroupUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvatarGroupUp { static constexpr ::std::uintptr_t rva = 0xD6AD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvatarGroupUp"; using Fn = Fn_set_IsAvatarGroupUp; };
    ::System::Void set_IsAvatarGroupUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISAVATARGROUPUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_SET_ISAVATARGROUPUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaPoolConfig) == 0x48, "IdleLiveGachaPoolConfig size mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_StarProbabilityList_k_u_BackingField) == 0x10, "IdleLiveGachaPoolConfig.m_StarProbabilityList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_WorldTagList_k_u_BackingField) == 0x18, "IdleLiveGachaPoolConfig.m_WorldTagList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_IsStarUp_k_u_BackingField) == 0x20, "IdleLiveGachaPoolConfig.m_IsStarUp_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_IsAvatarGroupUp_k_u_BackingField) == 0x21, "IdleLiveGachaPoolConfig.m_IsAvatarGroupUp_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_UpgradeCount_k_u_BackingField) == 0x24, "IdleLiveGachaPoolConfig.m_UpgradeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_CrystalProbability_k_u_BackingField) == 0x28, "IdleLiveGachaPoolConfig.m_CrystalProbability_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_ID_k_u_BackingField) == 0x30, "IdleLiveGachaPoolConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaPoolConfig, m_Name_k_u_BackingField) == 0x38, "IdleLiveGachaPoolConfig.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
