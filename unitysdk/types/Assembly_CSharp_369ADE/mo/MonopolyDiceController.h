#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPOLYDICECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8E180)
#define RPG_CLIENT_MONOPOLYDICECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEC8DD30)
#define RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEC8DD90)
#define RPG_CLIENT_MONOPOLYDICECONTROLLER_ROTATE_OFFSET UNITYSDK_OFFSET(0xEC8DEC0)
#define RPG_CLIENT_MONOPOLYDICECONTROLLER_ONROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xEC8E0A0)
#define RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xEC8E1E0)

namespace RPG::Client {
namespace offsets {
struct MonopolyDiceController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76147u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonopolyRotationList = 0x18u;
    static constexpr ::std::size_t kField_AnimFinishCallback = 0x20u;
    static constexpr ::std::size_t kField_MonopolyAnimator = 0x28u;
    static constexpr ::std::size_t kField_RPGAnimEvent = 0x30u;
    static constexpr ::std::size_t kField_RotateRoot = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8E180u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC8DD30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC8DD90u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xEC8DEC0u;
    static constexpr ::std::uintptr_t kRva_m_OnRotateFinish = 0xEC8E0A0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xEC8E1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDiceController_TypeDefinitionIndex = 76147u;
#pragma pack(push, 1)
class MonopolyDiceController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Vector3>* MonopolyRotationList; // 0x18
    ::System::Action* AnimFinishCallback; // 0x20
    ::UnityEngine::Animator* MonopolyAnimator; // 0x28
    ::RPG::Client::RPGAnimationEvent* RPGAnimEvent; // 0x30
    ::UnityEngine::Transform* RotateRoot; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC8DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC8DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Action* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xEC8DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_ROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRotateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRotateFinish { static constexpr ::std::uintptr_t rva = 0xEC8E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRotateFinish"; using Fn = Fn_m_OnRotateFinish; };
    ::System::Void m_OnRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_ONROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_ONROTATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xEC8E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDICECONTROLLER_INIT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDiceController) == 0x40, "MonopolyDiceController size mismatch");
static_assert(offsetof(MonopolyDiceController, MonopolyRotationList) == 0x18, "MonopolyDiceController.MonopolyRotationList offset mismatch");
static_assert(offsetof(MonopolyDiceController, AnimFinishCallback) == 0x20, "MonopolyDiceController.AnimFinishCallback offset mismatch");
static_assert(offsetof(MonopolyDiceController, MonopolyAnimator) == 0x28, "MonopolyDiceController.MonopolyAnimator offset mismatch");
static_assert(offsetof(MonopolyDiceController, RPGAnimEvent) == 0x30, "MonopolyDiceController.RPGAnimEvent offset mismatch");
static_assert(offsetof(MonopolyDiceController, RotateRoot) == 0x38, "MonopolyDiceController.RotateRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
