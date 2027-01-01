#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF96AB10)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF96A890)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF96A950)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF96A9A0)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF96A9F0)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96AA40)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETRAWCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96AA90)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF96AAE0)
#define RPG_GAMECORE_ABILITYCURRENTSPCHANGE_SET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF96AB00)

namespace RPG::GameCore {
namespace offsets {
struct AbilityCurrentSPChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58915u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangeParams_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RawChangeValue = 0x130u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x138u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF96AB10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF96A890u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF96A950u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF96A9A0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF96A9F0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF96AA40u;
    static constexpr ::std::uintptr_t kRva_GetRawChangeValue = 0xF96AA90u;
    static constexpr ::std::uintptr_t kRva_get_ChangeParams = 0xF96AAE0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeParams = 0xF96AB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCurrentSPChange_TypeDefinitionIndex = 58915u;
#pragma pack(push, 1)
class AbilityCurrentSPChange : public ::CMPGEAFHHDC {
public:
    ::std::uint8_t m_ChangeParams_k_u_BackingField[0x118]; // 0x18 (opaque: CHMCAGBDPJH)
    ::RPG::GameCore::FixPoint m_RawChangeValue; // 0x130
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x138
    ::System::UInt32 m_EntityRuntimeID; // 0x140
    ::std::uint8_t _tail_pad_0x144[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF96AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityCurrentSPChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF96A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityCurrentSPChange* Init(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::CHMCAGBDPJH a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCurrentSPChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF96A950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF96A9A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF96A9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF96AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawChangeValue { static constexpr ::std::uintptr_t rva = 0xF96AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawChangeValue"; using Fn = Fn_GetRawChangeValue; };
    ::RPG::GameCore::FixPoint GetRawChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETRAWCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GETRAWCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeParams = ::CHMCAGBDPJH (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF96AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeParams"; using Fn = Fn_get_ChangeParams; };
    ::CHMCAGBDPJH get_ChangeParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GET_CHANGEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CHMCAGBDPJH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_GET_CHANGEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeParams = ::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_set_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF96AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeParams"; using Fn = Fn_set_ChangeParams; };
    ::System::Void set_ChangeParams(::CHMCAGBDPJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSPCHANGE_SET_CHANGEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSPCHANGE_SET_CHANGEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCurrentSPChange) == 0x148, "AbilityCurrentSPChange size mismatch");
static_assert(offsetof(AbilityCurrentSPChange, m_ChangeParams_k_u_BackingField) == 0x18, "AbilityCurrentSPChange.m_ChangeParams_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityCurrentSPChange, m_RawChangeValue) == 0x130, "AbilityCurrentSPChange.m_RawChangeValue offset mismatch");
static_assert(offsetof(AbilityCurrentSPChange, m_ChangeValue) == 0x138, "AbilityCurrentSPChange.m_ChangeValue offset mismatch");
static_assert(offsetof(AbilityCurrentSPChange, m_EntityRuntimeID) == 0x140, "AbilityCurrentSPChange.m_EntityRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
