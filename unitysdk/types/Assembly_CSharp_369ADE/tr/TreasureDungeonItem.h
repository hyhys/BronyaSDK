#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF788340)
#define RPG_CLIENT_TREASUREDUNGEONITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF788160)
#define RPG_CLIENT_TREASUREDUNGEONITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF7881B0)
#define RPG_CLIENT_TREASUREDUNGEONITEM_GET_KILLLEVEL_OFFSET UNITYSDK_OFFSET(0xF788220)
#define RPG_CLIENT_TREASUREDUNGEONITEM_GET_ITEMROW_OFFSET UNITYSDK_OFFSET(0xF7882D0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71341u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemRow = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x18u;
    static constexpr ::std::size_t kField_ItemCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF788340u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF788160u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF7881B0u;
    static constexpr ::std::uintptr_t kRva_get_KillLevel = 0xF788220u;
    static constexpr ::std::uintptr_t kRva_get_ItemRow = 0xF7882D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonItem_TypeDefinitionIndex = 71341u;
#pragma pack(push, 1)
class TreasureDungeonItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::TreasureDungeonItemConfigRow* m_ItemRow; // 0x10
    ::System::UInt32 ItemID; // 0x18
    ::System::UInt32 ItemCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF788340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF788160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NPPFFMBNGBP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF7881B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NPPFFMBNGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPPFFMBNGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KillLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KillLevel { static constexpr ::std::uintptr_t rva = 0xF788220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KillLevel"; using Fn = Fn_get_KillLevel; };
    ::System::UInt32 get_KillLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEM_GET_KILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEM_GET_KILLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemRow = ::RPG::GameCore::TreasureDungeonItemConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRow { static constexpr ::std::uintptr_t rva = 0xF7882D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRow"; using Fn = Fn_get_ItemRow; };
    ::RPG::GameCore::TreasureDungeonItemConfigRow* get_ItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEM_GET_ITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonItemConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEM_GET_ITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonItem) == 0x20, "TreasureDungeonItem size mismatch");
static_assert(offsetof(TreasureDungeonItem, m_ItemRow) == 0x10, "TreasureDungeonItem.m_ItemRow offset mismatch");
static_assert(offsetof(TreasureDungeonItem, ItemID) == 0x18, "TreasureDungeonItem.ItemID offset mismatch");
static_assert(offsetof(TreasureDungeonItem, ItemCount) == 0x1C, "TreasureDungeonItem.ItemCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
