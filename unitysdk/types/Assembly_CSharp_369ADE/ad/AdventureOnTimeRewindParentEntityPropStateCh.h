#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F2D10)
#define RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_INIT_OFFSET UNITYSDK_OFFSET(0xF9F2BA0)
#define RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CLEAR_OFFSET UNITYSDK_OFFSET(0xF9F2BF0)
#define RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9F2C70)
#define RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9F2CC0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureOnTimeRewindParentEntityPropStateChangeEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F2D10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF9F2BA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF9F2BF0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9F2C70u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9F2CC0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureOnTimeRewindParentEntityPropStateChangeEnd_TypeDefinitionIndex = 59006u;
#pragma pack(push, 1)
class AdventureOnTimeRewindParentEntityPropStateChangeEnd : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AdventureOnTimeRewindParentEntityPropStateChangeEnd* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF9F2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AdventureOnTimeRewindParentEntityPropStateChangeEnd* Init(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureOnTimeRewindParentEntityPropStateChangeEnd* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF9F2BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9F2C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9F2CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREONTIMEREWINDPARENTENTITYPROPSTATECHANGEEND_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureOnTimeRewindParentEntityPropStateChangeEnd) == 0x20, "AdventureOnTimeRewindParentEntityPropStateChangeEnd size mismatch");
static_assert(offsetof(AdventureOnTimeRewindParentEntityPropStateChangeEnd, Entity) == 0x18, "AdventureOnTimeRewindParentEntityPropStateChangeEnd.Entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
