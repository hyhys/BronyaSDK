#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETLOOPSCENECAMERASPEED_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB72460)
#define RPG_GAMECORE_SETLOOPSCENECAMERASPEED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB72430)
#define RPG_GAMECORE_SETLOOPSCENECAMERASPEED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB72470)

namespace RPG::GameCore {
namespace offsets {
struct SetLoopSceneCameraSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeed = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB72460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB72430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB72470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetLoopSceneCameraSpeed_TypeDefinitionIndex = 21414u;
#pragma pack(push, 1)
class SetLoopSceneCameraSpeed : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single MoveSpeed; // 0x18
    ::System::Single Duration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB72460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOOPSCENECAMERASPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOOPSCENECAMERASPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoopSceneCameraSpeed**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB72430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetLoopSceneCameraSpeed** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOOPSCENECAMERASPEED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoopSceneCameraSpeed**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOOPSCENECAMERASPEED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoopSceneCameraSpeed*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB72470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetLoopSceneCameraSpeed* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETLOOPSCENECAMERASPEED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetLoopSceneCameraSpeed*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETLOOPSCENECAMERASPEED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetLoopSceneCameraSpeed) == 0x20, "SetLoopSceneCameraSpeed size mismatch");
static_assert(offsetof(SetLoopSceneCameraSpeed, MoveSpeed) == 0x18, "SetLoopSceneCameraSpeed.MoveSpeed offset mismatch");
static_assert(offsetof(SetLoopSceneCameraSpeed, Duration) == 0x1C, "SetLoopSceneCameraSpeed.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
