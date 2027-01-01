#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF970FF0)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF970CE0)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF970DB0)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF970E00)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPRATIO_OFFSET UNITYSDK_OFFSET(0xF970E50)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPVALUE_OFFSET UNITYSDK_OFFSET(0xF970EA0)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETHPCHANGE_OFFSET UNITYSDK_OFFSET(0xF970EF0)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF970F40)
#define RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETCHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF970F80)

namespace RPG::GameCore {
namespace offsets {
struct AbilityListenDirtyHPChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58921u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEntity = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeParams = 0x20u;
    static constexpr ::std::size_t kField_m_NewDirtyHp = 0x138u;
    static constexpr ::std::size_t kField_m_NewRatio = 0x140u;
    static constexpr ::std::size_t kField_m_HPChange = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF970FF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF970CE0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF970DB0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF970E00u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetNewDirtyHPRatio = 0xF970E50u;
    static constexpr ::std::uintptr_t kRva_GetNewDirtyHPValue = 0xF970EA0u;
    static constexpr ::std::uintptr_t kRva_GetHPChange = 0xF970EF0u;
    static constexpr ::std::uintptr_t kRva_GetTargetEntity = 0xF970F40u;
    static constexpr ::std::uintptr_t kRva_GetChangeParams = 0xF970F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityListenDirtyHPChange_TypeDefinitionIndex = 58921u;
#pragma pack(push, 1)
class AbilityListenDirtyHPChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_TargetEntity; // 0x18
    ::std::uint8_t m_ChangeParams[0x118]; // 0x20 (opaque: CHMCAGBDPJH)
    ::RPG::GameCore::FixPoint m_NewDirtyHp; // 0x138
    ::RPG::GameCore::FixPoint m_NewRatio; // 0x140
    ::RPG::GameCore::FixPoint m_HPChange; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF970FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityListenDirtyHPChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF970CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityListenDirtyHPChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::CHMCAGBDPJH a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityListenDirtyHPChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF970DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF970E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNewDirtyHPRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewDirtyHPRatio { static constexpr ::std::uintptr_t rva = 0xF970E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewDirtyHPRatio"; using Fn = Fn_GetNewDirtyHPRatio; };
    ::RPG::GameCore::FixPoint GetNewDirtyHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewDirtyHPValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewDirtyHPValue { static constexpr ::std::uintptr_t rva = 0xF970EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewDirtyHPValue"; using Fn = Fn_GetNewDirtyHPValue; };
    ::RPG::GameCore::FixPoint GetNewDirtyHPValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETNEWDIRTYHPVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHPChange = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetHPChange { static constexpr ::std::uintptr_t rva = 0xF970EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPChange"; using Fn = Fn_GetHPChange; };
    ::RPG::GameCore::FixPoint GetHPChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETHPCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETHPCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetEntity { static constexpr ::std::uintptr_t rva = 0xF970F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEntity"; using Fn = Fn_GetTargetEntity; };
    ::RPG::GameCore::GameEntity* GetTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETTARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETTARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeParams = ::CHMCAGBDPJH (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeParams { static constexpr ::std::uintptr_t rva = 0xF970F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeParams"; using Fn = Fn_GetChangeParams; };
    ::CHMCAGBDPJH GetChangeParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETCHANGEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CHMCAGBDPJH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLISTENDIRTYHPCHANGE_GETCHANGEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityListenDirtyHPChange) == 0x150, "AbilityListenDirtyHPChange size mismatch");
static_assert(offsetof(AbilityListenDirtyHPChange, m_TargetEntity) == 0x18, "AbilityListenDirtyHPChange.m_TargetEntity offset mismatch");
static_assert(offsetof(AbilityListenDirtyHPChange, m_ChangeParams) == 0x20, "AbilityListenDirtyHPChange.m_ChangeParams offset mismatch");
static_assert(offsetof(AbilityListenDirtyHPChange, m_NewDirtyHp) == 0x138, "AbilityListenDirtyHPChange.m_NewDirtyHp offset mismatch");
static_assert(offsetof(AbilityListenDirtyHPChange, m_NewRatio) == 0x140, "AbilityListenDirtyHPChange.m_NewRatio offset mismatch");
static_assert(offsetof(AbilityListenDirtyHPChange, m_HPChange) == 0x148, "AbilityListenDirtyHPChange.m_HPChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
