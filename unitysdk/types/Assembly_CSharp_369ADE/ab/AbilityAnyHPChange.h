#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYANYHPCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF964D60)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF964AB0)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF964B80)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF964BD0)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GETORIGINMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xF964C20)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF964C70)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF964CC0)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF964D10)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_SET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF964D30)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_GET_MODIFYSOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xF964D40)
#define RPG_GAMECORE_ABILITYANYHPCHANGE_SET_MODIFYSOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xF964D50)

namespace RPG::GameCore {
namespace offsets {
struct AbilityAnyHPChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58920u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifySourceEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeParams_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x138u;
    static constexpr ::std::size_t kField_m_NegativeHPChangeValue = 0x140u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x148u;
    static constexpr ::std::size_t kField_m_OriginModifyValue = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964D60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF964AB0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF964B80u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF964BD0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetOriginModifyValue = 0xF964C20u;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF964C70u;
    static constexpr ::std::uintptr_t kRva_GetNegativeHPChangeValue = 0xF964CC0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeParams = 0xF964D10u;
    static constexpr ::std::uintptr_t kRva_set_ChangeParams = 0xF964D30u;
    static constexpr ::std::uintptr_t kRva_get_ModifySourceEntity = 0xF964D40u;
    static constexpr ::std::uintptr_t kRva_set_ModifySourceEntity = 0xF964D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityAnyHPChange_TypeDefinitionIndex = 58920u;
#pragma pack(push, 1)
class AbilityAnyHPChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_ModifySourceEntity_k_u_BackingField; // 0x18
    ::std::uint8_t m_ChangeParams_k_u_BackingField[0x118]; // 0x20 (opaque: CHMCAGBDPJH)
    ::System::UInt32 m_EntityRuntimeID; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::RPG::GameCore::FixPoint m_NegativeHPChangeValue; // 0x140
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x148
    ::RPG::GameCore::FixPoint m_OriginModifyValue; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityAnyHPChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF964AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityAnyHPChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::CHMCAGBDPJH a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityAnyHPChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF964B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF964BD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetOriginModifyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginModifyValue { static constexpr ::std::uintptr_t rva = 0xF964C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginModifyValue"; using Fn = Fn_GetOriginModifyValue; };
    ::RPG::GameCore::FixPoint GetOriginModifyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GETORIGINMODIFYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GETORIGINMODIFYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF964C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNegativeHPChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetNegativeHPChangeValue { static constexpr ::std::uintptr_t rva = 0xF964CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNegativeHPChangeValue"; using Fn = Fn_GetNegativeHPChangeValue; };
    ::RPG::GameCore::FixPoint GetNegativeHPChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeParams = ::CHMCAGBDPJH (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF964D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeParams"; using Fn = Fn_get_ChangeParams; };
    ::CHMCAGBDPJH get_ChangeParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GET_CHANGEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CHMCAGBDPJH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GET_CHANGEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeParams = ::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_set_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF964D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeParams"; using Fn = Fn_set_ChangeParams; };
    ::System::Void set_ChangeParams(::CHMCAGBDPJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_SET_CHANGEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_SET_CHANGEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifySourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySourceEntity { static constexpr ::std::uintptr_t rva = 0xF964D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySourceEntity"; using Fn = Fn_get_ModifySourceEntity; };
    ::RPG::GameCore::GameEntity* get_ModifySourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_GET_MODIFYSOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_GET_MODIFYSOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifySourceEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_ModifySourceEntity { static constexpr ::std::uintptr_t rva = 0xF964D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifySourceEntity"; using Fn = Fn_set_ModifySourceEntity; };
    ::System::Void set_ModifySourceEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYANYHPCHANGE_SET_MODIFYSOURCEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYANYHPCHANGE_SET_MODIFYSOURCEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityAnyHPChange) == 0x158, "AbilityAnyHPChange size mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_ModifySourceEntity_k_u_BackingField) == 0x18, "AbilityAnyHPChange.m_ModifySourceEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_ChangeParams_k_u_BackingField) == 0x20, "AbilityAnyHPChange.m_ChangeParams_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_EntityRuntimeID) == 0x138, "AbilityAnyHPChange.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_NegativeHPChangeValue) == 0x140, "AbilityAnyHPChange.m_NegativeHPChangeValue offset mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_ChangeValue) == 0x148, "AbilityAnyHPChange.m_ChangeValue offset mismatch");
static_assert(offsetof(AbilityAnyHPChange, m_OriginModifyValue) == 0x150, "AbilityAnyHPChange.m_OriginModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
