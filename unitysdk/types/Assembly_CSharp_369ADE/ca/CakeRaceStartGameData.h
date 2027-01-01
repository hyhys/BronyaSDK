#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACESTARTGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC4930)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDBC4820)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDBC4830)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_FIELDID_OFFSET UNITYSDK_OFFSET(0xDBC4840)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_FIELDID_OFFSET UNITYSDK_OFFSET(0xDBC4850)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_UIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC4860)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_UIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC4870)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_COINCOUNTINGAMESTART_OFFSET UNITYSDK_OFFSET(0xDBC4880)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_COINCOUNTINGAMESTART_OFFSET UNITYSDK_OFFSET(0xDBC4890)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATA_OFFSET UNITYSDK_OFFSET(0xDBC48A0)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATAWITHUIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC4A10)
#define RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVEDATA_OFFSET UNITYSDK_OFFSET(0xDBC4AB0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceStartGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UidList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CoinCountInGameStart_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPvp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_FieldID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC4930u;
    static constexpr ::std::uintptr_t kRva_get_IsPvp = 0xDBC4820u;
    static constexpr ::std::uintptr_t kRva_set_IsPvp = 0xDBC4830u;
    static constexpr ::std::uintptr_t kRva_get_FieldID = 0xDBC4840u;
    static constexpr ::std::uintptr_t kRva_set_FieldID = 0xDBC4850u;
    static constexpr ::std::uintptr_t kRva_get_UidList = 0xDBC4860u;
    static constexpr ::std::uintptr_t kRva_set_UidList = 0xDBC4870u;
    static constexpr ::std::uintptr_t kRva_get_CoinCountInGameStart = 0xDBC4880u;
    static constexpr ::std::uintptr_t kRva_set_CoinCountInGameStart = 0xDBC4890u;
    static constexpr ::std::uintptr_t kRva_CreatePvpData = 0xDBC48A0u;
    static constexpr ::std::uintptr_t kRva_CreatePvpDataWithUIDList = 0xDBC4A10u;
    static constexpr ::std::uintptr_t kRva_CreatePveData = 0xDBC4AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceStartGameData_TypeDefinitionIndex = 65651u;
#pragma pack(push, 1)
class CakeRaceStartGameData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UidList_k_u_BackingField; // 0x10
    ::System::Int32 m_CoinCountInGameStart_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPvp_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_FieldID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvp { static constexpr ::std::uintptr_t rva = 0xDBC4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvp"; using Fn = Fn_get_IsPvp; };
    ::System::Boolean get_IsPvp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_ISPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_ISPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPvp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPvp { static constexpr ::std::uintptr_t rva = 0xDBC4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPvp"; using Fn = Fn_set_IsPvp; };
    ::System::Void set_IsPvp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_ISPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_ISPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldID { static constexpr ::std::uintptr_t rva = 0xDBC4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldID"; using Fn = Fn_get_FieldID; };
    ::System::UInt32 get_FieldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_FIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_FIELDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FieldID { static constexpr ::std::uintptr_t rva = 0xDBC4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldID"; using Fn = Fn_set_FieldID; };
    ::System::Void set_FieldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_FIELDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_FIELDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UidList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UidList { static constexpr ::std::uintptr_t rva = 0xDBC4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UidList"; using Fn = Fn_get_UidList; };
    ::Il2CppList<::System::UInt32>* get_UidList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_UIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_UIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UidList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UidList { static constexpr ::std::uintptr_t rva = 0xDBC4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UidList"; using Fn = Fn_set_UidList; };
    ::System::Void set_UidList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_UIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_UIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinCountInGameStart = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCountInGameStart { static constexpr ::std::uintptr_t rva = 0xDBC4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCountInGameStart"; using Fn = Fn_get_CoinCountInGameStart; };
    ::System::Int32 get_CoinCountInGameStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_COINCOUNTINGAMESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_GET_COINCOUNTINGAMESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinCountInGameStart = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CoinCountInGameStart { static constexpr ::std::uintptr_t rva = 0xDBC4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinCountInGameStart"; using Fn = Fn_set_CoinCountInGameStart; };
    ::System::Void set_CoinCountInGameStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_COINCOUNTINGAMESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_SET_COINCOUNTINGAMESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePvpData = ::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePvpData { static constexpr ::std::uintptr_t rva = 0xDBC48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePvpData"; using Fn = Fn_CreatePvpData; };
    static ::RPG::Client::CakeRaceStartGameData* CreatePvpData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePvpDataWithUIDList = ::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreatePvpDataWithUIDList { static constexpr ::std::uintptr_t rva = 0xDBC4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePvpDataWithUIDList"; using Fn = Fn_CreatePvpDataWithUIDList; };
    static ::RPG::Client::CakeRaceStartGameData* CreatePvpDataWithUIDList(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATAWITHUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVPDATAWITHUIDLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePveData = ::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreatePveData { static constexpr ::std::uintptr_t rva = 0xDBC4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveData"; using Fn = Fn_CreatePveData; };
    static ::RPG::Client::CakeRaceStartGameData* CreatePveData(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceStartGameData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTARTGAMEDATA_CREATEPVEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceStartGameData) == 0x28, "CakeRaceStartGameData size mismatch");
static_assert(offsetof(CakeRaceStartGameData, m_UidList_k_u_BackingField) == 0x10, "CakeRaceStartGameData.m_UidList_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceStartGameData, m_CoinCountInGameStart_k_u_BackingField) == 0x18, "CakeRaceStartGameData.m_CoinCountInGameStart_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceStartGameData, m_IsPvp_k_u_BackingField) == 0x1C, "CakeRaceStartGameData.m_IsPvp_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceStartGameData, m_FieldID_k_u_BackingField) == 0x20, "CakeRaceStartGameData.m_FieldID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
