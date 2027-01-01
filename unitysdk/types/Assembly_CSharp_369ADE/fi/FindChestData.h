#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FINDCHESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE30EBD0)
#define RPG_CLIENT_FINDCHESTDATA_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xE30EC70)
#define RPG_CLIENT_FINDCHESTDATA_GET_FUNCID_OFFSET UNITYSDK_OFFSET(0xE30EE20)
#define RPG_CLIENT_FINDCHESTDATA_SET_FUNCID_OFFSET UNITYSDK_OFFSET(0xE30EE30)
#define RPG_CLIENT_FINDCHESTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE30EE40)
#define RPG_CLIENT_FINDCHESTDATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE30EEA0)
#define RPG_CLIENT_FINDCHESTDATA_GET_SPECIALMAPPINGINFO_OFFSET UNITYSDK_OFFSET(0xE30EF40)
#define RPG_CLIENT_FINDCHESTDATA_GET_MAPICONID_OFFSET UNITYSDK_OFFSET(0xE30EFE0)
#define RPG_CLIENT_FINDCHESTDATA_GET_ISTRIGGERBYAVATAR_OFFSET UNITYSDK_OFFSET(0xE30F080)
#define RPG_CLIENT_FINDCHESTDATA_GET_FINDCHESTMARKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE30F120)
#define RPG_CLIENT_FINDCHESTDATA_SET_FINDCHESTMARKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE30F130)
#define RPG_CLIENT_FINDCHESTDATA_GET_USETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE30F140)
#define RPG_CLIENT_FINDCHESTDATA_SET_USETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE30F150)

namespace RPG::Client {
namespace offsets {
struct FindChestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FindChestMarkConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UseTimeStamp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FuncID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30EBD0u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xE30EC70u;
    static constexpr ::std::uintptr_t kRva_get_FuncID = 0xE30EE20u;
    static constexpr ::std::uintptr_t kRva_set_FuncID = 0xE30EE30u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE30EE40u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE30EEA0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMappinginfo = 0xE30EF40u;
    static constexpr ::std::uintptr_t kRva_get_MapIconID = 0xE30EFE0u;
    static constexpr ::std::uintptr_t kRva_get_IsTriggerByAvatar = 0xE30F080u;
    static constexpr ::std::uintptr_t kRva_get_FindChestMarkConfigs = 0xE30F120u;
    static constexpr ::std::uintptr_t kRva_set_FindChestMarkConfigs = 0xE30F130u;
    static constexpr ::std::uintptr_t kRva_get_UseTimeStamp = 0xE30F140u;
    static constexpr ::std::uintptr_t kRva_set_UseTimeStamp = 0xE30F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestData_TypeDefinitionIndex = 66832u;
#pragma pack(push, 1)
class FindChestData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FindChestMarkConfig>* m_FindChestMarkConfigs_k_u_BackingField; // 0x10
    ::System::Int64 m_UseTimeStamp_k_u_BackingField; // 0x18
    ::System::UInt32 m_FuncID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::INBMHMPKACI*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xE30EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::INBMHMPKACI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INBMHMPKACI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncID { static constexpr ::std::uintptr_t rva = 0xE30EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncID"; using Fn = Fn_get_FuncID; };
    ::System::UInt32 get_FuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_FUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_FUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FuncID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FuncID { static constexpr ::std::uintptr_t rva = 0xE30EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FuncID"; using Fn = Fn_set_FuncID; };
    ::System::Void set_FuncID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_SET_FUNCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_SET_FUNCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::FindChestFuncDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE30EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::FindChestFuncDataRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FindChestFuncDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE30EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialMappinginfo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMappinginfo { static constexpr ::std::uintptr_t rva = 0xE30EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMappinginfo"; using Fn = Fn_get_SpecialMappinginfo; };
    ::System::UInt32 get_SpecialMappinginfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_SPECIALMAPPINGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_SPECIALMAPPINGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconID { static constexpr ::std::uintptr_t rva = 0xE30EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapIconID"; using Fn = Fn_get_MapIconID; };
    ::System::UInt32 get_MapIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_MAPICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_MAPICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTriggerByAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTriggerByAvatar { static constexpr ::std::uintptr_t rva = 0xE30F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTriggerByAvatar"; using Fn = Fn_get_IsTriggerByAvatar; };
    ::System::Boolean get_IsTriggerByAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_ISTRIGGERBYAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_ISTRIGGERBYAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FindChestMarkConfigs = ::Il2CppList<::RPG::Client::FindChestMarkConfig>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FindChestMarkConfigs { static constexpr ::std::uintptr_t rva = 0xE30F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FindChestMarkConfigs"; using Fn = Fn_get_FindChestMarkConfigs; };
    ::Il2CppList<::RPG::Client::FindChestMarkConfig>* get_FindChestMarkConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_FINDCHESTMARKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FindChestMarkConfig>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_FINDCHESTMARKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FindChestMarkConfigs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FindChestMarkConfig>*, const ::MethodInfo*);
    struct Hook_set_FindChestMarkConfigs { static constexpr ::std::uintptr_t rva = 0xE30F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FindChestMarkConfigs"; using Fn = Fn_set_FindChestMarkConfigs; };
    ::System::Void set_FindChestMarkConfigs(::Il2CppList<::RPG::Client::FindChestMarkConfig>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_SET_FINDCHESTMARKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FindChestMarkConfig>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_SET_FINDCHESTMARKCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTimeStamp { static constexpr ::std::uintptr_t rva = 0xE30F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTimeStamp"; using Fn = Fn_get_UseTimeStamp; };
    ::System::Int64 get_UseTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_GET_USETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_GET_USETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_UseTimeStamp { static constexpr ::std::uintptr_t rva = 0xE30F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseTimeStamp"; using Fn = Fn_set_UseTimeStamp; };
    ::System::Void set_UseTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTDATA_SET_USETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTDATA_SET_USETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestData) == 0x28, "FindChestData size mismatch");
static_assert(offsetof(FindChestData, m_FindChestMarkConfigs_k_u_BackingField) == 0x10, "FindChestData.m_FindChestMarkConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(FindChestData, m_UseTimeStamp_k_u_BackingField) == 0x18, "FindChestData.m_UseTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(FindChestData, m_FuncID_k_u_BackingField) == 0x20, "FindChestData.m_FuncID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
