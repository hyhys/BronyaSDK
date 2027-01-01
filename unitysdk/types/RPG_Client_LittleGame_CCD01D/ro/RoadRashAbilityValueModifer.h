#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/ERoadRashGameAbilityValueModifyType.h"

#define RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA273E0)
#define RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1EA272E0)
#define RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EA27350)

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct RoadRashAbilityValueModifer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA273E0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1EA272E0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1EA27350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashAbilityValueModifer_TypeDefinitionIndex = 44524u;
#pragma pack(push, 1)
class RoadRashAbilityValueModifer : public ::Il2CppObject {
public:
    ::System::Int32 Priority; // 0x10
    ::RPG::Client::ERoadRashGameAbilityValueModifyType Type; // 0x14
    ::System::Single Value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA273E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1EA272E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NBHCPBBGAKA = ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1EA27350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYVALUEMODIFER_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashAbilityValueModifer) == 0x20, "RoadRashAbilityValueModifer size mismatch");
static_assert(offsetof(RoadRashAbilityValueModifer, Priority) == 0x10, "RoadRashAbilityValueModifer.Priority offset mismatch");
static_assert(offsetof(RoadRashAbilityValueModifer, Type) == 0x14, "RoadRashAbilityValueModifer.Type offset mismatch");
static_assert(offsetof(RoadRashAbilityValueModifer, Value) == 0x18, "RoadRashAbilityValueModifer.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
