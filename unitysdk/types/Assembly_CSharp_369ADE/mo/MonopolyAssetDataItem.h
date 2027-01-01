#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYASSETDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC880A0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xEC880B0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_MODIFY_OFFSET UNITYSDK_OFFSET(0xEC88150)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC881A0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC881B0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEC881C0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEC881D0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ISOWNEDBYPLAYER_OFFSET UNITYSDK_OFFSET(0xEC881E0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_HASNEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xEC88230)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xEC882A0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xEC88330)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETDESC_OFFSET UNITYSDK_OFFSET(0xEC883E0)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_DISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEC88490)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_TOTALPROFIT_OFFSET UNITYSDK_OFFSET(0xEC88560)
#define RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_TOTALPROFIT_OFFSET UNITYSDK_OFFSET(0xEC88570)

namespace RPG::Client {
namespace offsets {
struct MonopolyAssetDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69342u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurDisplayData = 0x10u;
    static constexpr ::std::size_t kField_m_NextDisplayData = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TotalProfit_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC880A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC880B0u;
    static constexpr ::std::uintptr_t kRva_Modify = 0xEC88150u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC881A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC881B0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEC881C0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEC881D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOwnedByPlayer = 0xEC881E0u;
    static constexpr ::std::uintptr_t kRva_get_HasNextLevel = 0xEC88230u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xEC882A0u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0xEC88330u;
    static constexpr ::std::uintptr_t kRva_get_AssetDesc = 0xEC883E0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayData = 0xEC88490u;
    static constexpr ::std::uintptr_t kRva_get_TotalProfit = 0xEC88560u;
    static constexpr ::std::uintptr_t kRva_set_TotalProfit = 0xEC88570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyAssetDataItem_TypeDefinitionIndex = 69342u;
#pragma pack(push, 1)
class MonopolyAssetDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyAssetWrapper* m_CurDisplayData; // 0x10
    ::RPG::Client::MonopolyAssetWrapper* m_NextDisplayData; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
    ::System::UInt32 m_TotalProfit_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC880B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BANELIGFLCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BANELIGFLCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Modify = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Modify { static constexpr ::std::uintptr_t rva = 0xEC88150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modify"; using Fn = Fn_Modify; };
    ::System::Void Modify(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_MODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_MODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC881A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC881B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEC881C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEC881D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOwnedByPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwnedByPlayer { static constexpr ::std::uintptr_t rva = 0xEC881E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwnedByPlayer"; using Fn = Fn_get_IsOwnedByPlayer; };
    ::System::Boolean get_IsOwnedByPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ISOWNEDBYPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ISOWNEDBYPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNextLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextLevel { static constexpr ::std::uintptr_t rva = 0xEC88230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextLevel"; using Fn = Fn_get_HasNextLevel; };
    ::System::Boolean get_HasNextLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_HASNEXTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_HASNEXTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xEC882A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0xEC88330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::RPG::Client::TextID get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetDesc { static constexpr ::std::uintptr_t rva = 0xEC883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetDesc"; using Fn = Fn_get_AssetDesc; };
    ::RPG::Client::TextID get_AssetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_ASSETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayData = ::RPG::Client::MonopolyAssetWrapper* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayData { static constexpr ::std::uintptr_t rva = 0xEC88490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayData"; using Fn = Fn_get_DisplayData; };
    ::RPG::Client::MonopolyAssetWrapper* get_DisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_DISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyAssetWrapper* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_DISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProfit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProfit { static constexpr ::std::uintptr_t rva = 0xEC88560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProfit"; using Fn = Fn_get_TotalProfit; };
    ::System::UInt32 get_TotalProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_TOTALPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_GET_TOTALPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProfit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalProfit { static constexpr ::std::uintptr_t rva = 0xEC88570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProfit"; using Fn = Fn_set_TotalProfit; };
    ::System::Void set_TotalProfit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_TOTALPROFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETDATAITEM_SET_TOTALPROFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyAssetDataItem) == 0x30, "MonopolyAssetDataItem size mismatch");
static_assert(offsetof(MonopolyAssetDataItem, m_CurDisplayData) == 0x10, "MonopolyAssetDataItem.m_CurDisplayData offset mismatch");
static_assert(offsetof(MonopolyAssetDataItem, m_NextDisplayData) == 0x18, "MonopolyAssetDataItem.m_NextDisplayData offset mismatch");
static_assert(offsetof(MonopolyAssetDataItem, m_ID_k_u_BackingField) == 0x20, "MonopolyAssetDataItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyAssetDataItem, m_Level_k_u_BackingField) == 0x24, "MonopolyAssetDataItem.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyAssetDataItem, m_TotalProfit_k_u_BackingField) == 0x28, "MonopolyAssetDataItem.m_TotalProfit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
