#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FBFC0)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_INIT_OFFSET UNITYSDK_OFFSET(0xE8FBE70)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_ROLLBACK_OFFSET UNITYSDK_OFFSET(0xE8FBCA0)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_MOVE_OFFSET UNITYSDK_OFFSET(0xE8FBBA0)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xE8FBF20)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERLOOPSCENE_OFFSET UNITYSDK_OFFSET(0xE8FBF70)
#define RPG_CLIENT_LOOPSCENEMOVEOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8FAF60)

namespace RPG::Client {
namespace offsets {
struct LoopSceneMoveObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72024u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveDir = 0x18u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x24u;
    static constexpr ::std::size_t kField_Delay = 0x28u;
    static constexpr ::std::size_t kField_BNBDECPAGPP = 0x2Cu;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerLoopSceneRef = 0x38u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FBFC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8FBE70u;
    static constexpr ::std::uintptr_t kRva_Rollback = 0xE8FBCA0u;
    static constexpr ::std::uintptr_t kRva_Move = 0xE8FBBA0u;
    static constexpr ::std::uintptr_t kRva_SetOwnerEntity = 0xE8FBF20u;
    static constexpr ::std::uintptr_t kRva_SetOwnerLoopScene = 0xE8FBF70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8FAF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopSceneMoveObject_TypeDefinitionIndex = 72024u;
#pragma pack(push, 1)
class LoopSceneMoveObject : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 MoveDir; // 0x18
    ::System::Single MoveSpeed; // 0x24
    ::System::Single Delay; // 0x28
    ::System::Single BNBDECPAGPP; // 0x2C
    ::System::Single NPINECOCALC; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::LoopScene* m_OwnerLoopSceneRef; // 0x38
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8FBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Rollback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rollback { static constexpr ::std::uintptr_t rva = 0xE8FBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rollback"; using Fn = Fn_Rollback; };
    ::System::Void Rollback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_ROLLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_ROLLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xE8FBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_MOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xE8FBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerEntity"; using Fn = Fn_SetOwnerEntity; };
    ::System::Void SetOwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOwnerLoopScene = ::System::Void (*)(void*, ::RPG::Client::LoopScene*, const ::MethodInfo*);
    struct Hook_SetOwnerLoopScene { static constexpr ::std::uintptr_t rva = 0xE8FBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerLoopScene"; using Fn = Fn_SetOwnerLoopScene; };
    ::System::Void SetOwnerLoopScene(::RPG::Client::LoopScene* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERLOOPSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopScene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_SETOWNERLOOPSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8FAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPSCENEMOVEOBJECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPSCENEMOVEOBJECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopSceneMoveObject) == 0x48, "LoopSceneMoveObject size mismatch");
static_assert(offsetof(LoopSceneMoveObject, MoveDir) == 0x18, "LoopSceneMoveObject.MoveDir offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, MoveSpeed) == 0x24, "LoopSceneMoveObject.MoveSpeed offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, Delay) == 0x28, "LoopSceneMoveObject.Delay offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, BNBDECPAGPP) == 0x2C, "LoopSceneMoveObject.BNBDECPAGPP offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, NPINECOCALC) == 0x30, "LoopSceneMoveObject.NPINECOCALC offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, m_OwnerLoopSceneRef) == 0x38, "LoopSceneMoveObject.m_OwnerLoopSceneRef offset mismatch");
static_assert(offsetof(LoopSceneMoveObject, ICHEDAEHEBG) == 0x40, "LoopSceneMoveObject.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
