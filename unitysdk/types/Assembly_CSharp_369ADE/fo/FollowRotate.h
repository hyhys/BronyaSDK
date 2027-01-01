#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOLLOWROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE35D7A0)
#define RPG_CLIENT_FOLLOWROTATE_SETOWNER_OFFSET UNITYSDK_OFFSET(0xE35D810)
#define RPG_CLIENT_FOLLOWROTATE_AWAKEINEDITOR_OFFSET UNITYSDK_OFFSET(0xE35DAF0)
#define RPG_CLIENT_FOLLOWROTATE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE35DB30)
#define RPG_CLIENT_FOLLOWROTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE35DEE0)

namespace RPG::Client {
namespace offsets {
struct FollowRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71577u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_followRotateGameObjects = 0x18u;
    static constexpr ::std::size_t kField_OOBFMPOPELN = 0x20u;
    static constexpr ::std::size_t kField_NPAEFOFGGIE = 0x2Cu;
    static constexpr ::std::size_t kField_IJGFNFFMDJI = 0x40u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35D7A0u;
    static constexpr ::std::uintptr_t kRva_SetOwner = 0xE35D810u;
    static constexpr ::std::uintptr_t kRva_AwakeInEditor = 0xE35DAF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE35DB30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE35DEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRotate_TypeDefinitionIndex = 71577u;
#pragma pack(push, 1)
class FollowRotate : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::FollowRotateGameObject*>* followRotateGameObjects; // 0x18
    ::UnityEngine::Vector3 OOBFMPOPELN; // 0x20
    ::UnityEngine::Quaternion NPAEFOFGGIE; // 0x2C
    ::std::uint8_t _pad_0x3C[0x4];
    ::TransformVersionTracker* IJGFNFFMDJI; // 0x40
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetOwner { static constexpr ::std::uintptr_t rva = 0xE35D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwner"; using Fn = Fn_SetOwner; };
    ::System::Void SetOwner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATE_SETOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATE_SETOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AwakeInEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakeInEditor { static constexpr ::std::uintptr_t rva = 0xE35DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwakeInEditor"; using Fn = Fn_AwakeInEditor; };
    ::System::Void AwakeInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATE_AWAKEINEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATE_AWAKEINEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE35DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE35DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRotate) == 0x50, "FollowRotate size mismatch");
static_assert(offsetof(FollowRotate, followRotateGameObjects) == 0x18, "FollowRotate.followRotateGameObjects offset mismatch");
static_assert(offsetof(FollowRotate, OOBFMPOPELN) == 0x20, "FollowRotate.OOBFMPOPELN offset mismatch");
static_assert(offsetof(FollowRotate, NPAEFOFGGIE) == 0x2C, "FollowRotate.NPAEFOFGGIE offset mismatch");
static_assert(offsetof(FollowRotate, IJGFNFFMDJI) == 0x40, "FollowRotate.IJGFNFFMDJI offset mismatch");
static_assert(offsetof(FollowRotate, CFKHNPGEAJA) == 0x48, "FollowRotate.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
