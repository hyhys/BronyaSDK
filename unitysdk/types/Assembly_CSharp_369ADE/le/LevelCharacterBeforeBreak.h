#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CTOR_OFFSET UNITYSDK_OFFSET(0xFBABF10)
#define RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_INIT_OFFSET UNITYSDK_OFFSET(0xFBABDB0)
#define RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBABE20)
#define RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBABE70)
#define RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBABEC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelCharacterBeforeBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59154u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_AttackerEntity = 0x20u;
    static constexpr ::std::size_t kField_IsRedStance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBABF10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBABDB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBABE20u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBABE70u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBABEC0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCharacterBeforeBreak_TypeDefinitionIndex = 59154u;
#pragma pack(push, 1)
class LevelCharacterBeforeBreak : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::RPG::GameCore::GameEntity* AttackerEntity; // 0x20
    ::System::Boolean IsRedStance; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBABF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelCharacterBeforeBreak* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBABDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelCharacterBeforeBreak* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCharacterBeforeBreak* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBABE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBABE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBABEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHARACTERBEFOREBREAK_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCharacterBeforeBreak) == 0x30, "LevelCharacterBeforeBreak size mismatch");
static_assert(offsetof(LevelCharacterBeforeBreak, Entity) == 0x18, "LevelCharacterBeforeBreak.Entity offset mismatch");
static_assert(offsetof(LevelCharacterBeforeBreak, AttackerEntity) == 0x20, "LevelCharacterBeforeBreak.AttackerEntity offset mismatch");
static_assert(offsetof(LevelCharacterBeforeBreak, IsRedStance) == 0x28, "LevelCharacterBeforeBreak.IsRedStance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
