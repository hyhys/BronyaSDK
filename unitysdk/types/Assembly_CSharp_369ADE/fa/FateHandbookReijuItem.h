#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2009E0)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE200610)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_ISSPAWNINDEXAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE2009F0)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUID_OFFSET UNITYSDK_OFFSET(0xE200B70)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_SET_REIJUID_OFFSET UNITYSDK_OFFSET(0xE200B80)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE200B90)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUTYPE_OFFSET UNITYSDK_OFFSET(0xE200CB0)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUNAME_OFFSET UNITYSDK_OFFSET(0xE200E60)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_SPAWNINDEXARRAY_OFFSET UNITYSDK_OFFSET(0xE200A60)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_GETDAYINDEXDICT_OFFSET UNITYSDK_OFFSET(0xE201130)
#define RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE201400)

namespace RPG::Client {
namespace offsets {
struct FateHandbookReijuItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66709u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelongCollection = 0x10u;
    static constexpr ::std::size_t kField_m_ReijuDisplayData = 0x18u;
    static constexpr ::std::size_t kField_m_GetDayIndexDict = 0x20u;
    static constexpr ::std::size_t kField_m_ReijuID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2009E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE200610u;
    static constexpr ::std::uintptr_t kRva_IsSpawnIndexAvailable = 0xE2009F0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuID = 0xE200B70u;
    static constexpr ::std::uintptr_t kRva_set_ReijuID = 0xE200B80u;
    static constexpr ::std::uintptr_t kRva_get_ReijuDisplayData = 0xE200B90u;
    static constexpr ::std::uintptr_t kRva_get_ReijuType = 0xE200CB0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuName = 0xE200E60u;
    static constexpr ::std::uintptr_t kRva_get_SpawnIndexArray = 0xE200A60u;
    static constexpr ::std::uintptr_t kRva_get_GetDayIndexDict = 0xE201130u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE201400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookReijuItem_TypeDefinitionIndex = 66709u;
#pragma pack(push, 1)
class FateHandbookReijuItem : public ::Il2CppObject {
public:
    ::RPG::Client::FateHandbookReijuCollection* m_BelongCollection; // 0x10
    ::RPG::Client::FateReijuDataItem* m_ReijuDisplayData; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GetDayIndexDict; // 0x20
    ::System::UInt32 m_ReijuID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2009E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHandbookReijuItem* (*)(::System::UInt32, ::RPG::Client::FateHandbookReijuCollection*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE200610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHandbookReijuItem* Create(::System::UInt32 a1, ::RPG::Client::FateHandbookReijuCollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookReijuItem* (*)(::System::UInt32, ::RPG::Client::FateHandbookReijuCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSpawnIndexAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSpawnIndexAvailable { static constexpr ::std::uintptr_t rva = 0xE2009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpawnIndexAvailable"; using Fn = Fn_IsSpawnIndexAvailable; };
    ::System::Boolean IsSpawnIndexAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_ISSPAWNINDEXAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_ISSPAWNINDEXAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReijuID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuID { static constexpr ::std::uintptr_t rva = 0xE200B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuID"; using Fn = Fn_get_ReijuID; };
    ::System::UInt32 get_ReijuID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReijuID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReijuID { static constexpr ::std::uintptr_t rva = 0xE200B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReijuID"; using Fn = Fn_set_ReijuID; };
    ::System::Void set_ReijuID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_SET_REIJUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_SET_REIJUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReijuDisplayData = ::RPG::Client::FateReijuDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuDisplayData { static constexpr ::std::uintptr_t rva = 0xE200B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuDisplayData"; using Fn = Fn_get_ReijuDisplayData; };
    ::RPG::Client::FateReijuDataItem* get_ReijuDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuType = ::RPG::GameCore::FateReijuType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuType { static constexpr ::std::uintptr_t rva = 0xE200CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuType"; using Fn = Fn_get_ReijuType; };
    ::RPG::GameCore::FateReijuType get_ReijuType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateReijuType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuName { static constexpr ::std::uintptr_t rva = 0xE200E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuName"; using Fn = Fn_get_ReijuName; };
    ::RPG::Client::TextID get_ReijuName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_REIJUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnIndexArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnIndexArray { static constexpr ::std::uintptr_t rva = 0xE200A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnIndexArray"; using Fn = Fn_get_SpawnIndexArray; };
    ::Il2CppArray<::System::UInt32>* get_SpawnIndexArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_SPAWNINDEXARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_SPAWNINDEXARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GetDayIndexDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetDayIndexDict { static constexpr ::std::uintptr_t rva = 0xE201130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetDayIndexDict"; using Fn = Fn_get_GetDayIndexDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_GetDayIndexDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_GETDAYINDEXDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_GETDAYINDEXDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE201400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUITEM_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookReijuItem) == 0x30, "FateHandbookReijuItem size mismatch");
static_assert(offsetof(FateHandbookReijuItem, m_BelongCollection) == 0x10, "FateHandbookReijuItem.m_BelongCollection offset mismatch");
static_assert(offsetof(FateHandbookReijuItem, m_ReijuDisplayData) == 0x18, "FateHandbookReijuItem.m_ReijuDisplayData offset mismatch");
static_assert(offsetof(FateHandbookReijuItem, m_GetDayIndexDict) == 0x20, "FateHandbookReijuItem.m_GetDayIndexDict offset mismatch");
static_assert(offsetof(FateHandbookReijuItem, m_ReijuID_k_u_BackingField) == 0x28, "FateHandbookReijuItem.m_ReijuID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
