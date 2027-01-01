#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3AE60)
#define RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA3AE10)

namespace RPG::GameCore {
namespace offsets {
struct BattleFateHouguRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58433u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeBuffAbilityCache = 0x10u;
    static constexpr ::std::size_t kField_ConfigID = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3AE60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA3AE10u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleFateHouguRuntime_TypeDefinitionIndex = 58433u;
#pragma pack(push, 1)
class BattleFateHouguRuntime : public ::Il2CppObject {
public:
    ::FABMDCOFHCG* MazeBuffAbilityCache; // 0x10
    ::System::UInt32 ConfigID; // 0x18
    ::System::UInt32 Count; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA3AE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFATEHOUGURUNTIME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleFateHouguRuntime) == 0x20, "BattleFateHouguRuntime size mismatch");
static_assert(offsetof(BattleFateHouguRuntime, MazeBuffAbilityCache) == 0x10, "BattleFateHouguRuntime.MazeBuffAbilityCache offset mismatch");
static_assert(offsetof(BattleFateHouguRuntime, ConfigID) == 0x18, "BattleFateHouguRuntime.ConfigID offset mismatch");
static_assert(offsetof(BattleFateHouguRuntime, Count) == 0x1C, "BattleFateHouguRuntime.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
