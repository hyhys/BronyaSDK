#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELACTIONCOUNTDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5B0F0)
#define RPG_GAMECORE_LEVELACTIONCOUNTDOWN_INIT_OFFSET UNITYSDK_OFFSET(0xFB5AFF0)
#define RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB5B050)
#define RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFB5B0A0)

namespace RPG::GameCore {
namespace offsets {
struct LevelActionCountDown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59172u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerEntity = 0x18u;
    static constexpr ::std::size_t kField_RemainingCount = 0x20u;
    static constexpr ::std::size_t kField_InitialCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5B0F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFB5AFF0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFB5B050u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFB5B0A0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelActionCountDown_TypeDefinitionIndex = 59172u;
#pragma pack(push, 1)
class LevelActionCountDown : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* TriggerEntity; // 0x18
    ::System::Int32 RemainingCount; // 0x20
    ::System::Int32 InitialCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELACTIONCOUNTDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELACTIONCOUNTDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelActionCountDown* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFB5AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelActionCountDown* Init(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELACTIONCOUNTDOWN_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelActionCountDown* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELACTIONCOUNTDOWN_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB5B050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFB5B0A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELACTIONCOUNTDOWN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelActionCountDown) == 0x28, "LevelActionCountDown size mismatch");
static_assert(offsetof(LevelActionCountDown, TriggerEntity) == 0x18, "LevelActionCountDown.TriggerEntity offset mismatch");
static_assert(offsetof(LevelActionCountDown, RemainingCount) == 0x20, "LevelActionCountDown.RemainingCount offset mismatch");
static_assert(offsetof(LevelActionCountDown, InitialCount) == 0x24, "LevelActionCountDown.InitialCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
