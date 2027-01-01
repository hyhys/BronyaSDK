#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesMiniGameRewardType.h"

#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAF190)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_CREATE_OFFSET UNITYSDK_OFFSET(0xEFAB510)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GETDIAMONDNUM_OFFSET UNITYSDK_OFFSET(0xEFAF1A0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ID_OFFSET UNITYSDK_OFFSET(0xEFAF440)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_ID_OFFSET UNITYSDK_OFFSET(0xEFAF450)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xEFAF460)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xEFAF470)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEFAF480)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEFAF4E0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_DIAMONDICON_OFFSET UNITYSDK_OFFSET(0xEFAF580)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDICON_OFFSET UNITYSDK_OFFSET(0xEFAF7A0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GAMEREWARDID_OFFSET UNITYSDK_OFFSET(0xEFAF9C0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_GAMEREWARDID_OFFSET UNITYSDK_OFFSET(0xEFAF9D0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDROW_OFFSET UNITYSDK_OFFSET(0xEFAF9E0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDNUM_OFFSET UNITYSDK_OFFSET(0xEFAFA40)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOTSTR_OFFSET UNITYSDK_OFFSET(0xEFAFAE0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xEFAF310)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNICON_OFFSET UNITYSDK_OFFSET(0xEFAFD30)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFAF3B0)
#define RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNSYMBOLID_OFFSET UNITYSDK_OFFSET(0xEFAFE20)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameRewardID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_RewardType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAF190u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFAB510u;
    static constexpr ::std::uintptr_t kRva_GetDiamondNum = 0xEFAF1A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEFAF440u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEFAF450u;
    static constexpr ::std::uintptr_t kRva_get_RewardType = 0xEFAF460u;
    static constexpr ::std::uintptr_t kRva_set_RewardType = 0xEFAF470u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEFAF480u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEFAF4E0u;
    static constexpr ::std::uintptr_t kRva_get_DiamondIcon = 0xEFAF580u;
    static constexpr ::std::uintptr_t kRva_get_GoldIcon = 0xEFAF7A0u;
    static constexpr ::std::uintptr_t kRva_get_GameRewardID = 0xEFAF9C0u;
    static constexpr ::std::uintptr_t kRva_set_GameRewardID = 0xEFAF9D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardRow = 0xEFAF9E0u;
    static constexpr ::std::uintptr_t kRva_get_GoldNum = 0xEFAFA40u;
    static constexpr ::std::uintptr_t kRva_get_GotStr = 0xEFAFAE0u;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xEFAF310u;
    static constexpr ::std::uintptr_t kRva_get_UnknownIcon = 0xEFAFD30u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFAF3B0u;
    static constexpr ::std::uintptr_t kRva_get_u_UnknownSymbolID = 0xEFAFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameReward_TypeDefinitionIndex = 69742u;
#pragma pack(push, 1)
class PlanetFesMiniGameReward : public ::Il2CppObject {
public:
    ::System::UInt32 m_GameRewardID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
    ::RPG::GameCore::PlanetFesMiniGameRewardType m_RewardType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGameReward* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PlanetFesMiniGameRewardType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFAB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGameReward* Create(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PlanetFesMiniGameRewardType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameReward* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PlanetFesMiniGameRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDiamondNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiamondNum { static constexpr ::std::uintptr_t rva = 0xEFAF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiamondNum"; using Fn = Fn_GetDiamondNum; };
    ::System::UInt32 GetDiamondNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GETDIAMONDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GETDIAMONDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEFAF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEFAF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardType = ::RPG::GameCore::PlanetFesMiniGameRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardType { static constexpr ::std::uintptr_t rva = 0xEFAF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardType"; using Fn = Fn_get_RewardType; };
    ::RPG::GameCore::PlanetFesMiniGameRewardType get_RewardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesMiniGameRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesMiniGameRewardType, const ::MethodInfo*);
    struct Hook_set_RewardType { static constexpr ::std::uintptr_t rva = 0xEFAF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardType"; using Fn = Fn_set_RewardType; };
    ::System::Void set_RewardType(::RPG::GameCore::PlanetFesMiniGameRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_REWARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesMiniGameRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_REWARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlanetFesGameGachaSymbolRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEFAF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlanetFesGameGachaSymbolRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesGameGachaSymbolRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEFAF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiamondIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiamondIcon { static constexpr ::std::uintptr_t rva = 0xEFAF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiamondIcon"; using Fn = Fn_get_DiamondIcon; };
    ::System::String* get_DiamondIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_DIAMONDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_DIAMONDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldIcon { static constexpr ::std::uintptr_t rva = 0xEFAF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldIcon"; using Fn = Fn_get_GoldIcon; };
    ::System::String* get_GoldIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameRewardID { static constexpr ::std::uintptr_t rva = 0xEFAF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameRewardID"; using Fn = Fn_get_GameRewardID; };
    ::System::UInt32 get_GameRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GAMEREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GAMEREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameRewardID { static constexpr ::std::uintptr_t rva = 0xEFAF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameRewardID"; using Fn = Fn_set_GameRewardID; };
    ::System::Void set_GameRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_GAMEREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_SET_GAMEREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardRow = ::RPG::GameCore::PlanetFesGameRewardRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardRow { static constexpr ::std::uintptr_t rva = 0xEFAF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardRow"; using Fn = Fn_get_RewardRow; };
    ::RPG::GameCore::PlanetFesGameRewardRow* get_RewardRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesGameRewardRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_REWARDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldNum { static constexpr ::std::uintptr_t rva = 0xEFAFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldNum"; using Fn = Fn_get_GoldNum; };
    ::System::UInt32 get_GoldNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOLDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotStr { static constexpr ::std::uintptr_t rva = 0xEFAFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotStr"; using Fn = Fn_get_GotStr; };
    ::System::String* get_GotStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_GOTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemList = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xEFAF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnknownIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnknownIcon { static constexpr ::std::uintptr_t rva = 0xEFAFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnknownIcon"; using Fn = Fn_get_UnknownIcon; };
    ::System::String* get_UnknownIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFAF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_UnknownSymbolID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UnknownSymbolID { static constexpr ::std::uintptr_t rva = 0xEFAFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UnknownSymbolID"; using Fn = Fn_get_u_UnknownSymbolID; };
    ::System::UInt32 get_u_UnknownSymbolID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNSYMBOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEREWARD_GET_UNKNOWNSYMBOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameReward) == 0x20, "PlanetFesMiniGameReward size mismatch");
static_assert(offsetof(PlanetFesMiniGameReward, m_GameRewardID_k_u_BackingField) == 0x10, "PlanetFesMiniGameReward.m_GameRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameReward, m_ID_k_u_BackingField) == 0x14, "PlanetFesMiniGameReward.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameReward, m_RewardType_k_u_BackingField) == 0x18, "PlanetFesMiniGameReward.m_RewardType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
