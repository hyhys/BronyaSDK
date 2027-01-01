#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF18B10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDF16D70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDF18B20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDF16E90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDF16EE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDF18B70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDF18BE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDF18C30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDF18C80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TACTICSPOINTCOST_OFFSET UNITYSDK_OFFSET(0xDF18CD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESCGLOSSARYTERMIDS_OFFSET UNITYSDK_OFFSET(0xDF18D20)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2TacticsCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79731u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF18B10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF16D70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDF18B20u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDF16E90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDF16EE0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDF18B70u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xDF18BE0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDF18C30u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDF18C80u;
    static constexpr ::std::uintptr_t kRva_get_TacticsPointCost = 0xDF18CD0u;
    static constexpr ::std::uintptr_t kRva_get_DescGlossaryTermIDs = 0xDF18D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2TacticsCardData_TypeDefinitionIndex = 79731u;
#pragma pack(push, 1)
class DiceCombatV2TacticsCardData : public ::Il2CppObject {
public:
    ::GAMAMJKNNFK* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF18B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2TacticsCardData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF16D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2TacticsCardData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2TacticsCardData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDF18B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDF16E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDF16EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDF18B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xDF18BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::Int32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDF18C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::UInt32 get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDF18C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::Int32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TacticsPointCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TacticsPointCost { static constexpr ::std::uintptr_t rva = 0xDF18CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TacticsPointCost"; using Fn = Fn_get_TacticsPointCost; };
    ::System::UInt32 get_TacticsPointCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TACTICSPOINTCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_TACTICSPOINTCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescGlossaryTermIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescGlossaryTermIDs { static constexpr ::std::uintptr_t rva = 0xDF18D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescGlossaryTermIDs"; using Fn = Fn_get_DescGlossaryTermIDs; };
    ::Il2CppArray<::System::UInt32>* get_DescGlossaryTermIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESCGLOSSARYTERMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSCARDDATA_GET_DESCGLOSSARYTERMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2TacticsCardData) == 0x18, "DiceCombatV2TacticsCardData size mismatch");
static_assert(offsetof(DiceCombatV2TacticsCardData, m_Row) == 0x10, "DiceCombatV2TacticsCardData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
