#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopScene__LoginSceneState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoopSceneMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPSCENE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FBD60)
#define RPG_CLIENT_LOOPSCENE_INIT_OFFSET UNITYSDK_OFFSET(0xE8FA2D0)
#define RPG_CLIENT_LOOPSCENE_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xE8FA800)
#define RPG_CLIENT_LOOPSCENE_ADDATTACHMOVEOBJECT_OFFSET UNITYSDK_OFFSET(0xE8FA970)
#define RPG_CLIENT_LOOPSCENE_FINDMOVEOBJECT_OFFSET UNITYSDK_OFFSET(0xE8FAA50)
#define RPG_CLIENT_LOOPSCENE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8FABA0)
#define RPG_CLIENT_LOOPSCENE_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8FAFA0)
#define RPG_CLIENT_LOOPSCENE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8FB010)
#define RPG_CLIENT_LOOPSCENE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE8FB0D0)
#define RPG_CLIENT_LOOPSCENE_LAJIKFMMOIN_OFFSET UNITYSDK_OFFSET(0xE8FB180)
#define RPG_CLIENT_LOOPSCENE_OPLNFDGOIGO_OFFSET UNITYSDK_OFFSET(0xE8FB7F0)
#define RPG_CLIENT_LOOPSCENE_BLCOGFNGAPH_OFFSET UNITYSDK_OFFSET(0xE8FB1D0)
#define RPG_CLIENT_LOOPSCENE_NAHKLJMAAMF_OFFSET UNITYSDK_OFFSET(0xE8FB220)
#define RPG_CLIENT_LOOPSCENE_IOCLEGCLOPH_OFFSET UNITYSDK_OFFSET(0xE8FB400)
#define RPG_CLIENT_LOOPSCENE_AAIBIHJHDMM_OFFSET UNITYSDK_OFFSET(0xE8FB8B0)
#define RPG_CLIENT_LOOPSCENE_DGFPGHDBHEO_OFFSET UNITYSDK_OFFSET(0xE8FB860)
#define RPG_CLIENT_LOOPSCENE_KPEEIACDGJJ_OFFSET UNITYSDK_OFFSET(0xE8FB080)

namespace RPG::Client {
namespace offsets {
struct LoopScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72022u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurState = 0x18u;
    static constexpr ::std::size_t kField_SceneObj = 0x20u;
    static constexpr ::std::size_t kField_MoveObjs = 0x28u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x30u;
    static constexpr ::std::size_t kField_StopMoveSpeed = 0x34u;
    static constexpr ::std::size_t kField_SceneSize = 0x38u;
    static constexpr ::std::size_t kField_SceneLength = 0x3Cu;
    static constexpr ::std::size_t kField_MaxRollbackLen = 0x40u;
    static constexpr ::std::size_t kField_CameraDir = 0x44u;
    static constexpr ::std::size_t kField_LoopMode = 0x50u;
    static constexpr ::std::size_t kField_TestMode = 0x54u;
    static constexpr ::std::size_t kField_KENILPHIGEO = 0x58u;
    static constexpr ::std::size_t kField_GONFDFDGNEH = 0x5Cu;
    static constexpr ::std::size_t kField_GGEDBNJDJNN = 0x60u;
    static constexpr ::std::size_t kField_KNNAHKABMFG = 0x68u;
    static constexpr ::std::size_t kField_CLCGGPNDELG = 0x70u;
    static constexpr ::std::size_t kField_ILPDLGIJMNN = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FBD60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8FA2D0u;
    static constexpr ::std::uintptr_t kRva_ResetCamera = 0xE8FA800u;
    static constexpr ::std::uintptr_t kRva_AddAttachMoveObject = 0xE8FA970u;
    static constexpr ::std::uintptr_t kRva_FindMoveObject = 0xE8FAA50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8FABA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8FAFA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8FB010u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE8FB0D0u;
    static constexpr ::std::uintptr_t kRva_LAJIKFMMOIN = 0xE8FB180u;
    static constexpr ::std::uintptr_t kRva_OPLNFDGOIGO = 0xE8FB7F0u;
    static constexpr ::std::uintptr_t kRva_BLCOGFNGAPH = 0xE8FB1D0u;
    static constexpr ::std::uintptr_t kRva_NAHKLJMAAMF = 0xE8FB220u;
    static constexpr ::std::uintptr_t kRva_IOCLEGCLOPH = 0xE8FB400u;
    static constexpr ::std::uintptr_t kRva_AAIBIHJHDMM = 0xE8FB8B0u;
    static constexpr ::std::uintptr_t kRva_DGFPGHDBHEO = 0xE8FB860u;
    static constexpr ::std::uintptr_t kRva_KPEEIACDGJJ = 0xE8FB080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopScene_TypeDefinitionIndex = 72022u;
#pragma pack(push, 1)
class LoopScene : public ::UnityEngine::MonoBehaviour {
public:
    using LoginSceneState = ::RPG::Client::LoopScene__LoginSceneState;
    ::RPG::Client::LoopScene__LoginSceneState CurState; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* SceneObj; // 0x20
    ::Il2CppList<::RPG::Client::AttachMoveObject*>* MoveObjs; // 0x28
    ::System::Single MoveSpeed; // 0x30
    ::System::Single StopMoveSpeed; // 0x34
    ::System::Int32 SceneSize; // 0x38
    ::System::Single SceneLength; // 0x3C
    ::System::Single MaxRollbackLen; // 0x40
    ::UnityEngine::Vector3 CameraDir; // 0x44
    ::RPG::GameCore::LoopSceneMode LoopMode; // 0x50
    ::System::Boolean TestMode; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single KENILPHIGEO; // 0x58
    ::System::Int32 GONFDFDGNEH; // 0x5C
    ::System::Single GGEDBNJDJNN; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* KNNAHKABMFG; // 0x68
    ::Il2CppDictionary<::System::String*, ::RPG::Client::LoopSceneMoveObject*>* CLCGGPNDELG; // 0x70
    ::UnityEngine::Transform* ILPDLGIJMNN; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::LoopSceneMode, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8FA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::LoopSceneMode a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LoopSceneMode, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ResetCamera = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetCamera { static constexpr ::std::uintptr_t rva = 0xE8FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCamera"; using Fn = Fn_ResetCamera; };
    ::System::Void ResetCamera(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_RESETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_RESETCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAttachMoveObject = ::System::Void (*)(void*, ::RPG::Client::AttachMoveObject*, const ::MethodInfo*);
    struct Hook_AddAttachMoveObject { static constexpr ::std::uintptr_t rva = 0xE8FA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttachMoveObject"; using Fn = Fn_AddAttachMoveObject; };
    ::System::Void AddAttachMoveObject(::RPG::Client::AttachMoveObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_ADDATTACHMOVEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachMoveObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_ADDATTACHMOVEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMoveObject = ::RPG::Client::LoopSceneMoveObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindMoveObject { static constexpr ::std::uintptr_t rva = 0xE8FAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMoveObject"; using Fn = Fn_FindMoveObject; };
    ::RPG::Client::LoopSceneMoveObject* FindMoveObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_FINDMOVEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopSceneMoveObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_FINDMOVEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8FABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8FAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8FB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE8FB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAJIKFMMOIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAJIKFMMOIN { static constexpr ::std::uintptr_t rva = 0xE8FB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJIKFMMOIN"; using Fn = Fn_LAJIKFMMOIN; };
    ::System::Void LAJIKFMMOIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_LAJIKFMMOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_LAJIKFMMOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPLNFDGOIGO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OPLNFDGOIGO { static constexpr ::std::uintptr_t rva = 0xE8FB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLNFDGOIGO"; using Fn = Fn_OPLNFDGOIGO; };
    ::System::Void OPLNFDGOIGO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_OPLNFDGOIGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_OPLNFDGOIGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLCOGFNGAPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLCOGFNGAPH { static constexpr ::std::uintptr_t rva = 0xE8FB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCOGFNGAPH"; using Fn = Fn_BLCOGFNGAPH; };
    ::System::Void BLCOGFNGAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_BLCOGFNGAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_BLCOGFNGAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAHKLJMAAMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAHKLJMAAMF { static constexpr ::std::uintptr_t rva = 0xE8FB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHKLJMAAMF"; using Fn = Fn_NAHKLJMAAMF; };
    ::System::Void NAHKLJMAAMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_NAHKLJMAAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_NAHKLJMAAMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCLEGCLOPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IOCLEGCLOPH { static constexpr ::std::uintptr_t rva = 0xE8FB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCLEGCLOPH"; using Fn = Fn_IOCLEGCLOPH; };
    ::System::Void IOCLEGCLOPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_IOCLEGCLOPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_IOCLEGCLOPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAIBIHJHDMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAIBIHJHDMM { static constexpr ::std::uintptr_t rva = 0xE8FB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIBIHJHDMM"; using Fn = Fn_AAIBIHJHDMM; };
    ::System::Void AAIBIHJHDMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_AAIBIHJHDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_AAIBIHJHDMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFPGHDBHEO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFPGHDBHEO { static constexpr ::std::uintptr_t rva = 0xE8FB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFPGHDBHEO"; using Fn = Fn_DGFPGHDBHEO; };
    ::System::Single DGFPGHDBHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_DGFPGHDBHEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_DGFPGHDBHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPEEIACDGJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPEEIACDGJJ { static constexpr ::std::uintptr_t rva = 0xE8FB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEEIACDGJJ"; using Fn = Fn_KPEEIACDGJJ; };
    ::System::Void KPEEIACDGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENE_KPEEIACDGJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENE_KPEEIACDGJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopScene) == 0x80, "LoopScene size mismatch");
static_assert(offsetof(LoopScene, CurState) == 0x18, "LoopScene.CurState offset mismatch");
static_assert(offsetof(LoopScene, SceneObj) == 0x20, "LoopScene.SceneObj offset mismatch");
static_assert(offsetof(LoopScene, MoveObjs) == 0x28, "LoopScene.MoveObjs offset mismatch");
static_assert(offsetof(LoopScene, MoveSpeed) == 0x30, "LoopScene.MoveSpeed offset mismatch");
static_assert(offsetof(LoopScene, StopMoveSpeed) == 0x34, "LoopScene.StopMoveSpeed offset mismatch");
static_assert(offsetof(LoopScene, SceneSize) == 0x38, "LoopScene.SceneSize offset mismatch");
static_assert(offsetof(LoopScene, SceneLength) == 0x3C, "LoopScene.SceneLength offset mismatch");
static_assert(offsetof(LoopScene, MaxRollbackLen) == 0x40, "LoopScene.MaxRollbackLen offset mismatch");
static_assert(offsetof(LoopScene, CameraDir) == 0x44, "LoopScene.CameraDir offset mismatch");
static_assert(offsetof(LoopScene, LoopMode) == 0x50, "LoopScene.LoopMode offset mismatch");
static_assert(offsetof(LoopScene, TestMode) == 0x54, "LoopScene.TestMode offset mismatch");
static_assert(offsetof(LoopScene, KENILPHIGEO) == 0x58, "LoopScene.KENILPHIGEO offset mismatch");
static_assert(offsetof(LoopScene, GONFDFDGNEH) == 0x5C, "LoopScene.GONFDFDGNEH offset mismatch");
static_assert(offsetof(LoopScene, GGEDBNJDJNN) == 0x60, "LoopScene.GGEDBNJDJNN offset mismatch");
static_assert(offsetof(LoopScene, KNNAHKABMFG) == 0x68, "LoopScene.KNNAHKABMFG offset mismatch");
static_assert(offsetof(LoopScene, CLCGGPNDELG) == 0x70, "LoopScene.CLCGGPNDELG offset mismatch");
static_assert(offsetof(LoopScene, ILPDLGIJMNN) == 0x78, "LoopScene.ILPDLGIJMNN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
