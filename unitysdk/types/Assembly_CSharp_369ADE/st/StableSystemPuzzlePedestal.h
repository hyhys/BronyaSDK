#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D4E00)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_INITPEDESTAL_OFFSET UNITYSDK_OFFSET(0xF1D43D0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANSELECTACTIVE_OFFSET UNITYSDK_OFFSET(0xF1D4B90)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANINTERACTION_OFFSET UNITYSDK_OFFSET(0xF1D33E0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1D4C20)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_DISABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1D4DB0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETSELECTTYPE_OFFSET UNITYSDK_OFFSET(0xF1D3450)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_FKINABCACNK_OFFSET UNITYSDK_OFFSET(0xF1D4A60)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzlePedestal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83551u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectOption = 0x18u;
    static constexpr ::std::size_t kField_CancelOption = 0x20u;
    static constexpr ::std::size_t kField_ChangeOption = 0x28u;
    static constexpr ::std::size_t kField_LockNode = 0x30u;
    static constexpr ::std::size_t kField_UnlockNode = 0x38u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x40u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x48u;
    static constexpr ::std::size_t kField_BKNPJHNHIOG = 0x50u;
    static constexpr ::std::size_t kField_HJLKNPIFNGI = 0x58u;
    static constexpr ::std::size_t kField_BAGDGKPJABJ = 0x60u;
    static constexpr ::std::uint32_t kStatic_BNCPBBHOOKB = 0x13B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D4E00u;
    static constexpr ::std::uintptr_t kRva_InitPedestal = 0xF1D43D0u;
    static constexpr ::std::uintptr_t kRva_SetCanSelectActive = 0xF1D4B90u;
    static constexpr ::std::uintptr_t kRva_SetCanInteraction = 0xF1D33E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1D4C20u;
    static constexpr ::std::uintptr_t kRva_DisableTrigger = 0xF1D4DB0u;
    static constexpr ::std::uintptr_t kRva_SetSelectType = 0xF1D3450u;
    static constexpr ::std::uintptr_t kRva_FKINABCACNK = 0xF1D4A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzlePedestal_TypeDefinitionIndex = 83551u;
#pragma pack(push, 1)
class StableSystemPuzzlePedestal : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::Prop::StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0;
    ::RPG::GameCore::OptionTriggerInfo* SelectOption; // 0x18
    ::RPG::GameCore::OptionTriggerInfo* CancelOption; // 0x20
    ::RPG::GameCore::OptionTriggerInfo* ChangeOption; // 0x28
    ::UnityEngine::GameObject* LockNode; // 0x30
    ::UnityEngine::GameObject* UnlockNode; // 0x38
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x40
    ::CIKILOOHCGI* GALAHGAJODG; // 0x48
    ::RPG::Client::MonoTriggerRegion* BKNPJHNHIOG; // 0x50
    ::Il2CppArray<::System::Action*>* HJLKNPIFNGI; // 0x58
    ::System::Boolean BAGDGKPJABJ; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BNCPBBHOOKB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(StableSystemPuzzlePedestal_TypeDefinitionIndex, 0x13B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPedestal = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitPedestal { static constexpr ::std::uintptr_t rva = 0xF1D43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPedestal"; using Fn = Fn_InitPedestal; };
    ::System::Void InitPedestal(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_INITPEDESTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_INITPEDESTAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCanSelectActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanSelectActive { static constexpr ::std::uintptr_t rva = 0xF1D4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanSelectActive"; using Fn = Fn_SetCanSelectActive; };
    ::System::Void SetCanSelectActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANSELECTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANSELECTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanInteraction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanInteraction { static constexpr ::std::uintptr_t rva = 0xF1D33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanInteraction"; using Fn = Fn_SetCanInteraction; };
    ::System::Void SetCanInteraction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETCANINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1D4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTrigger { static constexpr ::std::uintptr_t rva = 0xF1D4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTrigger"; using Fn = Fn_DisableTrigger; };
    ::System::Void DisableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_DISABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_DISABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSelectType { static constexpr ::std::uintptr_t rva = 0xF1D3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectType"; using Fn = Fn_SetSelectType; };
    ::System::Void SetSelectType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETSELECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_SETSELECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKINABCACNK = ::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FKINABCACNK { static constexpr ::std::uintptr_t rva = 0xF1D4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKINABCACNK"; using Fn = Fn_FKINABCACNK; };
    ::RPG::Client::MonoTriggerRegion* FKINABCACNK(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_FKINABCACNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_FKINABCACNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzlePedestal) == 0x68, "StableSystemPuzzlePedestal size mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, SelectOption) == 0x18, "StableSystemPuzzlePedestal.SelectOption offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, CancelOption) == 0x20, "StableSystemPuzzlePedestal.CancelOption offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, ChangeOption) == 0x28, "StableSystemPuzzlePedestal.ChangeOption offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, LockNode) == 0x30, "StableSystemPuzzlePedestal.LockNode offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, UnlockNode) == 0x38, "StableSystemPuzzlePedestal.UnlockNode offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, APPGGMLEPLN) == 0x40, "StableSystemPuzzlePedestal.APPGGMLEPLN offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, GALAHGAJODG) == 0x48, "StableSystemPuzzlePedestal.GALAHGAJODG offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, BKNPJHNHIOG) == 0x50, "StableSystemPuzzlePedestal.BKNPJHNHIOG offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, HJLKNPIFNGI) == 0x58, "StableSystemPuzzlePedestal.HJLKNPIFNGI offset mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal, BAGDGKPJABJ) == 0x60, "StableSystemPuzzlePedestal.BAGDGKPJABJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
