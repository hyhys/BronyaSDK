#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE180ED0)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATETAG_OFFSET UNITYSDK_OFFSET(0xE17F430)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xE180750)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SETSHOWCONNECTWITHGEARTYPE_OFFSET UNITYSDK_OFFSET(0xE1807E0)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_TAG_OFFSET UNITYSDK_OFFSET(0xE180EE0)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_TAG_OFFSET UNITYSDK_OFFSET(0xE180EF0)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xE180F00)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xE180F10)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_SHOWCONNECT_OFFSET UNITYSDK_OFFSET(0xE180F20)
#define RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_SHOWCONNECT_OFFSET UNITYSDK_OFFSET(0xE180F30)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildDamageTagWithConnect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tag_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowConnect_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE180ED0u;
    static constexpr ::std::uintptr_t kRva_CreateTag = 0xE17F430u;
    static constexpr ::std::uintptr_t kRva_CreateDamageType = 0xE180750u;
    static constexpr ::std::uintptr_t kRva_SetShowConnectWithGearType = 0xE1807E0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xE180EE0u;
    static constexpr ::std::uintptr_t kRva_set_Tag = 0xE180EF0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xE180F00u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0xE180F10u;
    static constexpr ::std::uintptr_t kRva_get_ShowConnect = 0xE180F20u;
    static constexpr ::std::uintptr_t kRva_set_ShowConnect = 0xE180F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildDamageTagWithConnect_TypeDefinitionIndex = 66437u;
#pragma pack(push, 1)
class EvolveBuildDamageTagWithConnect : public ::Il2CppObject {
public:
    ::RPG::Client::EvolveBuildTag* m_Tag_k_u_BackingField; // 0x10
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x18
    ::System::Boolean m_ShowConnect_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE180ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTag = ::RPG::Client::EvolveBuildDamageTagWithConnect* (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateTag { static constexpr ::std::uintptr_t rva = 0xE17F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTag"; using Fn = Fn_CreateTag; };
    static ::RPG::Client::EvolveBuildDamageTagWithConnect* CreateTag(::System::UInt32 a1, ::RPG::GameCore::EvolveBuildSeason a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATETAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildDamageTagWithConnect* (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATETAG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDamageType = ::RPG::Client::EvolveBuildDamageTagWithConnect* (*)(::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDamageType { static constexpr ::std::uintptr_t rva = 0xE180750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDamageType"; using Fn = Fn_CreateDamageType; };
    static ::RPG::Client::EvolveBuildDamageTagWithConnect* CreateDamageType(::RPG::GameCore::AttackDamageType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATEDAMAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildDamageTagWithConnect* (*)(::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_CREATEDAMAGETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetShowConnectWithGearType = ::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_SetShowConnectWithGearType { static constexpr ::std::uintptr_t rva = 0xE1807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowConnectWithGearType"; using Fn = Fn_SetShowConnectWithGearType; };
    ::System::Void SetShowConnectWithGearType(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SETSHOWCONNECTWITHGEARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SETSHOWCONNECTWITHGEARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::Client::EvolveBuildTag* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xE180EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::Client::EvolveBuildTag* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildTag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tag = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildTag*, const ::MethodInfo*);
    struct Hook_set_Tag { static constexpr ::std::uintptr_t rva = 0xE180EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tag"; using Fn = Fn_set_Tag; };
    ::System::Void set_Tag(::RPG::Client::EvolveBuildTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_TAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_TAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xE180F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0xE180F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowConnect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowConnect { static constexpr ::std::uintptr_t rva = 0xE180F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowConnect"; using Fn = Fn_get_ShowConnect; };
    ::System::Boolean get_ShowConnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_SHOWCONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_GET_SHOWCONNECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowConnect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowConnect { static constexpr ::std::uintptr_t rva = 0xE180F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowConnect"; using Fn = Fn_set_ShowConnect; };
    ::System::Void set_ShowConnect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_SHOWCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDAMAGETAGWITHCONNECT_SET_SHOWCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildDamageTagWithConnect) == 0x20, "EvolveBuildDamageTagWithConnect size mismatch");
static_assert(offsetof(EvolveBuildDamageTagWithConnect, m_Tag_k_u_BackingField) == 0x10, "EvolveBuildDamageTagWithConnect.m_Tag_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildDamageTagWithConnect, m_DamageType_k_u_BackingField) == 0x18, "EvolveBuildDamageTagWithConnect.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildDamageTagWithConnect, m_ShowConnect_k_u_BackingField) == 0x1C, "EvolveBuildDamageTagWithConnect.m_ShowConnect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
