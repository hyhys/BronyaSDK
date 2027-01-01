#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooEnemyType.h"

#define CNNGOIJMPCP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFF8C0)
#define CNNGOIJMPCP_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEFFF820)
#define CNNGOIJMPCP_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEFFF830)
#define CNNGOIJMPCP_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xEFFF840)
#define CNNGOIJMPCP_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xEFFF850)
#define CNNGOIJMPCP_GET_COST_OFFSET UNITYSDK_OFFSET(0xEFFF860)
#define CNNGOIJMPCP_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEFFF870)
#define CNNGOIJMPCP_GET_ISTACTICS_OFFSET UNITYSDK_OFFSET(0xEFFF880)
#define CNNGOIJMPCP_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xEFFF890)
#define CNNGOIJMPCP_GET_DEPLOYVOICEEVENTS_OFFSET UNITYSDK_OFFSET(0xEFFF8A0)
#define CNNGOIJMPCP_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0xEFFF8B0)

namespace offsets {
struct CNNGOIJMPCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82546u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Parameters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeployVoiceEvents_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ConfigPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EnemyType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsTactics_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFF8C0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xEFFF820u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEFFF830u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0xEFFF840u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0xEFFF850u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xEFFF860u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEFFF870u;
    static constexpr ::std::uintptr_t kRva_get_IsTactics = 0xEFFF880u;
    static constexpr ::std::uintptr_t kRva_get_EnemyType = 0xEFFF890u;
    static constexpr ::std::uintptr_t kRva_get_DeployVoiceEvents = 0xEFFF8A0u;
    static constexpr ::std::uintptr_t kRva_BDLJCMOCHDJ = 0xEFFF8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNGOIJMPCP_TypeDefinitionIndex = 82546u;
#pragma pack(push, 1)
class CNNGOIJMPCP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Parameters_k_u_BackingField; // 0x10
    ::Il2CppObject* m_DeployVoiceEvents_k_u_BackingField; // 0x18
    ::System::String* m_ConfigPath_k_u_BackingField; // 0x20
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x28
    ::System::Int32 m_Cost_k_u_BackingField; // 0x2C
    ::RPG::GameCore::BangbooEnemyType m_EnemyType_k_u_BackingField; // 0x30
    ::System::Single m_CoolDown_k_u_BackingField; // 0x34
    ::System::UInt32 m_Star_k_u_BackingField; // 0x38
    ::System::Boolean m_IsTactics_k_u_BackingField; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::System::Boolean, ::RPG::GameCore::BangbooEnemyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::Il2CppObject* a4, ::System::Int32 a5, ::System::Single a6, ::System::Boolean a7, ::RPG::GameCore::BangbooEnemyType a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Single, ::System::Boolean, ::RPG::GameCore::BangbooEnemyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xEFFF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEFFF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0xEFFF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0xEFFF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::Il2CppObject* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xEFFF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::Int32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEFFF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTactics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTactics { static constexpr ::std::uintptr_t rva = 0xEFFF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTactics"; using Fn = Fn_get_IsTactics; };
    ::System::Boolean get_IsTactics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_ISTACTICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_ISTACTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyType = ::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyType { static constexpr ::std::uintptr_t rva = 0xEFFF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyType"; using Fn = Fn_get_EnemyType; };
    ::RPG::GameCore::BangbooEnemyType get_EnemyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_ENEMYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_ENEMYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeployVoiceEvents = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeployVoiceEvents { static constexpr ::std::uintptr_t rva = 0xEFFF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeployVoiceEvents"; using Fn = Fn_get_DeployVoiceEvents; };
    ::Il2CppObject* get_DeployVoiceEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_GET_DEPLOYVOICEEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_GET_DEPLOYVOICEEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDLJCMOCHDJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDLJCMOCHDJ { static constexpr ::std::uintptr_t rva = 0xEFFF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLJCMOCHDJ"; using Fn = Fn_BDLJCMOCHDJ; };
    ::System::Boolean BDLJCMOCHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGOIJMPCP_BDLJCMOCHDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGOIJMPCP_BDLJCMOCHDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNGOIJMPCP) == 0x40, "CNNGOIJMPCP size mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_Parameters_k_u_BackingField) == 0x10, "CNNGOIJMPCP.m_Parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_DeployVoiceEvents_k_u_BackingField) == 0x18, "CNNGOIJMPCP.m_DeployVoiceEvents_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_ConfigPath_k_u_BackingField) == 0x20, "CNNGOIJMPCP.m_ConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_DefinitionID_k_u_BackingField) == 0x28, "CNNGOIJMPCP.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_Cost_k_u_BackingField) == 0x2C, "CNNGOIJMPCP.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_EnemyType_k_u_BackingField) == 0x30, "CNNGOIJMPCP.m_EnemyType_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_CoolDown_k_u_BackingField) == 0x34, "CNNGOIJMPCP.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_Star_k_u_BackingField) == 0x38, "CNNGOIJMPCP.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(CNNGOIJMPCP, m_IsTactics_k_u_BackingField) == 0x3C, "CNNGOIJMPCP.m_IsTactics_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
