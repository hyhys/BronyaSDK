#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirContentRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirContentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6FCF0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xEF6F580)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESHOPITEM_OFFSET UNITYSDK_OFFSET(0xEF6F890)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESUPPLYITEM_OFFSET UNITYSDK_OFFSET(0xEF6F9B0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEEVENTITEM_OFFSET UNITYSDK_OFFSET(0xEF6FAD0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEBATTLEITEM_OFFSET UNITYSDK_OFFSET(0xEF6FBE0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_GENERATECONTENTDESC_OFFSET UNITYSDK_OFFSET(0xEF6FD00)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeContentSelectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83980u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentDesc = 0x10u;
    static constexpr ::std::size_t kField_Tag = 0x18u;
    static constexpr ::std::size_t kField_ContentID = 0x20u;
    static constexpr ::std::size_t kField_ContentName = 0x28u;
    static constexpr ::std::size_t kField_Rarity = 0x38u;
    static constexpr ::std::size_t kField_ContentType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6FCF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF6F580u;
    static constexpr ::std::uintptr_t kRva_m_CreateShopItem = 0xEF6F890u;
    static constexpr ::std::uintptr_t kRva_m_CreateSupplyItem = 0xEF6F9B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEventItem = 0xEF6FAD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateBattleItem = 0xEF6FBE0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateContentDesc = 0xEF6FD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNodeContentSelectItem_TypeDefinitionIndex = 83980u;
#pragma pack(push, 1)
class PixAirNodeContentSelectItem : public ::Il2CppObject {
public:
    ::System::String* ContentDesc; // 0x10
    ::RPG::Client::PixAir::PixAirTagDisplayData* Tag; // 0x18
    ::System::UInt32 ContentID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID ContentName; // 0x28
    ::RPG::GameCore::PixAirContentRarity Rarity; // 0x38
    ::RPG::GameCore::PixAirContentType ContentType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, ::RPG::GameCore::PixAirContentType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF6F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* Create(::System::UInt32 a1, ::RPG::GameCore::PixAirContentType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, ::RPG::GameCore::PixAirContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateShopItem = ::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateShopItem { static constexpr ::std::uintptr_t rva = 0xEF6F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateShopItem"; using Fn = Fn_m_CreateShopItem; };
    static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* m_CreateShopItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESHOPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESHOPITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateSupplyItem = ::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateSupplyItem { static constexpr ::std::uintptr_t rva = 0xEF6F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSupplyItem"; using Fn = Fn_m_CreateSupplyItem; };
    static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* m_CreateSupplyItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESUPPLYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATESUPPLYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateEventItem = ::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateEventItem { static constexpr ::std::uintptr_t rva = 0xEF6FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEventItem"; using Fn = Fn_m_CreateEventItem; };
    static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* m_CreateEventItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEEVENTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEEVENTITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateBattleItem = ::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateBattleItem { static constexpr ::std::uintptr_t rva = 0xEF6FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBattleItem"; using Fn = Fn_m_CreateBattleItem; };
    static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* m_CreateBattleItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEBATTLEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeContentSelectItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATEBATTLEITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GenerateContentDesc = ::System::String* (*)(::RPG::GameCore::PixAirContentConfigRow*, const ::MethodInfo*);
    struct Hook_m_GenerateContentDesc { static constexpr ::std::uintptr_t rva = 0xEF6FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateContentDesc"; using Fn = Fn_m_GenerateContentDesc; };
    static ::System::String* m_GenerateContentDesc(::RPG::GameCore::PixAirContentConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_GENERATECONTENTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::PixAirContentConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_GENERATECONTENTDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNodeContentSelectItem) == 0x40, "PixAirNodeContentSelectItem size mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, ContentDesc) == 0x10, "PixAirNodeContentSelectItem.ContentDesc offset mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, Tag) == 0x18, "PixAirNodeContentSelectItem.Tag offset mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, ContentID) == 0x20, "PixAirNodeContentSelectItem.ContentID offset mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, ContentName) == 0x28, "PixAirNodeContentSelectItem.ContentName offset mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, Rarity) == 0x38, "PixAirNodeContentSelectItem.Rarity offset mismatch");
static_assert(offsetof(PixAirNodeContentSelectItem, ContentType) == 0x3C, "PixAirNodeContentSelectItem.ContentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
