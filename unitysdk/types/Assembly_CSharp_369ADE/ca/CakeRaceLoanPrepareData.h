#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceLoanPrepareType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceUIType.h"

#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA0360)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_PREPARETYPE_OFFSET UNITYSDK_OFFSET(0xDBA0260)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_PREPARETYPE_OFFSET UNITYSDK_OFFSET(0xDBA0270)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_RETURNUITYPE_OFFSET UNITYSDK_OFFSET(0xDBA0280)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_RETURNUITYPE_OFFSET UNITYSDK_OFFSET(0xDBA0290)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_FIELDDATA_OFFSET UNITYSDK_OFFSET(0xDBA02A0)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_FIELDDATA_OFFSET UNITYSDK_OFFSET(0xDBA02B0)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_LOBBYID_OFFSET UNITYSDK_OFFSET(0xDBA02C0)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_LOBBYID_OFFSET UNITYSDK_OFFSET(0xDBA02D0)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORFIELDINFO_OFFSET UNITYSDK_OFFSET(0xDBA02E0)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORINVITED_OFFSET UNITYSDK_OFFSET(0xDBA0370)
#define RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORRETURNMATCH_OFFSET UNITYSDK_OFFSET(0xDB93C70)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceLoanPrepareData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80043u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LobbyID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ReturnUIType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PrepareType_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA0360u;
    static constexpr ::std::uintptr_t kRva_get_PrepareType = 0xDBA0260u;
    static constexpr ::std::uintptr_t kRva_set_PrepareType = 0xDBA0270u;
    static constexpr ::std::uintptr_t kRva_get_ReturnUIType = 0xDBA0280u;
    static constexpr ::std::uintptr_t kRva_set_ReturnUIType = 0xDBA0290u;
    static constexpr ::std::uintptr_t kRva_get_FieldData = 0xDBA02A0u;
    static constexpr ::std::uintptr_t kRva_set_FieldData = 0xDBA02B0u;
    static constexpr ::std::uintptr_t kRva_get_LobbyID = 0xDBA02C0u;
    static constexpr ::std::uintptr_t kRva_set_LobbyID = 0xDBA02D0u;
    static constexpr ::std::uintptr_t kRva_CreateForFieldInfo = 0xDBA02E0u;
    static constexpr ::std::uintptr_t kRva_CreateForInvited = 0xDBA0370u;
    static constexpr ::std::uintptr_t kRva_CreateForReturnMatch = 0xDB93C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceLoanPrepareData_TypeDefinitionIndex = 80043u;
#pragma pack(push, 1)
class CakeRaceLoanPrepareData : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceFieldData* m_FieldData_k_u_BackingField; // 0x10
    ::System::UInt64 m_LobbyID_k_u_BackingField; // 0x18
    ::RPG::Client::CakeRace::CakeRaceUIType m_ReturnUIType_k_u_BackingField; // 0x20
    ::RPG::Client::CakeRace::CakeRaceLoanPrepareType m_PrepareType_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrepareType = ::RPG::Client::CakeRace::CakeRaceLoanPrepareType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrepareType { static constexpr ::std::uintptr_t rva = 0xDBA0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrepareType"; using Fn = Fn_get_PrepareType; };
    ::RPG::Client::CakeRace::CakeRaceLoanPrepareType get_PrepareType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_PREPARETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceLoanPrepareType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_PREPARETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrepareType = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareType, const ::MethodInfo*);
    struct Hook_set_PrepareType { static constexpr ::std::uintptr_t rva = 0xDBA0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrepareType"; using Fn = Fn_set_PrepareType; };
    ::System::Void set_PrepareType(::RPG::Client::CakeRace::CakeRaceLoanPrepareType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_PREPARETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_PREPARETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReturnUIType = ::RPG::Client::CakeRace::CakeRaceUIType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnUIType { static constexpr ::std::uintptr_t rva = 0xDBA0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnUIType"; using Fn = Fn_get_ReturnUIType; };
    ::RPG::Client::CakeRace::CakeRaceUIType get_ReturnUIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_RETURNUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_RETURNUITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReturnUIType = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceUIType, const ::MethodInfo*);
    struct Hook_set_ReturnUIType { static constexpr ::std::uintptr_t rva = 0xDBA0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReturnUIType"; using Fn = Fn_set_ReturnUIType; };
    ::System::Void set_ReturnUIType(::RPG::Client::CakeRace::CakeRaceUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_RETURNUITYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_RETURNUITYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldData = ::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldData { static constexpr ::std::uintptr_t rva = 0xDBA02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldData"; using Fn = Fn_get_FieldData; };
    ::RPG::Client::CakeRaceFieldData* get_FieldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_FIELDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_FIELDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*);
    struct Hook_set_FieldData { static constexpr ::std::uintptr_t rva = 0xDBA02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldData"; using Fn = Fn_set_FieldData; };
    ::System::Void set_FieldData(::RPG::Client::CakeRaceFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_FIELDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_FIELDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LobbyID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyID { static constexpr ::std::uintptr_t rva = 0xDBA02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyID"; using Fn = Fn_get_LobbyID; };
    ::System::UInt64 get_LobbyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_LOBBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_GET_LOBBYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LobbyID { static constexpr ::std::uintptr_t rva = 0xDBA02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyID"; using Fn = Fn_set_LobbyID; };
    ::System::Void set_LobbyID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_LOBBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_SET_LOBBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateForFieldInfo = ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*);
    struct Hook_CreateForFieldInfo { static constexpr ::std::uintptr_t rva = 0xDBA02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForFieldInfo"; using Fn = Fn_CreateForFieldInfo; };
    static ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* CreateForFieldInfo(::RPG::Client::CakeRaceFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORFIELDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORFIELDINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForInvited = ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_CreateForInvited { static constexpr ::std::uintptr_t rva = 0xDBA0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForInvited"; using Fn = Fn_CreateForInvited; };
    static ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* CreateForInvited(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORINVITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORINVITED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForReturnMatch = ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(const ::MethodInfo*);
    struct Hook_CreateForReturnMatch { static constexpr ::std::uintptr_t rva = 0xDB93C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForReturnMatch"; using Fn = Fn_CreateForReturnMatch; };
    static ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* CreateForReturnMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORRETURNMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceLoanPrepareData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACELOANPREPAREDATA_CREATEFORRETURNMATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceLoanPrepareData) == 0x28, "CakeRaceLoanPrepareData size mismatch");
static_assert(offsetof(CakeRaceLoanPrepareData, m_FieldData_k_u_BackingField) == 0x10, "CakeRaceLoanPrepareData.m_FieldData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLoanPrepareData, m_LobbyID_k_u_BackingField) == 0x18, "CakeRaceLoanPrepareData.m_LobbyID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLoanPrepareData, m_ReturnUIType_k_u_BackingField) == 0x20, "CakeRaceLoanPrepareData.m_ReturnUIType_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLoanPrepareData, m_PrepareType_k_u_BackingField) == 0x24, "CakeRaceLoanPrepareData.m_PrepareType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
