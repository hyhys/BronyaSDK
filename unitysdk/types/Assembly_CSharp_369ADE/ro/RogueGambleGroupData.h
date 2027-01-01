#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueGambleMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF378C10)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SETUPGAMBLEGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF379D70)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF37A040)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF37A050)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF37A060)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF37A070)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROGUEGAMBLEUNITDATALIST_OFFSET UNITYSDK_OFFSET(0xF37A080)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ROGUEGAMBLEUNITDATALIST_OFFSET UNITYSDK_OFFSET(0xF37A090)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF37A0A0)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF37A1B0)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF37A210)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF37A280)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF3792A0)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF37A2E0)
#define RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF37A2F0)

namespace RPG::Client {
namespace offsets {
struct RogueGambleGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueGambleUnitDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GambleMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF378C10u;
    static constexpr ::std::uintptr_t kRva_m_SetupGambleGroupDataList = 0xF379D70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF37A040u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF37A050u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF37A060u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF37A070u;
    static constexpr ::std::uintptr_t kRva_get_RogueGambleUnitDataList = 0xF37A080u;
    static constexpr ::std::uintptr_t kRva_set_RogueGambleUnitDataList = 0xF37A090u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF37A0A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF37A1B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF37A210u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF37A280u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF3792A0u;
    static constexpr ::std::uintptr_t kRva_get_GambleMode = 0xF37A2E0u;
    static constexpr ::std::uintptr_t kRva_set_GambleMode = 0xF37A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueGambleGroupData_TypeDefinitionIndex = 70375u;
#pragma pack(push, 1)
class RogueGambleGroupData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueGambleUnitData*>* m_RogueGambleUnitDataList_k_u_BackingField; // 0x10
    ::RPG::GameCore::RogueTournGambleGroupRow* m_Row; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::RogueGambleMode m_GambleMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BHPBJOMBCAD*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF378C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BHPBJOMBCAD* a1, ::RPG::Client::RogueGambleMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHPBJOMBCAD*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupGambleGroupDataList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupGambleGroupDataList { static constexpr ::std::uintptr_t rva = 0xF379D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGambleGroupDataList"; using Fn = Fn_m_SetupGambleGroupDataList; };
    ::System::Void m_SetupGambleGroupDataList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SETUPGAMBLEGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SETUPGAMBLEGROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF37A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF37A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF37A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF37A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueGambleUnitDataList = ::Il2CppList<::RPG::Client::RogueGambleUnitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueGambleUnitDataList { static constexpr ::std::uintptr_t rva = 0xF37A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueGambleUnitDataList"; using Fn = Fn_get_RogueGambleUnitDataList; };
    ::Il2CppList<::RPG::Client::RogueGambleUnitData*>* get_RogueGambleUnitDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROGUEGAMBLEUNITDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueGambleUnitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROGUEGAMBLEUNITDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueGambleUnitDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleUnitData*>*, const ::MethodInfo*);
    struct Hook_set_RogueGambleUnitDataList { static constexpr ::std::uintptr_t rva = 0xF37A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueGambleUnitDataList"; using Fn = Fn_set_RogueGambleUnitDataList; };
    ::System::Void set_RogueGambleUnitDataList(::Il2CppList<::RPG::Client::RogueGambleUnitData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ROGUEGAMBLEUNITDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleUnitData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_ROGUEGAMBLEUNITDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueTournGambleGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF37A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueTournGambleGroupRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournGambleGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RogueGambleMachineType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF37A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RogueGambleMachineType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueGambleMachineType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF37A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF37A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::RPG::GameCore::RogueGambleGroupLevelType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF3792A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::RPG::GameCore::RogueGambleGroupLevelType get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueGambleGroupLevelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GambleMode = ::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_GambleMode { static constexpr ::std::uintptr_t rva = 0xF37A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GambleMode"; using Fn = Fn_get_GambleMode; };
    ::RPG::Client::RogueGambleMode get_GambleMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_GAMBLEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_GET_GAMBLEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GambleMode = ::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*);
    struct Hook_set_GambleMode { static constexpr ::std::uintptr_t rva = 0xF37A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GambleMode"; using Fn = Fn_set_GambleMode; };
    ::System::Void set_GambleMode(::RPG::Client::RogueGambleMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_GAMBLEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEGROUPDATA_SET_GAMBLEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueGambleGroupData) == 0x30, "RogueGambleGroupData size mismatch");
static_assert(offsetof(RogueGambleGroupData, m_RogueGambleUnitDataList_k_u_BackingField) == 0x10, "RogueGambleGroupData.m_RogueGambleUnitDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleGroupData, m_Row) == 0x18, "RogueGambleGroupData.m_Row offset mismatch");
static_assert(offsetof(RogueGambleGroupData, m_ID_k_u_BackingField) == 0x20, "RogueGambleGroupData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleGroupData, m_IsValid_k_u_BackingField) == 0x24, "RogueGambleGroupData.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleGroupData, m_GambleMode_k_u_BackingField) == 0x28, "RogueGambleGroupData.m_GambleMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
