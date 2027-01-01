#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYASSETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8A280)
#define RPG_CLIENT_MONOPOLYASSETINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC88580)
#define RPG_CLIENT_MONOPOLYASSETINFO_UNINIT_OFFSET UNITYSDK_OFFSET(0xEC887E0)
#define RPG_CLIENT_MONOPOLYASSETINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC88820)
#define RPG_CLIENT_MONOPOLYASSETINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEC888C0)
#define RPG_CLIENT_MONOPOLYASSETINFO_MODIFY_OFFSET UNITYSDK_OFFSET(0xEC88D50)
#define RPG_CLIENT_MONOPOLYASSETINFO_MODIFYASSETLEVEL_OFFSET UNITYSDK_OFFSET(0xEC89070)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETASSETLIST_OFFSET UNITYSDK_OFFSET(0xEC89170)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETCURACTIONPROFIT_OFFSET UNITYSDK_OFFSET(0xEC892B0)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETASSETNUMBYLEVEL_OFFSET UNITYSDK_OFFSET(0xEC894C0)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETAREACONFIGS_OFFSET UNITYSDK_OFFSET(0xEC89620)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETAREATOTALPROFITS_OFFSET UNITYSDK_OFFSET(0xEC89860)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETAREAASSETDISPLAYPARAM_OFFSET UNITYSDK_OFFSET(0xEC89A90)
#define RPG_CLIENT_MONOPOLYASSETINFO_GETTOTALASSETPROFITS_OFFSET UNITYSDK_OFFSET(0xEC89D90)
#define RPG_CLIENT_MONOPOLYASSETINFO_ISAREAUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC89EE0)
#define RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETSDICT_OFFSET UNITYSDK_OFFSET(0xEC8A070)
#define RPG_CLIENT_MONOPOLYASSETINFO_SET_ASSETSDICT_OFFSET UNITYSDK_OFFSET(0xEC8A080)
#define RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEC8A090)
#define RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETOWNEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEC8A0F0)

namespace RPG::Client {
namespace offsets {
struct MonopolyAssetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69344u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetList = 0x10u;
    static constexpr ::std::size_t kField_m_AssetsDict_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8A280u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC88580u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEC887E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC88820u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC888C0u;
    static constexpr ::std::uintptr_t kRva_Modify = 0xEC88D50u;
    static constexpr ::std::uintptr_t kRva_m_ModifyAssetLevel = 0xEC89070u;
    static constexpr ::std::uintptr_t kRva_GetAssetList = 0xEC89170u;
    static constexpr ::std::uintptr_t kRva_GetCurActionProfit = 0xEC892B0u;
    static constexpr ::std::uintptr_t kRva_GetAssetNumByLevel = 0xEC894C0u;
    static constexpr ::std::uintptr_t kRva_GetAreaConfigs = 0xEC89620u;
    static constexpr ::std::uintptr_t kRva_GetAreaTotalProfits = 0xEC89860u;
    static constexpr ::std::uintptr_t kRva_GetAreaAssetDisplayParam = 0xEC89A90u;
    static constexpr ::std::uintptr_t kRva_GetTotalAssetProfits = 0xEC89D90u;
    static constexpr ::std::uintptr_t kRva_IsAreaUnlocked = 0xEC89EE0u;
    static constexpr ::std::uintptr_t kRva_get_AssetsDict = 0xEC8A070u;
    static constexpr ::std::uintptr_t kRva_set_AssetsDict = 0xEC8A080u;
    static constexpr ::std::uintptr_t kRva_get_AssetTotalCount = 0xEC8A090u;
    static constexpr ::std::uintptr_t kRva_get_AssetOwnedCount = 0xEC8A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyAssetInfo_TypeDefinitionIndex = 69344u;
#pragma pack(push, 1)
class MonopolyAssetInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonopolyAssetDataItem*>* m_AssetList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>* m_AssetsDict_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC88580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEC887E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC88820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DBPHHPGNMKC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC888C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DBPHHPGNMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBPHHPGNMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Modify = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_Modify { static constexpr ::std::uintptr_t rva = 0xEC88D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modify"; using Fn = Fn_Modify; };
    ::System::Void Modify(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_MODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_MODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyAssetLevel = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ModifyAssetLevel { static constexpr ::std::uintptr_t rva = 0xEC89070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyAssetLevel"; using Fn = Fn_m_ModifyAssetLevel; };
    ::System::Void m_ModifyAssetLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_MODIFYASSETLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_MODIFYASSETLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAssetList = ::Il2CppList<::RPG::Client::MonopolyAssetDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetList { static constexpr ::std::uintptr_t rva = 0xEC89170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetList"; using Fn = Fn_GetAssetList; };
    ::Il2CppList<::RPG::Client::MonopolyAssetDataItem*>* GetAssetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETASSETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyAssetDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETASSETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurActionProfit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurActionProfit { static constexpr ::std::uintptr_t rva = 0xEC892B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurActionProfit"; using Fn = Fn_GetCurActionProfit; };
    ::System::UInt32 GetCurActionProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETCURACTIONPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETCURACTIONPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetNumByLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAssetNumByLevel { static constexpr ::std::uintptr_t rva = 0xEC894C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetNumByLevel"; using Fn = Fn_GetAssetNumByLevel; };
    ::System::UInt32 GetAssetNumByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETASSETNUMBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETASSETNUMBYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaConfigs = ::Il2CppList<::RPG::GameCore::MonopolyAreaAssetConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaConfigs { static constexpr ::std::uintptr_t rva = 0xEC89620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaConfigs"; using Fn = Fn_GetAreaConfigs; };
    ::Il2CppList<::RPG::GameCore::MonopolyAreaAssetConfigRow*>* GetAreaConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETAREACONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonopolyAreaAssetConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETAREACONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaTotalProfits = ::System::UInt32 (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*);
    struct Hook_GetAreaTotalProfits { static constexpr ::std::uintptr_t rva = 0xEC89860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaTotalProfits"; using Fn = Fn_GetAreaTotalProfits; };
    ::System::UInt32 GetAreaTotalProfits(::RPG::GameCore::MonopolyAreaAssetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETAREATOTALPROFITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETAREATOTALPROFITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaAssetDisplayParam = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*);
    struct Hook_GetAreaAssetDisplayParam { static constexpr ::std::uintptr_t rva = 0xEC89A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaAssetDisplayParam"; using Fn = Fn_GetAreaAssetDisplayParam; };
    ::Il2CppList<::System::UInt32>* GetAreaAssetDisplayParam(::RPG::GameCore::MonopolyAreaAssetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETAREAASSETDISPLAYPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETAREAASSETDISPLAYPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalAssetProfits = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalAssetProfits { static constexpr ::std::uintptr_t rva = 0xEC89D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalAssetProfits"; using Fn = Fn_GetTotalAssetProfits; };
    ::System::UInt32 GetTotalAssetProfits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GETTOTALASSETPROFITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GETTOTALASSETPROFITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAreaUnlocked = ::System::Boolean (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*);
    struct Hook_IsAreaUnlocked { static constexpr ::std::uintptr_t rva = 0xEC89EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaUnlocked"; using Fn = Fn_IsAreaUnlocked; };
    ::System::Boolean IsAreaUnlocked(::RPG::GameCore::MonopolyAreaAssetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_ISAREAUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MonopolyAreaAssetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_ISAREAUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetsDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetsDict { static constexpr ::std::uintptr_t rva = 0xEC8A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetsDict"; using Fn = Fn_get_AssetsDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>* get_AssetsDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETSDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETSDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetsDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>*, const ::MethodInfo*);
    struct Hook_set_AssetsDict { static constexpr ::std::uintptr_t rva = 0xEC8A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetsDict"; using Fn = Fn_set_AssetsDict; };
    ::System::Void set_AssetsDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_SET_ASSETSDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyAssetDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_SET_ASSETSDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetTotalCount { static constexpr ::std::uintptr_t rva = 0xEC8A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetTotalCount"; using Fn = Fn_get_AssetTotalCount; };
    ::System::Int32 get_AssetTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetOwnedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetOwnedCount { static constexpr ::std::uintptr_t rva = 0xEC8A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetOwnedCount"; using Fn = Fn_get_AssetOwnedCount; };
    ::System::Int32 get_AssetOwnedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETOWNEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETINFO_GET_ASSETOWNEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyAssetInfo) == 0x20, "MonopolyAssetInfo size mismatch");
static_assert(offsetof(MonopolyAssetInfo, m_AssetList) == 0x10, "MonopolyAssetInfo.m_AssetList offset mismatch");
static_assert(offsetof(MonopolyAssetInfo, m_AssetsDict_k_u_BackingField) == 0x18, "MonopolyAssetInfo.m_AssetsDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
