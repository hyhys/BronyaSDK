#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B1DD0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_KEY_OFFSET UNITYSDK_OFFSET(0xF2B1B60)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_SET_KEY_OFFSET UNITYSDK_OFFSET(0xF2B1B70)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_RELICUIDS_OFFSET UNITYSDK_OFFSET(0xF2B1B80)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B1CE0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF2B1E50)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_GETUID_OFFSET UNITYSDK_OFFSET(0xF2B20A0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONERELICUIDS_OFFSET UNITYSDK_OFFSET(0xF2B1EC0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_SYNCRELICUIDS_OFFSET UNITYSDK_OFFSET(0xF2B2180)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_ADDRELICUID_OFFSET UNITYSDK_OFFSET(0xF2B25C0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATA_REMOVERELICUID_OFFSET UNITYSDK_OFFSET(0xF2B27B0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RelicUIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B1DD0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xF2B1B60u;
    static constexpr ::std::uintptr_t kRva_set_Key = 0xF2B1B70u;
    static constexpr ::std::uintptr_t kRva_get_RelicUIDs = 0xF2B1B80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B1CE0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF2B1E50u;
    static constexpr ::std::uintptr_t kRva_GetUID = 0xF2B20A0u;
    static constexpr ::std::uintptr_t kRva_m_CloneRelicUIDs = 0xF2B1EC0u;
    static constexpr ::std::uintptr_t kRva_SyncRelicUIDs = 0xF2B2180u;
    static constexpr ::std::uintptr_t kRva_AddRelicUID = 0xF2B25C0u;
    static constexpr ::std::uintptr_t kRva_RemoveRelicUID = 0xF2B27B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinData_TypeDefinitionIndex = 77802u;
#pragma pack(push, 1)
class PinData : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::PinDataKey* m_Key_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* m_RelicUIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xF2B1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::RPG::Client::RelicSmartSuit::PinDataKey* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0xF2B1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicUIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicUIDs { static constexpr ::std::uintptr_t rva = 0xF2B1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicUIDs"; using Fn = Fn_get_RelicUIDs; };
    ::Il2CppObject* get_RelicUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_RELICUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_GET_RELICUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::PinData* (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::PinData* Create(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF2B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::RelicSmartSuit::PinData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetUID { static constexpr ::std::uintptr_t rva = 0xF2B20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUID"; using Fn = Fn_GetUID; };
    ::System::UInt32 GetUID(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_GETUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_GETUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CloneRelicUIDs = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CloneRelicUIDs { static constexpr ::std::uintptr_t rva = 0xF2B1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloneRelicUIDs"; using Fn = Fn_m_CloneRelicUIDs; };
    ::System::Void m_CloneRelicUIDs(::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONERELICUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_CLONERELICUIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRelicUIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRelicUIDs { static constexpr ::std::uintptr_t rva = 0xF2B2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRelicUIDs"; using Fn = Fn_SyncRelicUIDs; };
    ::System::Void SyncRelicUIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_SYNCRELICUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_SYNCRELICUIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRelicUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRelicUID { static constexpr ::std::uintptr_t rva = 0xF2B25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelicUID"; using Fn = Fn_AddRelicUID; };
    ::System::Void AddRelicUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_ADDRELICUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_ADDRELICUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRelicUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveRelicUID { static constexpr ::std::uintptr_t rva = 0xF2B27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRelicUID"; using Fn = Fn_RemoveRelicUID; };
    ::System::Void RemoveRelicUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATA_REMOVERELICUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATA_REMOVERELICUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinData) == 0x20, "PinData size mismatch");
static_assert(offsetof(PinData, m_Key_k_u_BackingField) == 0x10, "PinData.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(PinData, m_RelicUIDs) == 0x18, "PinData.m_RelicUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
