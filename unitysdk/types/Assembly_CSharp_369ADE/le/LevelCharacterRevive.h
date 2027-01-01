#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AliveState.h"

#define RPG_GAMECORE_LEVELCHARACTERREVIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD210)
#define RPG_GAMECORE_LEVELCHARACTERREVIVE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBAD220)
#define RPG_GAMECORE_LEVELCHARACTERREVIVE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBAD270)
#define RPG_GAMECORE_LEVELCHARACTERREVIVE_GET_ISFROMDEATH_OFFSET UNITYSDK_OFFSET(0xFBAD2C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelCharacterRevive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_FromState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD210u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBAD220u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBAD270u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFromDeath = 0xFBAD2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCharacterRevive_TypeDefinitionIndex = 59148u;
#pragma pack(push, 1)
class LevelCharacterRevive : public ::Il2CppObject {
public:
    ::NMNGHKMHDOK* Param; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::RPG::GameCore::AliveState FromState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, ::NMNGHKMHDOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, ::NMNGHKMHDOK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREVIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, ::NMNGHKMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREVIVE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBAD220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREVIVE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREVIVE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBAD270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREVIVE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREVIVE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFromDeath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFromDeath { static constexpr ::std::uintptr_t rva = 0xFBAD2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFromDeath"; using Fn = Fn_get_IsFromDeath; };
    ::System::Boolean get_IsFromDeath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERREVIVE_GET_ISFROMDEATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERREVIVE_GET_ISFROMDEATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCharacterRevive) == 0x28, "LevelCharacterRevive size mismatch");
static_assert(offsetof(LevelCharacterRevive, Param) == 0x10, "LevelCharacterRevive.Param offset mismatch");
static_assert(offsetof(LevelCharacterRevive, Entity) == 0x18, "LevelCharacterRevive.Entity offset mismatch");
static_assert(offsetof(LevelCharacterRevive, FromState) == 0x20, "LevelCharacterRevive.FromState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
