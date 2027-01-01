#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURSETTLEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE93FA0)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xEE93CF0)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xEE93D00)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xEE93D10)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xEE93D20)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE93D30)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE93D40)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_RECORD_OFFSET UNITYSDK_OFFSET(0xEE93D50)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_RECORD_OFFSET UNITYSDK_OFFSET(0xEE93D60)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xEE93D70)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xEE93D80)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDERSUFFIX_OFFSET UNITYSDK_OFFSET(0xEE93D90)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xEE93E20)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xEE93E30)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_HASBROKENRECORD_OFFSET UNITYSDK_OFFSET(0xEE93E40)
#define RPG_CLIENT_PARKOURSETTLEMENT_SET_HASBROKENRECORD_OFFSET UNITYSDK_OFFSET(0xEE93E50)
#define RPG_CLIENT_PARKOURSETTLEMENT_GET_COUNTOFRANKS_OFFSET UNITYSDK_OFFSET(0xEE93E60)
#define RPG_CLIENT_PARKOURSETTLEMENT_CREATE_OFFSET UNITYSDK_OFFSET(0xEE93EB0)
#define RPG_CLIENT_PARKOURSETTLEMENT_BUILDPLAYERRANK_OFFSET UNITYSDK_OFFSET(0xEE8EFF0)
#define RPG_CLIENT_PARKOURSETTLEMENT_BUILDCHARACTERRANKS_OFFSET UNITYSDK_OFFSET(0xEE8F100)
#define RPG_CLIENT_PARKOURSETTLEMENT_SETLEVELINFO_OFFSET UNITYSDK_OFFSET(0xEE8F420)
#define RPG_CLIENT_PARKOURSETTLEMENT_SORTRANKS_OFFSET UNITYSDK_OFFSET(0xEE8F260)
#define RPG_CLIENT_PARKOURSETTLEMENT_GETRANKBYINDEX_OFFSET UNITYSDK_OFFSET(0xEE93FF0)

namespace RPG::Client {
namespace offsets {
struct ParkourSettlement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64445u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ranks = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerRank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFirstPass_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_HasBrokenRecord_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_Record_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE93FA0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerRank = 0xEE93CF0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerRank = 0xEE93D00u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xEE93D10u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xEE93D20u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEE93D30u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEE93D40u;
    static constexpr ::std::uintptr_t kRva_get_Record = 0xEE93D50u;
    static constexpr ::std::uintptr_t kRva_set_Record = 0xEE93D60u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPass = 0xEE93D70u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPass = 0xEE93D80u;
    static constexpr ::std::uintptr_t kRva_get_OrderSuffix = 0xEE93D90u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xEE93E20u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccess = 0xEE93E30u;
    static constexpr ::std::uintptr_t kRva_get_HasBrokenRecord = 0xEE93E40u;
    static constexpr ::std::uintptr_t kRva_set_HasBrokenRecord = 0xEE93E50u;
    static constexpr ::std::uintptr_t kRva_get_CountOfRanks = 0xEE93E60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE93EB0u;
    static constexpr ::std::uintptr_t kRva_BuildPlayerRank = 0xEE8EFF0u;
    static constexpr ::std::uintptr_t kRva_BuildCharacterRanks = 0xEE8F100u;
    static constexpr ::std::uintptr_t kRva_SetLevelInfo = 0xEE8F420u;
    static constexpr ::std::uintptr_t kRva_SortRanks = 0xEE8F260u;
    static constexpr ::std::uintptr_t kRva_GetRankByIndex = 0xEE93FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSettlement_TypeDefinitionIndex = 64445u;
#pragma pack(push, 1)
class ParkourSettlement : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ParkourSettlement__u_u_c;
    ::Il2CppList<::RPG::Client::ParkourRank*>* m_Ranks; // 0x10
    ::RPG::Client::ParkourLevel* m_Level_k_u_BackingField; // 0x18
    ::RPG::Client::ParkourRank* m_PlayerRank_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFirstPass_k_u_BackingField; // 0x28
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x29
    ::System::Boolean m_HasBrokenRecord_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_Record_k_u_BackingField; // 0x2C
    ::System::Int32 m_Order_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE93FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerRank = ::RPG::Client::ParkourRank* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerRank { static constexpr ::std::uintptr_t rva = 0xEE93CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerRank"; using Fn = Fn_get_PlayerRank; };
    ::RPG::Client::ParkourRank* get_PlayerRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_PLAYERRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_PLAYERRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerRank = ::System::Void (*)(void*, ::RPG::Client::ParkourRank*, const ::MethodInfo*);
    struct Hook_set_PlayerRank { static constexpr ::std::uintptr_t rva = 0xEE93D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerRank"; using Fn = Fn_set_PlayerRank; };
    ::System::Void set_PlayerRank(::RPG::Client::ParkourRank* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_PLAYERRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_PLAYERRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xEE93D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xEE93D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::RPG::Client::ParkourLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEE93D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::RPG::Client::ParkourLevel* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEE93D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Record = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Record { static constexpr ::std::uintptr_t rva = 0xEE93D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Record"; using Fn = Fn_get_Record; };
    ::System::UInt32 get_Record(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_RECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_RECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Record = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Record { static constexpr ::std::uintptr_t rva = 0xEE93D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Record"; using Fn = Fn_set_Record; };
    ::System::Void set_Record(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_RECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_RECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xEE93D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPass"; using Fn = Fn_get_IsFirstPass; };
    ::System::Boolean get_IsFirstPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_ISFIRSTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_ISFIRSTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xEE93D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPass"; using Fn = Fn_set_IsFirstPass; };
    ::System::Void set_IsFirstPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_ISFIRSTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_ISFIRSTPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderSuffix = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderSuffix { static constexpr ::std::uintptr_t rva = 0xEE93D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderSuffix"; using Fn = Fn_get_OrderSuffix; };
    ::RPG::Client::TextID get_OrderSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDERSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_ORDERSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xEE93E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccess { static constexpr ::std::uintptr_t rva = 0xEE93E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccess"; using Fn = Fn_set_IsSuccess; };
    ::System::Void set_IsSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_ISSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_ISSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasBrokenRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBrokenRecord { static constexpr ::std::uintptr_t rva = 0xEE93E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBrokenRecord"; using Fn = Fn_get_HasBrokenRecord; };
    ::System::Boolean get_HasBrokenRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_HASBROKENRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_HASBROKENRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBrokenRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBrokenRecord { static constexpr ::std::uintptr_t rva = 0xEE93E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBrokenRecord"; using Fn = Fn_set_HasBrokenRecord; };
    ::System::Void set_HasBrokenRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SET_HASBROKENRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SET_HASBROKENRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfRanks = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfRanks { static constexpr ::std::uintptr_t rva = 0xEE93E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfRanks"; using Fn = Fn_get_CountOfRanks; };
    ::System::Int32 get_CountOfRanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GET_COUNTOFRANKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GET_COUNTOFRANKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourSettlement* (*)(::EJNFAIOPNEO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE93EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourSettlement* Create(::EJNFAIOPNEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourSettlement* (*)(::EJNFAIOPNEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildPlayerRank = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildPlayerRank { static constexpr ::std::uintptr_t rva = 0xEE8EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPlayerRank"; using Fn = Fn_BuildPlayerRank; };
    ::System::Void BuildPlayerRank(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_BUILDPLAYERRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_BUILDPLAYERRANK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildCharacterRanks = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ParkourRank*>*, const ::MethodInfo*);
    struct Hook_BuildCharacterRanks { static constexpr ::std::uintptr_t rva = 0xEE8F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharacterRanks"; using Fn = Fn_BuildCharacterRanks; };
    ::System::Void BuildCharacterRanks(::Il2CppList<::RPG::Client::ParkourRank*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_BUILDCHARACTERRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ParkourRank*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_BUILDCHARACTERRANKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLevelInfo = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook_SetLevelInfo { static constexpr ::std::uintptr_t rva = 0xEE8F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelInfo"; using Fn = Fn_SetLevelInfo; };
    ::System::Void SetLevelInfo(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SETLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SETLEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortRanks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortRanks { static constexpr ::std::uintptr_t rva = 0xEE8F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortRanks"; using Fn = Fn_SortRanks; };
    ::System::Void SortRanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_SORTRANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_SORTRANKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankByIndex = ::RPG::Client::ParkourRank* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRankByIndex { static constexpr ::std::uintptr_t rva = 0xEE93FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankByIndex"; using Fn = Fn_GetRankByIndex; };
    ::RPG::Client::ParkourRank* GetRankByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSETTLEMENT_GETRANKBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSETTLEMENT_GETRANKBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSettlement) == 0x38, "ParkourSettlement size mismatch");
static_assert(offsetof(ParkourSettlement, m_Ranks) == 0x10, "ParkourSettlement.m_Ranks offset mismatch");
static_assert(offsetof(ParkourSettlement, m_Level_k_u_BackingField) == 0x18, "ParkourSettlement.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_PlayerRank_k_u_BackingField) == 0x20, "ParkourSettlement.m_PlayerRank_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_IsFirstPass_k_u_BackingField) == 0x28, "ParkourSettlement.m_IsFirstPass_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_IsSuccess_k_u_BackingField) == 0x29, "ParkourSettlement.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_HasBrokenRecord_k_u_BackingField) == 0x2A, "ParkourSettlement.m_HasBrokenRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_Record_k_u_BackingField) == 0x2C, "ParkourSettlement.m_Record_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourSettlement, m_Order_k_u_BackingField) == 0x30, "ParkourSettlement.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
