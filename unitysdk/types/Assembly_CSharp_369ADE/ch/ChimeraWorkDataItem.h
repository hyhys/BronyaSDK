#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERAWORKDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE08510)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE08520)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xDE08530)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE08540)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_JSON_OFFSET UNITYSDK_OFFSET(0xDE085A0)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKNAME_OFFSET UNITYSDK_OFFSET(0xDE08720)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CLOSEATTACKVIEWPATH_OFFSET UNITYSDK_OFFSET(0xDE08830)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_SPAWNVIEW_OFFSET UNITYSDK_OFFSET(0xDE08890)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ATK_OFFSET UNITYSDK_OFFSET(0xDDFFD70)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_DEFAULTHP_OFFSET UNITYSDK_OFFSET(0xDDFFC00)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_OVERRIDEHP_OFFSET UNITYSDK_OFFSET(0xDE088F0)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_SET_OVERRIDEHP_OFFSET UNITYSDK_OFFSET(0xDE08900)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xDDFFBB0)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKPREFAB_OFFSET UNITYSDK_OFFSET(0xDE08910)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKICON_OFFSET UNITYSDK_OFFSET(0xDE089B0)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_LEAVEJSON_OFFSET UNITYSDK_OFFSET(0xDE08A50)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONFINISHCONFIG_OFFSET UNITYSDK_OFFSET(0xDE08AB0)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONSTARTCONFIG_OFFSET UNITYSDK_OFFSET(0xDE08B10)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKVALUE_OFFSET UNITYSDK_OFFSET(0xDE08B70)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_PHASECONFIG_OFFSET UNITYSDK_OFFSET(0xDE08C10)
#define RPG_CLIENT_CHIMERAWORKDATAITEM_GET_HANDLERS_OFFSET UNITYSDK_OFFSET(0xDE08C70)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66123u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideHp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE08510u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE08520u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDE08530u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDE08540u;
    static constexpr ::std::uintptr_t kRva_get_u_Json = 0xDE085A0u;
    static constexpr ::std::uintptr_t kRva_get_WorkName = 0xDE08720u;
    static constexpr ::std::uintptr_t kRva_get_CloseAttackViewPath = 0xDE08830u;
    static constexpr ::std::uintptr_t kRva_get_SpawnView = 0xDE08890u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xDDFFD70u;
    static constexpr ::std::uintptr_t kRva_get_DefaultHp = 0xDDFFC00u;
    static constexpr ::std::uintptr_t kRva_get_OverrideHp = 0xDE088F0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideHp = 0xDE08900u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHp = 0xDDFFBB0u;
    static constexpr ::std::uintptr_t kRva_get_WorkPrefab = 0xDE08910u;
    static constexpr ::std::uintptr_t kRva_get_WorkIcon = 0xDE089B0u;
    static constexpr ::std::uintptr_t kRva_get_LeaveJson = 0xDE08A50u;
    static constexpr ::std::uintptr_t kRva_get_OnFinishConfig = 0xDE08AB0u;
    static constexpr ::std::uintptr_t kRva_get_OnStartConfig = 0xDE08B10u;
    static constexpr ::std::uintptr_t kRva_get_WorkValue = 0xDE08B70u;
    static constexpr ::std::uintptr_t kRva_get_PhaseConfig = 0xDE08C10u;
    static constexpr ::std::uintptr_t kRva_get_Handlers = 0xDE08C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkDataItem_TypeDefinitionIndex = 66123u;
#pragma pack(push, 1)
class ChimeraWorkDataItem : public ::Il2CppObject {
public:
    ::System::Int32 m_OverrideHp_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE08510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE08520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDE08530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraWorkDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDE08540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraWorkDataRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWorkDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Json = ::RPG::GameCore::ChimeraWorkJsonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Json { static constexpr ::std::uintptr_t rva = 0xDE085A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Json"; using Fn = Fn_get_u_Json; };
    ::RPG::GameCore::ChimeraWorkJsonConfig* get_u_Json(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_JSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWorkJsonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_JSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkName { static constexpr ::std::uintptr_t rva = 0xDE08720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkName"; using Fn = Fn_get_WorkName; };
    ::RPG::Client::TextID get_WorkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseAttackViewPath = ::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseAttackViewPath { static constexpr ::std::uintptr_t rva = 0xDE08830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseAttackViewPath"; using Fn = Fn_get_CloseAttackViewPath; };
    ::RPG::GameCore::ChimeraAbilityProgressBase* get_CloseAttackViewPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CLOSEATTACKVIEWPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CLOSEATTACKVIEWPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnView = ::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnView { static constexpr ::std::uintptr_t rva = 0xDE08890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnView"; using Fn = Fn_get_SpawnView; };
    ::RPG::GameCore::ChimeraAbilityProgressBase* get_SpawnView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_SPAWNVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_SPAWNVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Atk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xDDFFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::System::Int32 get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultHp { static constexpr ::std::uintptr_t rva = 0xDDFFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultHp"; using Fn = Fn_get_DefaultHp; };
    ::System::Int32 get_DefaultHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_DEFAULTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_DEFAULTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideHp { static constexpr ::std::uintptr_t rva = 0xDE088F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideHp"; using Fn = Fn_get_OverrideHp; };
    ::System::Int32 get_OverrideHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_OVERRIDEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_OVERRIDEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OverrideHp { static constexpr ::std::uintptr_t rva = 0xDE08900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideHp"; using Fn = Fn_set_OverrideHp; };
    ::System::Void set_OverrideHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_SET_OVERRIDEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_SET_OVERRIDEHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHp { static constexpr ::std::uintptr_t rva = 0xDDFFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHp"; using Fn = Fn_get_CurrentHp; };
    ::System::Int32 get_CurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkPrefab { static constexpr ::std::uintptr_t rva = 0xDE08910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkPrefab"; using Fn = Fn_get_WorkPrefab; };
    ::System::String* get_WorkPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkIcon { static constexpr ::std::uintptr_t rva = 0xDE089B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkIcon"; using Fn = Fn_get_WorkIcon; };
    ::System::String* get_WorkIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaveJson = ::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveJson { static constexpr ::std::uintptr_t rva = 0xDE08A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveJson"; using Fn = Fn_get_LeaveJson; };
    ::RPG::GameCore::ChimeraAbilityProgressBase* get_LeaveJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_LEAVEJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_LEAVEJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnFinishConfig = ::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinishConfig { static constexpr ::std::uintptr_t rva = 0xDE08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFinishConfig"; using Fn = Fn_get_OnFinishConfig; };
    ::RPG::GameCore::ChimeraAbilityProgressBase* get_OnFinishConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONFINISHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONFINISHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnStartConfig = ::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStartConfig { static constexpr ::std::uintptr_t rva = 0xDE08B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnStartConfig"; using Fn = Fn_get_OnStartConfig; };
    ::RPG::GameCore::ChimeraAbilityProgressBase* get_OnStartConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONSTARTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityProgressBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_ONSTARTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkValue { static constexpr ::std::uintptr_t rva = 0xDE08B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkValue"; using Fn = Fn_get_WorkValue; };
    ::System::UInt32 get_WorkValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_WORKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseConfig = ::RPG::GameCore::ChimeraWorkPhaseConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseConfig { static constexpr ::std::uintptr_t rva = 0xDE08C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseConfig"; using Fn = Fn_get_PhaseConfig; };
    ::RPG::GameCore::ChimeraWorkPhaseConfig* get_PhaseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_PHASECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWorkPhaseConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_PHASECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handlers = ::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handlers { static constexpr ::std::uintptr_t rva = 0xDE08C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handlers"; using Fn = Fn_get_Handlers; };
    ::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* get_Handlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKDATAITEM_GET_HANDLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKDATAITEM_GET_HANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkDataItem) == 0x18, "ChimeraWorkDataItem size mismatch");
static_assert(offsetof(ChimeraWorkDataItem, m_OverrideHp_k_u_BackingField) == 0x10, "ChimeraWorkDataItem.m_OverrideHp_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkDataItem, m_ID_k_u_BackingField) == 0x14, "ChimeraWorkDataItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
