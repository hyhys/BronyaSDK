#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDAF30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xDEDAF40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xDEDAF50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_COMMUNICATEID_OFFSET UNITYSDK_OFFSET(0xDEDAF60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_COMMUNICATEID_OFFSET UNITYSDK_OFFSET(0xDEDAF70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_DATA_OFFSET UNITYSDK_OFFSET(0xDEDAF80)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCommunicateShowInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79643u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerUID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CommunicateID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDAF30u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xDEDAF40u;
    static constexpr ::std::uintptr_t kRva_set_PlayerUID = 0xDEDAF50u;
    static constexpr ::std::uintptr_t kRva_get_CommunicateID = 0xDEDAF60u;
    static constexpr ::std::uintptr_t kRva_set_CommunicateID = 0xDEDAF70u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xDEDAF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCommunicateShowInfo_TypeDefinitionIndex = 79643u;
#pragma pack(push, 1)
class DiceCombatCommunicateShowInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_PlayerUID_k_u_BackingField; // 0x10
    ::System::UInt32 m_CommunicateID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xDEDAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerUID { static constexpr ::std::uintptr_t rva = 0xDEDAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerUID"; using Fn = Fn_set_PlayerUID; };
    ::System::Void set_PlayerUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_PLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_PLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommunicateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommunicateID { static constexpr ::std::uintptr_t rva = 0xDEDAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommunicateID"; using Fn = Fn_get_CommunicateID; };
    ::System::UInt32 get_CommunicateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_COMMUNICATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_COMMUNICATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommunicateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CommunicateID { static constexpr ::std::uintptr_t rva = 0xDEDAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommunicateID"; using Fn = Fn_set_CommunicateID; };
    ::System::Void set_CommunicateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_COMMUNICATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_SET_COMMUNICATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::RPG::Client::DiceCombat::DiceCombatCommunicateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xDEDAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPG::Client::DiceCombat::DiceCombatCommunicateData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatCommunicateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATESHOWINFO_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCommunicateShowInfo) == 0x18, "DiceCombatCommunicateShowInfo size mismatch");
static_assert(offsetof(DiceCombatCommunicateShowInfo, m_PlayerUID_k_u_BackingField) == 0x10, "DiceCombatCommunicateShowInfo.m_PlayerUID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCommunicateShowInfo, m_CommunicateID_k_u_BackingField) == 0x14, "DiceCombatCommunicateShowInfo.m_CommunicateID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
