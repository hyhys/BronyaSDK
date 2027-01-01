#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKey.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemMainType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSubType.h"

#define RPG_CLIENT_ITEMDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE749100)
#define RPG_CLIENT_ITEMDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE761AF0)
#define RPG_CLIENT_ITEMDISPLAYDATA_GET_DEFAULTICONPATH_OFFSET UNITYSDK_OFFSET(0xE761B90)
#define RPG_CLIENT_ITEMDISPLAYDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE761CA0)
#define RPG_CLIENT_ITEMDISPLAYDATA_GET_ISUNIQUE_OFFSET UNITYSDK_OFFSET(0xE74D5B0)
#define RPG_CLIENT_ITEMDISPLAYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE761C40)

namespace RPG::Client {
namespace offsets {
struct ItemDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68828u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraInfo = 0x10u;
    static constexpr ::std::size_t kField_UniqueKey = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x30u;
    static constexpr ::std::size_t kField_Level = 0x34u;
    static constexpr ::std::size_t kField_Rank = 0x38u;
    static constexpr ::std::size_t kField_Rarity = 0x3Cu;
    static constexpr ::std::size_t kField_ConfigID = 0x40u;
    static constexpr ::std::size_t kField_ItemMainType = 0x44u;
    static constexpr ::std::size_t kField_ItemSubType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE749100u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE761AF0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultIconPath = 0xE761B90u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE761CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnique = 0xE74D5B0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE761C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemDisplayData_TypeDefinitionIndex = 68828u;
#pragma pack(push, 1)
class ItemDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemDisplayDataExtraInfo* ExtraInfo; // 0x10
    ::RPG::Client::UniqueItemKey UniqueKey; // 0x18
    ::System::UInt32 Count; // 0x30
    ::System::UInt32 Level; // 0x34
    ::System::UInt32 Rank; // 0x38
    ::RPG::GameCore::ItemRarity Rarity; // 0x3C
    ::System::UInt32 ConfigID; // 0x40
    ::RPG::GameCore::ItemMainType ItemMainType; // 0x44
    ::RPG::GameCore::ItemSubType ItemSubType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE749100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ItemDisplayData* (*)(::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE761AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ItemDisplayData* Create(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultIconPath { static constexpr ::std::uintptr_t rva = 0xE761B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultIconPath"; using Fn = Fn_get_DefaultIconPath; };
    ::System::String* get_DefaultIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_GET_DEFAULTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_GET_DEFAULTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE761CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnique = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnique { static constexpr ::std::uintptr_t rva = 0xE74D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnique"; using Fn = Fn_get_IsUnique; };
    ::System::Boolean get_IsUnique(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_GET_ISUNIQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_GET_ISUNIQUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE761C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ItemRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDISPLAYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDISPLAYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemDisplayData) == 0x50, "ItemDisplayData size mismatch");
static_assert(offsetof(ItemDisplayData, ExtraInfo) == 0x10, "ItemDisplayData.ExtraInfo offset mismatch");
static_assert(offsetof(ItemDisplayData, UniqueKey) == 0x18, "ItemDisplayData.UniqueKey offset mismatch");
static_assert(offsetof(ItemDisplayData, Count) == 0x30, "ItemDisplayData.Count offset mismatch");
static_assert(offsetof(ItemDisplayData, Level) == 0x34, "ItemDisplayData.Level offset mismatch");
static_assert(offsetof(ItemDisplayData, Rank) == 0x38, "ItemDisplayData.Rank offset mismatch");
static_assert(offsetof(ItemDisplayData, Rarity) == 0x3C, "ItemDisplayData.Rarity offset mismatch");
static_assert(offsetof(ItemDisplayData, ConfigID) == 0x40, "ItemDisplayData.ConfigID offset mismatch");
static_assert(offsetof(ItemDisplayData, ItemMainType) == 0x44, "ItemDisplayData.ItemMainType offset mismatch");
static_assert(offsetof(ItemDisplayData, ItemSubType) == 0x48, "ItemDisplayData.ItemSubType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
