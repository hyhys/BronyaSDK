#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC96470)
#define RPG_CLIENT_MONOPOLYGAMEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEC96360)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEVALUE_OFFSET UNITYSDK_OFFSET(0xEC96820)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GETRESULTRESOURCEIDS_OFFSET UNITYSDK_OFFSET(0xEC968B0)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEIDBYRESULT_OFFSET UNITYSDK_OFFSET(0xEC96A80)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GETORIGINRESOURCEIDS_OFFSET UNITYSDK_OFFSET(0xEC96C60)
#define RPG_CLIENT_MONOPOLYGAMEDATA_INITRESOURCE_OFFSET UNITYSDK_OFFSET(0xEC96510)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC96F10)
#define RPG_CLIENT_MONOPOLYGAMEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC96F20)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC96F30)
#define RPG_CLIENT_MONOPOLYGAMEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEC96F40)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEC96F50)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xEC96EC0)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_BASERAISEMAXVALUE_OFFSET UNITYSDK_OFFSET(0xEC96FF0)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_RAISECURVEID_OFFSET UNITYSDK_OFFSET(0xEC97050)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_RESOURCEIDLIST_OFFSET UNITYSDK_OFFSET(0xEC96220)
#define RPG_CLIENT_MONOPOLYGAMEDATA_GET_GACHADATA_OFFSET UNITYSDK_OFFSET(0xEC970B0)
#define RPG_CLIENT_MONOPOLYGAMEDATA_SET_GACHADATA_OFFSET UNITYSDK_OFFSET(0xEC970C0)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69395u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResourceToValue = 0x18u;
    static constexpr ::std::size_t kField_m_GachaData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC96470u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEC96360u;
    static constexpr ::std::uintptr_t kRva_GetResourceValue = 0xEC96820u;
    static constexpr ::std::uintptr_t kRva_GetResultResourceIDs = 0xEC968B0u;
    static constexpr ::std::uintptr_t kRva_GetResourceIDByResult = 0xEC96A80u;
    static constexpr ::std::uintptr_t kRva_GetOriginResourceIDs = 0xEC96C60u;
    static constexpr ::std::uintptr_t kRva_m_InitResource = 0xEC96510u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC96F10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC96F20u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEC96F30u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEC96F40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEC96F50u;
    static constexpr ::std::uintptr_t kRva_get_GameType = 0xEC96EC0u;
    static constexpr ::std::uintptr_t kRva_get_BaseRaiseMaxValue = 0xEC96FF0u;
    static constexpr ::std::uintptr_t kRva_get_RaiseCurveID = 0xEC97050u;
    static constexpr ::std::uintptr_t kRva_get_ResourceIDList = 0xEC96220u;
    static constexpr ::std::uintptr_t kRva_get_GachaData = 0xEC970B0u;
    static constexpr ::std::uintptr_t kRva_set_GachaData = 0xEC970C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameData_TypeDefinitionIndex = 69395u;
#pragma pack(push, 1)
class MonopolyGameData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyGameConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_ResourceToValue; // 0x18
    ::DPFPIALBOJM* m_GachaData_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC96470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyGameData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEC96360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyGameData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResourceValue = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResourceValue { static constexpr ::std::uintptr_t rva = 0xEC96820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceValue"; using Fn = Fn_GetResourceValue; };
    ::System::Int32 GetResourceValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResultResourceIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetResultResourceIDs { static constexpr ::std::uintptr_t rva = 0xEC968B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResultResourceIDs"; using Fn = Fn_GetResultResourceIDs; };
    ::Il2CppList<::System::UInt32>* GetResultResourceIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GETRESULTRESOURCEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GETRESULTRESOURCEIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResourceIDByResult = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResourceIDByResult { static constexpr ::std::uintptr_t rva = 0xEC96A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceIDByResult"; using Fn = Fn_GetResourceIDByResult; };
    ::System::UInt32 GetResourceIDByResult(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEIDBYRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GETRESOURCEIDBYRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginResourceIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginResourceIDs { static constexpr ::std::uintptr_t rva = 0xEC96C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginResourceIDs"; using Fn = Fn_GetOriginResourceIDs; };
    ::Il2CppList<::System::UInt32>* GetOriginResourceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GETORIGINRESOURCEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GETORIGINRESOURCEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitResource { static constexpr ::std::uintptr_t rva = 0xEC96510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitResource"; using Fn = Fn_m_InitResource; };
    ::System::Void m_InitResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_INITRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_INITRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC96F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC96F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonopolyGameConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEC96F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonopolyGameConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyGameConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyGameConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEC96F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonopolyGameConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyGameConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEC96F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameType = ::RPG::GameCore::MonopolyGameType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameType { static constexpr ::std::uintptr_t rva = 0xEC96EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameType"; using Fn = Fn_get_GameType; };
    ::RPG::GameCore::MonopolyGameType get_GameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_GAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyGameType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_GAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseRaiseMaxValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseRaiseMaxValue { static constexpr ::std::uintptr_t rva = 0xEC96FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseRaiseMaxValue"; using Fn = Fn_get_BaseRaiseMaxValue; };
    ::System::UInt32 get_BaseRaiseMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_BASERAISEMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_BASERAISEMAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaiseCurveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaiseCurveID { static constexpr ::std::uintptr_t rva = 0xEC97050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaiseCurveID"; using Fn = Fn_get_RaiseCurveID; };
    ::System::UInt32 get_RaiseCurveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_RAISECURVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_RAISECURVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResourceIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResourceIDList { static constexpr ::std::uintptr_t rva = 0xEC96220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceIDList"; using Fn = Fn_get_ResourceIDList; };
    ::Il2CppList<::System::UInt32>* get_ResourceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_RESOURCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_RESOURCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaData = ::DPFPIALBOJM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaData { static constexpr ::std::uintptr_t rva = 0xEC970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaData"; using Fn = Fn_get_GachaData; };
    ::DPFPIALBOJM* get_GachaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_GET_GACHADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPFPIALBOJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_GET_GACHADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaData = ::System::Void (*)(void*, ::DPFPIALBOJM*, const ::MethodInfo*);
    struct Hook_set_GachaData { static constexpr ::std::uintptr_t rva = 0xEC970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaData"; using Fn = Fn_set_GachaData; };
    ::System::Void set_GachaData(::DPFPIALBOJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEDATA_SET_GACHADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPFPIALBOJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEDATA_SET_GACHADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameData) == 0x30, "MonopolyGameData size mismatch");
static_assert(offsetof(MonopolyGameData, m_Row_k_u_BackingField) == 0x10, "MonopolyGameData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameData, m_ResourceToValue) == 0x18, "MonopolyGameData.m_ResourceToValue offset mismatch");
static_assert(offsetof(MonopolyGameData, m_GachaData_k_u_BackingField) == 0x20, "MonopolyGameData.m_GachaData_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameData, m_ID_k_u_BackingField) == 0x28, "MonopolyGameData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
