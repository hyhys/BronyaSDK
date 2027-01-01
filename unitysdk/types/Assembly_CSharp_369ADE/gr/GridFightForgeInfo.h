#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE482480)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xE4811F0)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE481310)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCADD_OFFSET UNITYSDK_OFFSET(0xE481630)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE481B10)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCREMOVE_OFFSET UNITYSDK_OFFSET(0xE482300)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_GETITEM_OFFSET UNITYSDK_OFFSET(0xE481B90)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_ADDITEM_OFFSET UNITYSDK_OFFSET(0xE481740)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xE4823D0)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xE481290)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_GET_FORGEITEMDATADICT_OFFSET UNITYSDK_OFFSET(0xE482460)
#define RPG_CLIENT_GRIDFIGHTFORGEINFO_SET_FORGEITEMDATADICT_OFFSET UNITYSDK_OFFSET(0xE482470)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForgeItemDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Collector = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE482480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE4811F0u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE481310u;
    static constexpr int kSlot_SetCollector = 4;
    static constexpr ::std::uintptr_t kRva_SyncAdd = 0xE481630u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE481B10u;
    static constexpr ::std::uintptr_t kRva_SyncRemove = 0xE482300u;
    static constexpr ::std::uintptr_t kRva_m_GetItem = 0xE481B90u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0xE481740u;
    static constexpr ::std::uintptr_t kRva_m_RemoveItem = 0xE4823D0u;
    static constexpr ::std::uintptr_t kRva_m_ClearItems = 0xE481290u;
    static constexpr ::std::uintptr_t kRva_get_ForgeItemDataDict = 0xE482460u;
    static constexpr ::std::uintptr_t kRva_set_ForgeItemDataDict = 0xE482470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeInfo_TypeDefinitionIndex = 67780u;
#pragma pack(push, 1)
class GridFightForgeInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ForgeItemDataDict_k_u_BackingField; // 0x10
    ::FBFODNFGMKG* m_Collector; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE482480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE4811F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE481310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SyncAdd = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_SyncAdd { static constexpr ::std::uintptr_t rva = 0xE481630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAdd"; using Fn = Fn_SyncAdd; };
    ::RPG::Client::GridFightForgeItemData* SyncAdd(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE481B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::RPG::Client::GridFightForgeItemData* SyncUpdate(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemove = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRemove { static constexpr ::std::uintptr_t rva = 0xE482300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemove"; using Fn = Fn_SyncRemove; };
    ::RPG::Client::GridFightForgeItemData* SyncRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCREMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_SYNCREMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetItem = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetItem { static constexpr ::std::uintptr_t rva = 0xE481B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItem"; using Fn = Fn_m_GetItem; };
    ::RPG::Client::GridFightForgeItemData* m_GetItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(void*, ::RPG::Client::GridFightForgeItemData*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0xE481740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    ::System::Void m_AddItem(::RPG::Client::GridFightForgeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightForgeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveItem { static constexpr ::std::uintptr_t rva = 0xE4823D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveItem"; using Fn = Fn_m_RemoveItem; };
    ::System::Void m_RemoveItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearItems { static constexpr ::std::uintptr_t rva = 0xE481290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearItems"; using Fn = Fn_m_ClearItems; };
    ::System::Void m_ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForgeItemDataDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeItemDataDict { static constexpr ::std::uintptr_t rva = 0xE482460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeItemDataDict"; using Fn = Fn_get_ForgeItemDataDict; };
    ::Il2CppObject* get_ForgeItemDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_GET_FORGEITEMDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_GET_FORGEITEMDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeItemDataDict = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ForgeItemDataDict { static constexpr ::std::uintptr_t rva = 0xE482470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeItemDataDict"; using Fn = Fn_set_ForgeItemDataDict; };
    ::System::Void set_ForgeItemDataDict(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEINFO_SET_FORGEITEMDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEINFO_SET_FORGEITEMDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeInfo) == 0x20, "GridFightForgeInfo size mismatch");
static_assert(offsetof(GridFightForgeInfo, m_ForgeItemDataDict_k_u_BackingField) == 0x10, "GridFightForgeInfo.m_ForgeItemDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeInfo, m_Collector) == 0x18, "GridFightForgeInfo.m_Collector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
