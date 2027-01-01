#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELBEFOREADDMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAB9E0)
#define RPG_GAMECORE_LEVELBEFOREADDMODIFIER_INIT_OFFSET UNITYSDK_OFFSET(0xFBAB7D0)
#define RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBAB940)
#define RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBAB990)

namespace RPG::GameCore {
namespace offsets {
struct LevelBeforeAddModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59128u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierConfig = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_Caster = 0x28u;
    static constexpr ::std::size_t kField_ChangeParams = 0x30u;
    static constexpr ::std::size_t kField_AbilityName = 0x148u;
    static constexpr ::std::size_t kField_Receiver = 0x150u;
    static constexpr ::std::size_t kField_BaseChance = 0x158u;
    static constexpr ::std::size_t kField_Chance = 0x160u;
    static constexpr ::std::size_t kField_LifeTime = 0x168u;
    static constexpr ::std::size_t kField_DisableFloatingMessage = 0x16Cu;
    static constexpr ::std::size_t kField_IsSuccess = 0x16Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAB9E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBAB7D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBAB940u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBAB990u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelBeforeAddModifier_TypeDefinitionIndex = 59128u;
#pragma pack(push, 1)
class LevelBeforeAddModifier : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::TurnBasedModifierConfig* ModifierConfig; // 0x18
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::GameEntity* Caster; // 0x28
    ::std::uint8_t ChangeParams[0x118]; // 0x30 (opaque: CHMCAGBDPJH)
    ::System::String* AbilityName; // 0x148
    ::RPG::GameCore::GameEntity* Receiver; // 0x150
    ::RPG::GameCore::FixPoint BaseChance; // 0x158
    ::RPG::GameCore::FixPoint Chance; // 0x160
    ::System::Int32 LifeTime; // 0x168
    ::System::Boolean DisableFloatingMessage; // 0x16C
    ::System::Boolean IsSuccess; // 0x16D
    ::std::uint8_t _tail_pad_0x16E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFOREADDMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFOREADDMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelBeforeAddModifier* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierConfig*, ::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Int32, ::CHMCAGBDPJH, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBAB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelBeforeAddModifier* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TurnBasedModifierConfig* a3, ::System::String* a4, ::System::String* a5, ::RPG::GameCore::FixPoint a6, ::RPG::GameCore::FixPoint a7, ::System::Boolean a8, ::System::Int32 a9, ::CHMCAGBDPJH a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFOREADDMODIFIER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelBeforeAddModifier* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierConfig*, ::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Int32, ::CHMCAGBDPJH, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFOREADDMODIFIER_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBAB940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBAB990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFOREADDMODIFIER_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelBeforeAddModifier) == 0x170, "LevelBeforeAddModifier size mismatch");
static_assert(offsetof(LevelBeforeAddModifier, ModifierConfig) == 0x18, "LevelBeforeAddModifier.ModifierConfig offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, ModifierName) == 0x20, "LevelBeforeAddModifier.ModifierName offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, Caster) == 0x28, "LevelBeforeAddModifier.Caster offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, ChangeParams) == 0x30, "LevelBeforeAddModifier.ChangeParams offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, AbilityName) == 0x148, "LevelBeforeAddModifier.AbilityName offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, Receiver) == 0x150, "LevelBeforeAddModifier.Receiver offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, BaseChance) == 0x158, "LevelBeforeAddModifier.BaseChance offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, Chance) == 0x160, "LevelBeforeAddModifier.Chance offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, LifeTime) == 0x168, "LevelBeforeAddModifier.LifeTime offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, DisableFloatingMessage) == 0x16C, "LevelBeforeAddModifier.DisableFloatingMessage offset mismatch");
static_assert(offsetof(LevelBeforeAddModifier, IsSuccess) == 0x16D, "LevelBeforeAddModifier.IsSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
