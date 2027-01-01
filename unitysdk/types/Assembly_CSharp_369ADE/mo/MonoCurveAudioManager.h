#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEAUDIOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB81B50)
#define RPG_CLIENT_MONOCURVEAUDIOMANAGER_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xEB812A0)
#define RPG_CLIENT_MONOCURVEAUDIOMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB815D0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveAudioManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71688u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_idle = 0x18u;
    static constexpr ::std::size_t kField_drivingStart = 0x20u;
    static constexpr ::std::size_t kField_drivingLoop = 0x28u;
    static constexpr ::std::size_t kField_drivingLoopStop = 0x30u;
    static constexpr ::std::size_t kField_drivingStop = 0x38u;
    static constexpr ::std::size_t kField_drivingArrived = 0x40u;
    static constexpr ::std::size_t kField_triggerLoadLogic = 0x48u;
    static constexpr ::std::size_t kField_triggerUnloadLogic = 0x50u;
    static constexpr ::std::size_t kField_switchConnection = 0x58u;
    static constexpr ::std::size_t kField_FHMBLOMADBP = 0x60u;
    static constexpr ::std::size_t kField_PGDIMEPKKHA = 0x68u;
    static constexpr ::std::size_t kField_GOCDAALEDMH = 0x70u;
    static constexpr ::std::size_t kField_NNJOKEDIHHF = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB81B50u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xEB812A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB815D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveAudioManager_TypeDefinitionIndex = 71688u;
#pragma pack(push, 1)
class MonoCurveAudioManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* idle; // 0x18
    ::System::String* drivingStart; // 0x20
    ::System::String* drivingLoop; // 0x28
    ::System::String* drivingLoopStop; // 0x30
    ::System::String* drivingStop; // 0x38
    ::System::String* drivingArrived; // 0x40
    ::System::String* triggerLoadLogic; // 0x48
    ::System::String* triggerUnloadLogic; // 0x50
    ::System::String* switchConnection; // 0x58
    ::Il2CppList<::System::String*>* FHMBLOMADBP; // 0x60
    ::RPG::GameCore::TriggerSound* PGDIMEPKKHA; // 0x68
    ::RPG::GameCore::TaskContext* GOCDAALEDMH; // 0x70
    ::GELIALJDFBL* NNJOKEDIHHF; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB81B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEAUDIOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEAUDIOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Void (*)(void*, ::RPG::Client::ECurveAudioType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xEB812A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Void PostEvent(::RPG::Client::ECurveAudioType a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEAUDIOMANAGER_POSTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveAudioType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEAUDIOMANAGER_POSTEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB815D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEAUDIOMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEAUDIOMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveAudioManager) == 0x80, "MonoCurveAudioManager size mismatch");
static_assert(offsetof(MonoCurveAudioManager, idle) == 0x18, "MonoCurveAudioManager.idle offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, drivingStart) == 0x20, "MonoCurveAudioManager.drivingStart offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, drivingLoop) == 0x28, "MonoCurveAudioManager.drivingLoop offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, drivingLoopStop) == 0x30, "MonoCurveAudioManager.drivingLoopStop offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, drivingStop) == 0x38, "MonoCurveAudioManager.drivingStop offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, drivingArrived) == 0x40, "MonoCurveAudioManager.drivingArrived offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, triggerLoadLogic) == 0x48, "MonoCurveAudioManager.triggerLoadLogic offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, triggerUnloadLogic) == 0x50, "MonoCurveAudioManager.triggerUnloadLogic offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, switchConnection) == 0x58, "MonoCurveAudioManager.switchConnection offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, FHMBLOMADBP) == 0x60, "MonoCurveAudioManager.FHMBLOMADBP offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, PGDIMEPKKHA) == 0x68, "MonoCurveAudioManager.PGDIMEPKKHA offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, GOCDAALEDMH) == 0x70, "MonoCurveAudioManager.GOCDAALEDMH offset mismatch");
static_assert(offsetof(MonoCurveAudioManager, NNJOKEDIHHF) == 0x78, "MonoCurveAudioManager.NNJOKEDIHHF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
