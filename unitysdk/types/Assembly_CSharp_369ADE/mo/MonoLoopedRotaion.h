#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOLOOPEDROTAION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4ECD0)
#define RPG_CLIENT_MONOLOOPEDROTAION_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC4EB20)
#define RPG_CLIENT_MONOLOOPEDROTAION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC4EB70)
#define RPG_CLIENT_MONOLOOPEDROTAION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC4EBD0)
#define RPG_CLIENT_MONOLOOPEDROTAION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC4EC40)

namespace RPG::Client {
namespace offsets {
struct MonoLoopedRotaion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73936u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootNode = 0x18u;
    static constexpr ::std::size_t kField_rotateStart = 0x20u;
    static constexpr ::std::size_t kField_isRandom = 0x28u;
    static constexpr ::std::size_t kField_rotationSpeed = 0x30u;
    static constexpr ::std::size_t kField_RoundTime = 0x3Cu;
    static constexpr ::std::size_t kField_isGaped = 0x40u;
    static constexpr ::std::size_t kField_gapTime = 0x44u;
    static constexpr ::std::size_t kField_editorDebug = 0x48u;
    static constexpr ::std::size_t kField_usePattern = 0x49u;
    static constexpr ::std::size_t kField_rotatePattern = 0x50u;
    static constexpr ::std::size_t kField_m_Behavior = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4ECD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC4EB20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC4EB70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC4EBD0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC4EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLoopedRotaion_TypeDefinitionIndex = 73936u;
#pragma pack(push, 1)
class MonoLoopedRotaion : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::GameObject*>* rootNode; // 0x18
    ::Il2CppArray<::System::Single>* rotateStart; // 0x20
    ::Il2CppArray<::System::Int32>* isRandom; // 0x28
    ::UnityEngine::Vector3 rotationSpeed; // 0x30
    ::System::Single RoundTime; // 0x3C
    ::System::Boolean isGaped; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single gapTime; // 0x44
    ::System::Boolean editorDebug; // 0x48
    ::System::Boolean usePattern; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::UnityEngine::AnimationCurve* rotatePattern; // 0x50
    ::BBGGEMHCPHD* m_Behavior; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPEDROTAION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPEDROTAION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC4EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPEDROTAION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPEDROTAION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC4EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPEDROTAION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPEDROTAION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC4EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPEDROTAION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPEDROTAION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC4EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOOPEDROTAION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOOPEDROTAION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLoopedRotaion) == 0x60, "MonoLoopedRotaion size mismatch");
static_assert(offsetof(MonoLoopedRotaion, rootNode) == 0x18, "MonoLoopedRotaion.rootNode offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, rotateStart) == 0x20, "MonoLoopedRotaion.rotateStart offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, isRandom) == 0x28, "MonoLoopedRotaion.isRandom offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, rotationSpeed) == 0x30, "MonoLoopedRotaion.rotationSpeed offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, RoundTime) == 0x3C, "MonoLoopedRotaion.RoundTime offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, isGaped) == 0x40, "MonoLoopedRotaion.isGaped offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, gapTime) == 0x44, "MonoLoopedRotaion.gapTime offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, editorDebug) == 0x48, "MonoLoopedRotaion.editorDebug offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, usePattern) == 0x49, "MonoLoopedRotaion.usePattern offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, rotatePattern) == 0x50, "MonoLoopedRotaion.rotatePattern offset mismatch");
static_assert(offsetof(MonoLoopedRotaion, m_Behavior) == 0x58, "MonoLoopedRotaion.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
