#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A6150)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A5A50)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE8A5B60)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A5BB0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xE8A5C70)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A5CD0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A5D70)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xE8A5E00)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_ONHIT_OFFSET UNITYSDK_OFFSET(0xE8A5E80)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMBOOLPARAM_OFFSET UNITYSDK_OFFSET(0xE8A5FF0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMFLOATPARAM_OFFSET UNITYSDK_OFFSET(0xE8A6060)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xE8A60E0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameEnemy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80183u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_AnimatorController = 0x30u;
    static constexpr ::std::size_t kField_CenterTrans = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A6150u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xE8A5A50u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE8A5B60u;
    static constexpr int kSlot_SafeSetActive = 17;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xE8A5BB0u;
    static constexpr int kSlot_ReleaseView = 16;
    static constexpr ::std::uintptr_t kRva_RegisterListeners = 0xE8A5C70u;
    static constexpr int kSlot_RegisterListeners = 21;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xE8A5CD0u;
    static constexpr int kSlot_GetCenterPosition = 13;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE8A5D70u;
    static constexpr int kSlot_SetPosition = 11;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xE8A5E00u;
    static constexpr int kSlot_SetLocalRotation = 12;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xE8A5E80u;
    static constexpr int kSlot_OnHit = 22;
    static constexpr ::std::uintptr_t kRva_SetAnimBoolParam = 0xE8A5FF0u;
    static constexpr int kSlot_SetAnimBoolParam = 18;
    static constexpr ::std::uintptr_t kRva_SetAnimFloatParam = 0xE8A6060u;
    static constexpr int kSlot_SetAnimFloatParam = 19;
    static constexpr ::std::uintptr_t kRva_SetAnimTrigger = 0xE8A60E0u;
    static constexpr int kSlot_SetAnimTrigger = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameEnemy_TypeDefinitionIndex = 80183u;
#pragma pack(push, 1)
class MovieGameEnemy : public ::RPG::Client::LittleGame::BaseMonoView {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::KHPOKIKCOFO* KAKEIDJDNHJ; // 0x20
    ::OAFCCICMILM* PDENFEFCAGN; // 0x28
    ::UnityEngine::Animator* AnimatorController; // 0x30
    ::UnityEngine::Transform* CenterTrans; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xE8A5A50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE8A5B60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xE8A5BB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseView(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_RegisterListeners = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_RegisterListeners { static constexpr ::std::uintptr_t rva = 0xE8A5C70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RegisterListeners"; using Fn = Fn_RegisterListeners; };
    ::System::Void RegisterListeners(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_REGISTERLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_REGISTERLISTENERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterListeners(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xE8A5CD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE8A5D70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xE8A5E00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnHit = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xE8A5E80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Void OnHit(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_ONHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_ONHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHit(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_SetAnimBoolParam = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimBoolParam { static constexpr ::std::uintptr_t rva = 0xE8A5FF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetAnimBoolParam"; using Fn = Fn_SetAnimBoolParam; };
    ::System::Void SetAnimBoolParam(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMBOOLPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMBOOLPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimBoolParam(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_SetAnimFloatParam = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimFloatParam { static constexpr ::std::uintptr_t rva = 0xE8A6060u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetAnimFloatParam"; using Fn = Fn_SetAnimFloatParam; };
    ::System::Void SetAnimFloatParam(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimFloatParam(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetAnimTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAnimTrigger { static constexpr ::std::uintptr_t rva = 0xE8A60E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAnimTrigger"; using Fn = Fn_SetAnimTrigger; };
    ::System::Void SetAnimTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEENEMY_SETANIMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimTrigger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameEnemy) == 0x40, "MovieGameEnemy size mismatch");
static_assert(offsetof(MovieGameEnemy, FKINCGODJEP) == 0x18, "MovieGameEnemy.FKINCGODJEP offset mismatch");
static_assert(offsetof(MovieGameEnemy, KAKEIDJDNHJ) == 0x20, "MovieGameEnemy.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MovieGameEnemy, PDENFEFCAGN) == 0x28, "MovieGameEnemy.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MovieGameEnemy, AnimatorController) == 0x30, "MovieGameEnemy.AnimatorController offset mismatch");
static_assert(offsetof(MovieGameEnemy, CenterTrans) == 0x38, "MovieGameEnemy.CenterTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
