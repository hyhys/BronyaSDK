#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELRESISTMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBEDE0)
#define RPG_GAMECORE_LEVELRESISTMODIFIER_INIT_OFFSET UNITYSDK_OFFSET(0xFBBECD0)
#define RPG_GAMECORE_LEVELRESISTMODIFIER_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBED40)
#define RPG_GAMECORE_LEVELRESISTMODIFIER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBED90)

namespace RPG::GameCore {
namespace offsets {
struct LevelResistModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59132u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Taker = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_Caster = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBEDE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBBECD0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBED40u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBED90u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelResistModifier_TypeDefinitionIndex = 59132u;
#pragma pack(push, 1)
class LevelResistModifier : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* Taker; // 0x18
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::GameEntity* Caster; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELRESISTMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELRESISTMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelResistModifier* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBBECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelResistModifier* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELRESISTMODIFIER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelResistModifier* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELRESISTMODIFIER_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBED40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELRESISTMODIFIER_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELRESISTMODIFIER_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBED90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELRESISTMODIFIER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELRESISTMODIFIER_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelResistModifier) == 0x30, "LevelResistModifier size mismatch");
static_assert(offsetof(LevelResistModifier, Taker) == 0x18, "LevelResistModifier.Taker offset mismatch");
static_assert(offsetof(LevelResistModifier, ModifierName) == 0x20, "LevelResistModifier.ModifierName offset mismatch");
static_assert(offsetof(LevelResistModifier, Caster) == 0x28, "LevelResistModifier.Caster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
