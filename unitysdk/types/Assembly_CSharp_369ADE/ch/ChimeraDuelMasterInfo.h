#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELMASTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD2F70)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0xDDD7B60)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDD4340)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDC5E70)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_GETORDEREDMASTER_OFFSET UNITYSDK_OFFSET(0xDDD7BA0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERMONEY_OFFSET UNITYSDK_OFFSET(0xDDD7E10)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET UNITYSDK_OFFSET(0xDDD7F10)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET_2 UNITYSDK_OFFSET(0xDDD83B0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_GET_MASTERMONEY_OFFSET UNITYSDK_OFFSET(0xDDD8490)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_SET_MASTERMONEY_OFFSET UNITYSDK_OFFSET(0xDDD7E60)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_GET_ISSKIPCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDDD84D0)
#define RPG_CLIENT_CHIMERADUELMASTERINFO_SET_ISSKIPCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDDD84E0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelMasterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::size_t kField_m_MasterMoney = 0x18u;
    static constexpr ::std::size_t kField_m_IsSkipConfirmDialog_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD2F70u;
    static constexpr ::std::uintptr_t kRva_get_DataDict = 0xDDD7B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDD4340u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDC5E70u;
    static constexpr ::std::uintptr_t kRva_GetOrderedMaster = 0xDDD7BA0u;
    static constexpr ::std::uintptr_t kRva_SyncMasterMoney = 0xDDD7E10u;
    static constexpr ::std::uintptr_t kRva_SyncMasterPurchased = 0xDDD7F10u;
    static constexpr ::std::uintptr_t kRva_SyncMasterPurchased_2 = 0xDDD83B0u;
    static constexpr ::std::uintptr_t kRva_get_MasterMoney = 0xDDD8490u;
    static constexpr ::std::uintptr_t kRva_set_MasterMoney = 0xDDD7E60u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipConfirmDialog = 0xDDD84D0u;
    static constexpr ::std::uintptr_t kRva_set_IsSkipConfirmDialog = 0xDDD84E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterInfo_TypeDefinitionIndex = 65995u;
#pragma pack(push, 1)
class ChimeraDuelMasterInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelMasterInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelMasterData*>* m_DataDict; // 0x10
    ::System::UInt32 m_MasterMoney; // 0x18
    ::System::Boolean m_IsSkipConfirmDialog_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelMasterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataDict { static constexpr ::std::uintptr_t rva = 0xDDD7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataDict"; using Fn = Fn_get_DataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelMasterData*>* get_DataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelMasterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_GET_DATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDD4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDC5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::ChimeraDuelMasterData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrderedMaster = ::Il2CppList<::RPG::Client::ChimeraDuelMasterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrderedMaster { static constexpr ::std::uintptr_t rva = 0xDDD7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrderedMaster"; using Fn = Fn_GetOrderedMaster; };
    ::Il2CppList<::RPG::Client::ChimeraDuelMasterData*>* GetOrderedMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_GETORDEREDMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraDuelMasterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_GETORDEREDMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMasterMoney = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncMasterMoney { static constexpr ::std::uintptr_t rva = 0xDDD7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterMoney"; using Fn = Fn_SyncMasterMoney; };
    ::System::Void SyncMasterMoney(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERMONEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasterPurchased = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncMasterPurchased { static constexpr ::std::uintptr_t rva = 0xDDD7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterPurchased"; using Fn = Fn_SyncMasterPurchased; };
    ::System::Void SyncMasterPurchased(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasterPurchased_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncMasterPurchased_2 { static constexpr ::std::uintptr_t rva = 0xDDD83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterPurchased"; using Fn = Fn_SyncMasterPurchased_2; };
    ::System::Void SyncMasterPurchased_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_SYNCMASTERPURCHASED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterMoney = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterMoney { static constexpr ::std::uintptr_t rva = 0xDDD8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterMoney"; using Fn = Fn_get_MasterMoney; };
    ::System::UInt32 get_MasterMoney(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_GET_MASTERMONEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_GET_MASTERMONEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterMoney = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterMoney { static constexpr ::std::uintptr_t rva = 0xDDD7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterMoney"; using Fn = Fn_set_MasterMoney; };
    ::System::Void set_MasterMoney(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_SET_MASTERMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_SET_MASTERMONEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSkipConfirmDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDDD84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipConfirmDialog"; using Fn = Fn_get_IsSkipConfirmDialog; };
    ::System::Boolean get_IsSkipConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_GET_ISSKIPCONFIRMDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_GET_ISSKIPCONFIRMDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSkipConfirmDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSkipConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDDD84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSkipConfirmDialog"; using Fn = Fn_set_IsSkipConfirmDialog; };
    ::System::Void set_IsSkipConfirmDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERINFO_SET_ISSKIPCONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERINFO_SET_ISSKIPCONFIRMDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterInfo) == 0x20, "ChimeraDuelMasterInfo size mismatch");
static_assert(offsetof(ChimeraDuelMasterInfo, m_DataDict) == 0x10, "ChimeraDuelMasterInfo.m_DataDict offset mismatch");
static_assert(offsetof(ChimeraDuelMasterInfo, m_MasterMoney) == 0x18, "ChimeraDuelMasterInfo.m_MasterMoney offset mismatch");
static_assert(offsetof(ChimeraDuelMasterInfo, m_IsSkipConfirmDialog_k_u_BackingField) == 0x1C, "ChimeraDuelMasterInfo.m_IsSkipConfirmDialog_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
