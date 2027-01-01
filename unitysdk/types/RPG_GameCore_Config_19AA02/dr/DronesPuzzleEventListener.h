#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F9CF0)
#define RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6F9CC0)
#define RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6F9D00)

namespace RPG::GameCore {
namespace offsets {
struct DronesPuzzleEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21356u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeaveSafeAreaCallback = 0x18u;
    static constexpr ::std::size_t kField_LeaveMoveAreaCallback = 0x20u;
    static constexpr ::std::size_t kField_SwitchFPSCallback = 0x28u;
    static constexpr ::std::size_t kField_SwitchTPSCallback = 0x30u;
    static constexpr ::std::size_t kField_ChaseEnemyAddCallback = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F9CF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6F9CC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6F9D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleEventListener_TypeDefinitionIndex = 21356u;
#pragma pack(push, 1)
class DronesPuzzleEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LeaveSafeAreaCallback; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LeaveMoveAreaCallback; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SwitchFPSCallback; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SwitchTPSCallback; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ChaseEnemyAddCallback; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DronesPuzzleEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6F9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DronesPuzzleEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DronesPuzzleEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DronesPuzzleEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6F9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DronesPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DronesPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRONESPUZZLEEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleEventListener) == 0x40, "DronesPuzzleEventListener size mismatch");
static_assert(offsetof(DronesPuzzleEventListener, LeaveSafeAreaCallback) == 0x18, "DronesPuzzleEventListener.LeaveSafeAreaCallback offset mismatch");
static_assert(offsetof(DronesPuzzleEventListener, LeaveMoveAreaCallback) == 0x20, "DronesPuzzleEventListener.LeaveMoveAreaCallback offset mismatch");
static_assert(offsetof(DronesPuzzleEventListener, SwitchFPSCallback) == 0x28, "DronesPuzzleEventListener.SwitchFPSCallback offset mismatch");
static_assert(offsetof(DronesPuzzleEventListener, SwitchTPSCallback) == 0x30, "DronesPuzzleEventListener.SwitchTPSCallback offset mismatch");
static_assert(offsetof(DronesPuzzleEventListener, ChaseEnemyAddCallback) == 0x38, "DronesPuzzleEventListener.ChaseEnemyAddCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
