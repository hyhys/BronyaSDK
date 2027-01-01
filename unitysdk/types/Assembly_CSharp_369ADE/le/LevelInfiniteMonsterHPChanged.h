#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBCB50)
#define RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBCAB0)
#define RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBCB00)

namespace RPG::GameCore {
namespace offsets {
struct LevelInfiniteMonsterHPChanged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterEntity = 0x10u;
    static constexpr ::std::size_t kField_IsMonsterOfWave = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBCB50u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBCAB0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBCB00u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelInfiniteMonsterHPChanged_TypeDefinitionIndex = 59090u;
#pragma pack(push, 1)
class LevelInfiniteMonsterHPChanged : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MonsterEntity; // 0x10
    ::System::Boolean IsMonsterOfWave; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBCAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBCB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELINFINITEMONSTERHPCHANGED_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelInfiniteMonsterHPChanged) == 0x20, "LevelInfiniteMonsterHPChanged size mismatch");
static_assert(offsetof(LevelInfiniteMonsterHPChanged, MonsterEntity) == 0x10, "LevelInfiniteMonsterHPChanged.MonsterEntity offset mismatch");
static_assert(offsetof(LevelInfiniteMonsterHPChanged, IsMonsterOfWave) == 0x18, "LevelInfiniteMonsterHPChanged.IsMonsterOfWave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
