#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xF785A10)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_CREATETEMPBUFF_OFFSET UNITYSDK_OFFSET(0xF785900)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_SYNC_OFFSET UNITYSDK_OFFSET(0xF785E20)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xF785A20)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_BUFFROW_OFFSET UNITYSDK_OFFSET(0xF785DB0)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_REMAINUSEDTIME_OFFSET UNITYSDK_OFFSET(0xF786030)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_SET_REMAINUSEDTIME_OFFSET UNITYSDK_OFFSET(0xF786040)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF786050)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF786100)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF7861B0)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF7861C0)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF7861D0)
#define RPG_CLIENT_TREASUREDUNGEONBUFF_SET_DESC_OFFSET UNITYSDK_OFFSET(0xF7861E0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffRow = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RemainUsedTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF785A10u;
    static constexpr ::std::uintptr_t kRva_CreateTempBuff = 0xF785900u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF785E20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshText = 0xF785A20u;
    static constexpr ::std::uintptr_t kRva_get_BuffRow = 0xF785DB0u;
    static constexpr ::std::uintptr_t kRva_get_RemainUsedTime = 0xF786030u;
    static constexpr ::std::uintptr_t kRva_set_RemainUsedTime = 0xF786040u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF786050u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF786100u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF7861B0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF7861C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF7861D0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xF7861E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonBuff_TypeDefinitionIndex = 71335u;
#pragma pack(push, 1)
class TreasureDungeonBuff : public ::Il2CppObject {
public:
    ::RPG::GameCore::TreasureDungeonBuffConfigRow* m_BuffRow; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::System::String* m_Desc_k_u_BackingField; // 0x20
    ::System::UInt32 m_RemainUsedTime_k_u_BackingField; // 0x28
    ::System::UInt32 m_BuffID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF785A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTempBuff = ::RPG::Client::TreasureDungeonBuff* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateTempBuff { static constexpr ::std::uintptr_t rva = 0xF785900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTempBuff"; using Fn = Fn_CreateTempBuff; };
    static ::RPG::Client::TreasureDungeonBuff* CreateTempBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_CREATETEMPBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBuff* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_CREATETEMPBUFF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF785E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JGNNOJEEBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGNNOJEEBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshText { static constexpr ::std::uintptr_t rva = 0xF785A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshText"; using Fn = Fn_m_RefreshText; };
    ::System::Void m_RefreshText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_REFRESHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_REFRESHTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffRow = ::RPG::GameCore::TreasureDungeonBuffConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRow { static constexpr ::std::uintptr_t rva = 0xF785DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRow"; using Fn = Fn_get_BuffRow; };
    ::RPG::GameCore::TreasureDungeonBuffConfigRow* get_BuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_BUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonBuffConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_BUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainUsedTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainUsedTime { static constexpr ::std::uintptr_t rva = 0xF786030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainUsedTime"; using Fn = Fn_get_RemainUsedTime; };
    ::System::UInt32 get_RemainUsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_REMAINUSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_REMAINUSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainUsedTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainUsedTime { static constexpr ::std::uintptr_t rva = 0xF786040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainUsedTime"; using Fn = Fn_set_RemainUsedTime; };
    ::System::Void set_RemainUsedTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_SET_REMAINUSEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_SET_REMAINUSEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF786050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF786100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF7861B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF7861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF7861D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xF7861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBUFF_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBUFF_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonBuff) == 0x30, "TreasureDungeonBuff size mismatch");
static_assert(offsetof(TreasureDungeonBuff, m_BuffRow) == 0x10, "TreasureDungeonBuff.m_BuffRow offset mismatch");
static_assert(offsetof(TreasureDungeonBuff, m_Name_k_u_BackingField) == 0x18, "TreasureDungeonBuff.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBuff, m_Desc_k_u_BackingField) == 0x20, "TreasureDungeonBuff.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBuff, m_RemainUsedTime_k_u_BackingField) == 0x28, "TreasureDungeonBuff.m_RemainUsedTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBuff, m_BuffID) == 0x2C, "TreasureDungeonBuff.m_BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
