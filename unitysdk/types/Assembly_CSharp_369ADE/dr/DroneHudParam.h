#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_DRONEHUDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0ED160)

namespace RPG::Client::Prop {
namespace offsets {
struct DroneHudParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83201u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideConfig = 0x10u;
    static constexpr ::std::size_t kField_FuncID = 0x18u;
    static constexpr ::std::size_t kField_PuzzleID = 0x1Cu;
    static constexpr ::std::size_t kField_ShowBack = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0ED160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DroneHudParam_TypeDefinitionIndex = 83201u;
#pragma pack(push, 1)
class DroneHudParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::OverrideCustomDroneFuncBtn* OverrideConfig; // 0x10
    ::System::UInt32 FuncID; // 0x18
    ::System::UInt32 PuzzleID; // 0x1C
    ::System::Boolean ShowBack; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0ED160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONEHUDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONEHUDPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DroneHudParam) == 0x28, "DroneHudParam size mismatch");
static_assert(offsetof(DroneHudParam, OverrideConfig) == 0x10, "DroneHudParam.OverrideConfig offset mismatch");
static_assert(offsetof(DroneHudParam, FuncID) == 0x18, "DroneHudParam.FuncID offset mismatch");
static_assert(offsetof(DroneHudParam, PuzzleID) == 0x1C, "DroneHudParam.PuzzleID offset mismatch");
static_assert(offsetof(DroneHudParam, ShowBack) == 0x20, "DroneHudParam.ShowBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
