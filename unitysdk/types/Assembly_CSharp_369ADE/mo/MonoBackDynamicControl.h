#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB73BE0)
#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB739B0)
#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB73A20)
#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB73A80)
#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB73AF0)
#define RPG_CLIENT_MONOBACKDYNAMICCONTROL_SETBOARDSCRIPT_OFFSET UNITYSDK_OFFSET(0xEB73B80)

namespace RPG::Client {
namespace offsets {
struct MonoBackDynamicControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73921u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainRoot = 0x18u;
    static constexpr ::std::size_t kField_leftUpRoot = 0x20u;
    static constexpr ::std::size_t kField_rightBottomRoot = 0x28u;
    static constexpr ::std::size_t kField_backGroundRoot = 0x30u;
    static constexpr ::std::size_t kField_leftUpAspectPos = 0x38u;
    static constexpr ::std::size_t kField_rightBottomAspectPos = 0x40u;
    static constexpr ::std::size_t kField_mainRootAspectScale = 0x48u;
    static constexpr ::std::size_t kField_pzzuleBoard = 0x50u;
    static constexpr ::std::size_t kField_orthographicSizeCorection = 0x58u;
    static constexpr ::std::size_t kField_m_Behavior = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB73BE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB739B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB73A20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB73A80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB73AF0u;
    static constexpr ::std::uintptr_t kRva_SetBoardScript = 0xEB73B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBackDynamicControl_TypeDefinitionIndex = 73921u;
#pragma pack(push, 1)
class MonoBackDynamicControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* mainRoot; // 0x18
    ::UnityEngine::GameObject* leftUpRoot; // 0x20
    ::UnityEngine::GameObject* rightBottomRoot; // 0x28
    ::UnityEngine::GameObject* backGroundRoot; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* leftUpAspectPos; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* rightBottomAspectPos; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* mainRootAspectScale; // 0x48
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* pzzuleBoard; // 0x50
    ::System::Single orthographicSizeCorection; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::CFLFKJHJONN* m_Behavior; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB73BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB73A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB73A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB73AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoardScript = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook_SetBoardScript { static constexpr ::std::uintptr_t rva = 0xEB73B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoardScript"; using Fn = Fn_SetBoardScript; };
    ::System::Void SetBoardScript(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBACKDYNAMICCONTROL_SETBOARDSCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBACKDYNAMICCONTROL_SETBOARDSCRIPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBackDynamicControl) == 0x68, "MonoBackDynamicControl size mismatch");
static_assert(offsetof(MonoBackDynamicControl, mainRoot) == 0x18, "MonoBackDynamicControl.mainRoot offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, leftUpRoot) == 0x20, "MonoBackDynamicControl.leftUpRoot offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, rightBottomRoot) == 0x28, "MonoBackDynamicControl.rightBottomRoot offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, backGroundRoot) == 0x30, "MonoBackDynamicControl.backGroundRoot offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, leftUpAspectPos) == 0x38, "MonoBackDynamicControl.leftUpAspectPos offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, rightBottomAspectPos) == 0x40, "MonoBackDynamicControl.rightBottomAspectPos offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, mainRootAspectScale) == 0x48, "MonoBackDynamicControl.mainRootAspectScale offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, pzzuleBoard) == 0x50, "MonoBackDynamicControl.pzzuleBoard offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, orthographicSizeCorection) == 0x58, "MonoBackDynamicControl.orthographicSizeCorection offset mismatch");
static_assert(offsetof(MonoBackDynamicControl, m_Behavior) == 0x60, "MonoBackDynamicControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
