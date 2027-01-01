#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoopSceneMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRIGGERLOOPSCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD12250)
#define RPG_GAMECORE_TRIGGERLOOPSCENE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD12200)
#define RPG_GAMECORE_TRIGGERLOOPSCENE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD12280)

namespace RPG::GameCore {
namespace offsets {
struct TriggerLoopScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21412u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoopMode = 0x18u;
    static constexpr ::std::size_t kField_PositionOffset = 0x1Cu;
    static constexpr ::std::size_t kField_ModelPath = 0x28u;
    static constexpr ::std::size_t kField_CameraPositionOffset = 0x30u;
    static constexpr ::std::size_t kField_CameraDirection = 0x3Cu;
    static constexpr ::std::size_t kField_CameraRotationOffset = 0x48u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x54u;
    static constexpr ::std::size_t kField_SceneSize = 0x58u;
    static constexpr ::std::size_t kField_SceneLength = 0x5Cu;
    static constexpr ::std::size_t kField_MaxRollbackLength = 0x60u;
    static constexpr ::std::size_t kField_MoveObjects = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD12250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD12200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD12280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerLoopScene_TypeDefinitionIndex = 21412u;
#pragma pack(push, 1)
class TriggerLoopScene : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LoopSceneMode LoopMode; // 0x18
    ::RPG::MVector3 PositionOffset; // 0x1C
    ::System::String* ModelPath; // 0x28
    ::RPG::MVector3 CameraPositionOffset; // 0x30
    ::RPG::MVector3 CameraDirection; // 0x3C
    ::RPG::MVector3 CameraRotationOffset; // 0x48
    ::System::Single MoveSpeed; // 0x54
    ::System::UInt32 SceneSize; // 0x58
    ::System::Single SceneLength; // 0x5C
    ::System::Single MaxRollbackLength; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppArray<::RPG::GameCore::LoopMoveObject*>* MoveObjects; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD12250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLOOPSCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLOOPSCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLoopScene**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD12200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerLoopScene** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLOOPSCENE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLoopScene**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLOOPSCENE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLoopScene*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD12280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerLoopScene* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLOOPSCENE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLoopScene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLOOPSCENE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerLoopScene) == 0x70, "TriggerLoopScene size mismatch");
static_assert(offsetof(TriggerLoopScene, LoopMode) == 0x18, "TriggerLoopScene.LoopMode offset mismatch");
static_assert(offsetof(TriggerLoopScene, PositionOffset) == 0x1C, "TriggerLoopScene.PositionOffset offset mismatch");
static_assert(offsetof(TriggerLoopScene, ModelPath) == 0x28, "TriggerLoopScene.ModelPath offset mismatch");
static_assert(offsetof(TriggerLoopScene, CameraPositionOffset) == 0x30, "TriggerLoopScene.CameraPositionOffset offset mismatch");
static_assert(offsetof(TriggerLoopScene, CameraDirection) == 0x3C, "TriggerLoopScene.CameraDirection offset mismatch");
static_assert(offsetof(TriggerLoopScene, CameraRotationOffset) == 0x48, "TriggerLoopScene.CameraRotationOffset offset mismatch");
static_assert(offsetof(TriggerLoopScene, MoveSpeed) == 0x54, "TriggerLoopScene.MoveSpeed offset mismatch");
static_assert(offsetof(TriggerLoopScene, SceneSize) == 0x58, "TriggerLoopScene.SceneSize offset mismatch");
static_assert(offsetof(TriggerLoopScene, SceneLength) == 0x5C, "TriggerLoopScene.SceneLength offset mismatch");
static_assert(offsetof(TriggerLoopScene, MaxRollbackLength) == 0x60, "TriggerLoopScene.MaxRollbackLength offset mismatch");
static_assert(offsetof(TriggerLoopScene, MoveObjects) == 0x68, "TriggerLoopScene.MoveObjects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
