#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4820)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xECB42F0)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xECB43E0)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CLEAREVENT_OFFSET UNITYSDK_OFFSET(0xECB4510)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_STARTROTATE_OFFSET UNITYSDK_OFFSET(0xECB4570)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_ONROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xECB47C0)

namespace RPG::Client {
namespace offsets {
struct MonopolyRandomEventDiceController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76151u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonopolyRotationList = 0x18u;
    static constexpr ::std::size_t kField_RotateRoot = 0x20u;
    static constexpr ::std::size_t kField_RPGAnimEvent = 0x28u;
    static constexpr ::std::size_t kField_RootAnimation = 0x30u;
    static constexpr ::std::size_t kField_MonopolyDiceRotateAnimationClip = 0x38u;
    static constexpr ::std::size_t kField_m_AnimFinishCallback = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4820u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECB42F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECB43E0u;
    static constexpr ::std::uintptr_t kRva_ClearEvent = 0xECB4510u;
    static constexpr ::std::uintptr_t kRva_StartRotate = 0xECB4570u;
    static constexpr ::std::uintptr_t kRva_m_OnRotateFinish = 0xECB47C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyRandomEventDiceController_TypeDefinitionIndex = 76151u;
#pragma pack(push, 1)
class MonopolyRandomEventDiceController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Vector3>* MonopolyRotationList; // 0x18
    ::Il2CppList<::UnityEngine::Transform*>* RotateRoot; // 0x20
    ::RPG::Client::RPGAnimationEvent* RPGAnimEvent; // 0x28
    ::UnityEngine::Animation* RootAnimation; // 0x30
    ::UnityEngine::AnimationClip* MonopolyDiceRotateAnimationClip; // 0x38
    ::System::Action* m_AnimFinishCallback; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECB42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECB43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEvent { static constexpr ::std::uintptr_t rva = 0xECB4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEvent"; using Fn = Fn_ClearEvent; };
    ::System::Void ClearEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CLEAREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_CLEAREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRotate = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_StartRotate { static constexpr ::std::uintptr_t rva = 0xECB4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRotate"; using Fn = Fn_StartRotate; };
    ::System::Void StartRotate(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_STARTROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_STARTROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRotateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRotateFinish { static constexpr ::std::uintptr_t rva = 0xECB47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRotateFinish"; using Fn = Fn_m_OnRotateFinish; };
    ::System::Void m_OnRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_ONROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTDICECONTROLLER_ONROTATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyRandomEventDiceController) == 0x48, "MonopolyRandomEventDiceController size mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, MonopolyRotationList) == 0x18, "MonopolyRandomEventDiceController.MonopolyRotationList offset mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, RotateRoot) == 0x20, "MonopolyRandomEventDiceController.RotateRoot offset mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, RPGAnimEvent) == 0x28, "MonopolyRandomEventDiceController.RPGAnimEvent offset mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, RootAnimation) == 0x30, "MonopolyRandomEventDiceController.RootAnimation offset mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, MonopolyDiceRotateAnimationClip) == 0x38, "MonopolyRandomEventDiceController.MonopolyDiceRotateAnimationClip offset mismatch");
static_assert(offsetof(MonopolyRandomEventDiceController, m_AnimFinishCallback) == 0x40, "MonopolyRandomEventDiceController.m_AnimFinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
