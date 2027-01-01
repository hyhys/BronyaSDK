#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF96A880)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF96A5A0)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF96A670)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF96A6C0)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETORIGINMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xF96A710)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96A760)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96A7B0)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETPOSITIVEHPCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96A800)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF96A850)
#define RPG_GAMECORE_ABILITYCURRENTHPCHANGE_SET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xF96A870)

namespace RPG::GameCore {
namespace offsets {
struct AbilityCurrentHPChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58913u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangeParams_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OriginModifyValue = 0x130u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x138u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x140u;
    static constexpr ::std::size_t kField_m_NegativeHPChangeValue = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF96A880u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF96A5A0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF96A670u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF96A6C0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetOriginModifyValue = 0xF96A710u;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF96A760u;
    static constexpr ::std::uintptr_t kRva_GetNegativeHPChangeValue = 0xF96A7B0u;
    static constexpr ::std::uintptr_t kRva_GetPositiveHPChangeValue = 0xF96A800u;
    static constexpr ::std::uintptr_t kRva_get_ChangeParams = 0xF96A850u;
    static constexpr ::std::uintptr_t kRva_set_ChangeParams = 0xF96A870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCurrentHPChange_TypeDefinitionIndex = 58913u;
#pragma pack(push, 1)
class AbilityCurrentHPChange : public ::CMPGEAFHHDC {
public:
    ::std::uint8_t m_ChangeParams_k_u_BackingField[0x118]; // 0x18 (opaque: CHMCAGBDPJH)
    ::RPG::GameCore::FixPoint m_OriginModifyValue; // 0x130
    ::System::UInt32 m_EntityRuntimeID; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x140
    ::RPG::GameCore::FixPoint m_NegativeHPChangeValue; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF96A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityCurrentHPChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF96A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityCurrentHPChange* Init(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::CHMCAGBDPJH a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCurrentHPChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF96A670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF96A6C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetOriginModifyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginModifyValue { static constexpr ::std::uintptr_t rva = 0xF96A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginModifyValue"; using Fn = Fn_GetOriginModifyValue; };
    ::RPG::GameCore::FixPoint GetOriginModifyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETORIGINMODIFYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETORIGINMODIFYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF96A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNegativeHPChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetNegativeHPChangeValue { static constexpr ::std::uintptr_t rva = 0xF96A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNegativeHPChangeValue"; using Fn = Fn_GetNegativeHPChangeValue; };
    ::RPG::GameCore::FixPoint GetNegativeHPChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETNEGATIVEHPCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPositiveHPChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetPositiveHPChangeValue { static constexpr ::std::uintptr_t rva = 0xF96A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositiveHPChangeValue"; using Fn = Fn_GetPositiveHPChangeValue; };
    ::RPG::GameCore::FixPoint GetPositiveHPChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETPOSITIVEHPCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GETPOSITIVEHPCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeParams = ::CHMCAGBDPJH (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF96A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeParams"; using Fn = Fn_get_ChangeParams; };
    ::CHMCAGBDPJH get_ChangeParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GET_CHANGEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CHMCAGBDPJH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_GET_CHANGEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeParams = ::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_set_ChangeParams { static constexpr ::std::uintptr_t rva = 0xF96A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeParams"; using Fn = Fn_set_ChangeParams; };
    ::System::Void set_ChangeParams(::CHMCAGBDPJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTHPCHANGE_SET_CHANGEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTHPCHANGE_SET_CHANGEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCurrentHPChange) == 0x150, "AbilityCurrentHPChange size mismatch");
static_assert(offsetof(AbilityCurrentHPChange, m_ChangeParams_k_u_BackingField) == 0x18, "AbilityCurrentHPChange.m_ChangeParams_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityCurrentHPChange, m_OriginModifyValue) == 0x130, "AbilityCurrentHPChange.m_OriginModifyValue offset mismatch");
static_assert(offsetof(AbilityCurrentHPChange, m_EntityRuntimeID) == 0x138, "AbilityCurrentHPChange.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AbilityCurrentHPChange, m_ChangeValue) == 0x140, "AbilityCurrentHPChange.m_ChangeValue offset mismatch");
static_assert(offsetof(AbilityCurrentHPChange, m_NegativeHPChangeValue) == 0x148, "AbilityCurrentHPChange.m_NegativeHPChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
