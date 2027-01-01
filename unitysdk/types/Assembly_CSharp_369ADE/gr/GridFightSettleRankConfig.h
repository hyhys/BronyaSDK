#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSettleRankType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE6110B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6110E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xE6110F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_LEFTINTERVAL_OFFSET UNITYSDK_OFFSET(0xE611100)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_LEFTINTERVAL_OFFSET UNITYSDK_OFFSET(0xE611110)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_RIGHTINTERVAL_OFFSET UNITYSDK_OFFSET(0xE611120)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_RIGHTINTERVAL_OFFSET UNITYSDK_OFFSET(0xE611130)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xE611140)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xE611150)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_SETTLERANKTYPE_OFFSET UNITYSDK_OFFSET(0xE611160)
#define RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_SETTLERANKTYPE_OFFSET UNITYSDK_OFFSET(0xE611170)

namespace RPG::Client {
namespace offsets {
struct GridFightSettleRankConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68102u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rank_LeftInterval_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Rank_RightInterval_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SettleRankType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RankName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6110B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6110E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE6110F0u;
    static constexpr ::std::uintptr_t kRva_get_Rank_LeftInterval = 0xE611100u;
    static constexpr ::std::uintptr_t kRva_set_Rank_LeftInterval = 0xE611110u;
    static constexpr ::std::uintptr_t kRva_get_Rank_RightInterval = 0xE611120u;
    static constexpr ::std::uintptr_t kRva_set_Rank_RightInterval = 0xE611130u;
    static constexpr ::std::uintptr_t kRva_get_RankName = 0xE611140u;
    static constexpr ::std::uintptr_t kRva_set_RankName = 0xE611150u;
    static constexpr ::std::uintptr_t kRva_get_SettleRankType = 0xE611160u;
    static constexpr ::std::uintptr_t kRva_set_SettleRankType = 0xE611170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleRankConfig_TypeDefinitionIndex = 68102u;
#pragma pack(push, 1)
class GridFightSettleRankConfig : public ::Il2CppObject {
public:
    ::System::UInt32 m_Rank_LeftInterval_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
    ::System::UInt32 m_Rank_RightInterval_k_u_BackingField; // 0x18
    ::RPG::GameCore::GridFightSettleRankType m_SettleRankType_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_RankName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6110B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightSettleRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE6110F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank_LeftInterval = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank_LeftInterval { static constexpr ::std::uintptr_t rva = 0xE611100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank_LeftInterval"; using Fn = Fn_get_Rank_LeftInterval; };
    ::System::UInt32 get_Rank_LeftInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_LEFTINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_LEFTINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank_LeftInterval = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank_LeftInterval { static constexpr ::std::uintptr_t rva = 0xE611110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank_LeftInterval"; using Fn = Fn_set_Rank_LeftInterval; };
    ::System::Void set_Rank_LeftInterval(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_LEFTINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_LEFTINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank_RightInterval = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank_RightInterval { static constexpr ::std::uintptr_t rva = 0xE611120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank_RightInterval"; using Fn = Fn_get_Rank_RightInterval; };
    ::System::UInt32 get_Rank_RightInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_RIGHTINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANK_RIGHTINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank_RightInterval = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank_RightInterval { static constexpr ::std::uintptr_t rva = 0xE611130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank_RightInterval"; using Fn = Fn_set_Rank_RightInterval; };
    ::System::Void set_Rank_RightInterval(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_RIGHTINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANK_RIGHTINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankName { static constexpr ::std::uintptr_t rva = 0xE611140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankName"; using Fn = Fn_get_RankName; };
    ::RPG::Client::TextID get_RankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_RANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RankName { static constexpr ::std::uintptr_t rva = 0xE611150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankName"; using Fn = Fn_set_RankName; };
    ::System::Void set_RankName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_RANKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleRankType = ::RPG::GameCore::GridFightSettleRankType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleRankType { static constexpr ::std::uintptr_t rva = 0xE611160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleRankType"; using Fn = Fn_get_SettleRankType; };
    ::RPG::GameCore::GridFightSettleRankType get_SettleRankType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_SETTLERANKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSettleRankType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_GET_SETTLERANKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleRankType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankType, const ::MethodInfo*);
    struct Hook_set_SettleRankType { static constexpr ::std::uintptr_t rva = 0xE611170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleRankType"; using Fn = Fn_set_SettleRankType; };
    ::System::Void set_SettleRankType(::RPG::GameCore::GridFightSettleRankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_SETTLERANKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERANKCONFIG_SET_SETTLERANKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleRankConfig) == 0x30, "GridFightSettleRankConfig size mismatch");
static_assert(offsetof(GridFightSettleRankConfig, m_Rank_LeftInterval_k_u_BackingField) == 0x10, "GridFightSettleRankConfig.m_Rank_LeftInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRankConfig, m_ID_k_u_BackingField) == 0x14, "GridFightSettleRankConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRankConfig, m_Rank_RightInterval_k_u_BackingField) == 0x18, "GridFightSettleRankConfig.m_Rank_RightInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRankConfig, m_SettleRankType_k_u_BackingField) == 0x1C, "GridFightSettleRankConfig.m_SettleRankType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRankConfig, m_RankName_k_u_BackingField) == 0x20, "GridFightSettleRankConfig.m_RankName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
