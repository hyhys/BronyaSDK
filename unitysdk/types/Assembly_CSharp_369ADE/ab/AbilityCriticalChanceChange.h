#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF96A590)
#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF96A3B0)
#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF96A450)
#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF96A4A0)
#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF96A4F0)
#define RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96A540)

namespace RPG::GameCore {
namespace offsets {
struct AbilityCriticalChanceChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58922u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeParams = 0x18u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x130u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF96A590u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF96A3B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF96A450u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF96A4A0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF96A4F0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF96A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCriticalChanceChange_TypeDefinitionIndex = 58922u;
#pragma pack(push, 1)
class AbilityCriticalChanceChange : public ::CMPGEAFHHDC {
public:
    ::std::uint8_t ChangeParams[0x118]; // 0x18 (opaque: CHMCAGBDPJH)
    ::System::UInt32 m_EntityRuntimeID; // 0x130
    ::std::uint8_t _pad_0x134[0x4];
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF96A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityCriticalChanceChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF96A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityCriticalChanceChange* Init(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::CHMCAGBDPJH a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCriticalChanceChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF96A450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF96A4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF96A4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF96A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCRITICALCHANCECHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCriticalChanceChange) == 0x140, "AbilityCriticalChanceChange size mismatch");
static_assert(offsetof(AbilityCriticalChanceChange, ChangeParams) == 0x18, "AbilityCriticalChanceChange.ChangeParams offset mismatch");
static_assert(offsetof(AbilityCriticalChanceChange, m_EntityRuntimeID) == 0x130, "AbilityCriticalChanceChange.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AbilityCriticalChanceChange, m_ChangeValue) == 0x138, "AbilityCriticalChanceChange.m_ChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
