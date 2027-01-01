#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAC290)
#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xFBAC090)
#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET_2 UNITYSDK_OFFSET(0xFBAC120)
#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBAC1A0)
#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBAC1F0)
#define RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBAC240)

namespace RPG::GameCore {
namespace offsets {
struct LevelCharacterBreakStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59155u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackerEntity = 0x18u;
    static constexpr ::std::size_t kField_Entity = 0x20u;
    static constexpr ::std::size_t kField_IsRedStance = 0x28u;
    static constexpr ::std::size_t kField_IsBreak = 0x29u;
    static constexpr ::std::size_t kField_StanceDamageType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAC290u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBAC090u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0xFBAC120u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBAC1A0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBAC1F0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBAC240u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCharacterBreakStateChange_TypeDefinitionIndex = 59155u;
#pragma pack(push, 1)
class LevelCharacterBreakStateChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* AttackerEntity; // 0x18
    ::RPG::GameCore::GameEntity* Entity; // 0x20
    ::System::Boolean IsRedStance; // 0x28
    ::System::Boolean IsBreak; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::GameCore::AttackDamageType StanceDamageType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelCharacterBreakStateChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBAC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelCharacterBreakStateChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::RPG::GameCore::AttackDamageType a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCharacterBreakStateChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Init_2 = ::RPG::GameCore::LevelCharacterBreakStateChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0xFBAC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::RPG::GameCore::LevelCharacterBreakStateChange* Init_2(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::RPG::GameCore::AttackDamageType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCharacterBreakStateChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_INIT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBAC1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBAC1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBAC240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBREAKSTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCharacterBreakStateChange) == 0x30, "LevelCharacterBreakStateChange size mismatch");
static_assert(offsetof(LevelCharacterBreakStateChange, AttackerEntity) == 0x18, "LevelCharacterBreakStateChange.AttackerEntity offset mismatch");
static_assert(offsetof(LevelCharacterBreakStateChange, Entity) == 0x20, "LevelCharacterBreakStateChange.Entity offset mismatch");
static_assert(offsetof(LevelCharacterBreakStateChange, IsRedStance) == 0x28, "LevelCharacterBreakStateChange.IsRedStance offset mismatch");
static_assert(offsetof(LevelCharacterBreakStateChange, IsBreak) == 0x29, "LevelCharacterBreakStateChange.IsBreak offset mismatch");
static_assert(offsetof(LevelCharacterBreakStateChange, StanceDamageType) == 0x2C, "LevelCharacterBreakStateChange.StanceDamageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
