#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A4E00)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8A4E10)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A3F80)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A42F0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE8A4540)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xE8A4590)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATE_OFFSET UNITYSDK_OFFSET(0xE8A4610)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATEREMOVED_OFFSET UNITYSDK_OFFSET(0xE8A47F0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A49C0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A4A60)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xE8A4AF0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONHIT_OFFSET UNITYSDK_OFFSET(0xE8A4B70)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMBOOLPARAM_OFFSET UNITYSDK_OFFSET(0xE8A4BD0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMFLOATPARAM_OFFSET UNITYSDK_OFFSET(0xE8A4C40)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xE8A4CC0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONINVISIBLEREMOVED_OFFSET UNITYSDK_OFFSET(0xE8A4D30)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameBoss_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80179u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_BodyRenderers = 0x30u;
    static constexpr ::std::size_t kField_APMACBAGBPG = 0x38u;
    static constexpr ::std::size_t kField_AnimatorController = 0x40u;
    static constexpr ::std::size_t kField_CenterTrans = 0x48u;
    static constexpr ::std::uint32_t kStatic_NKDECDGECFL = 0xFD70u;
    static constexpr ::std::uint32_t kStatic_DCOMLJEFCBI = 0xFD74u;
    static constexpr ::std::uint32_t kStatic_ICAHOECEIAH = 0xFD78u;
    static constexpr ::std::uint32_t kStatic_CLPEMGKEBHC = 0xFD7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A4E00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8A4E10u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xE8A3F80u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_ReleaseView = 0xE8A42F0u;
    static constexpr int kSlot_ReleaseView = 16;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE8A4540u;
    static constexpr int kSlot_SafeSetActive = 17;
    static constexpr ::std::uintptr_t kRva_RegisterListeners = 0xE8A4590u;
    static constexpr int kSlot_RegisterListeners = 21;
    static constexpr ::std::uintptr_t kRva_OnPlayerHitState = 0xE8A4610u;
    static constexpr int kSlot_OnPlayerHitState = 23;
    static constexpr ::std::uintptr_t kRva_OnPlayerHitStateRemoved = 0xE8A47F0u;
    static constexpr int kSlot_OnPlayerHitStateRemoved = 24;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xE8A49C0u;
    static constexpr int kSlot_GetCenterPosition = 13;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE8A4A60u;
    static constexpr int kSlot_SetPosition = 11;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xE8A4AF0u;
    static constexpr int kSlot_SetLocalRotation = 12;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xE8A4B70u;
    static constexpr int kSlot_OnHit = 22;
    static constexpr ::std::uintptr_t kRva_SetAnimBoolParam = 0xE8A4BD0u;
    static constexpr int kSlot_SetAnimBoolParam = 18;
    static constexpr ::std::uintptr_t kRva_SetAnimFloatParam = 0xE8A4C40u;
    static constexpr int kSlot_SetAnimFloatParam = 19;
    static constexpr ::std::uintptr_t kRva_SetAnimTrigger = 0xE8A4CC0u;
    static constexpr int kSlot_SetAnimTrigger = 20;
    static constexpr ::std::uintptr_t kRva_OnInvisibleRemoved = 0xE8A4D30u;
    static constexpr int kSlot_OnInvisibleRemoved = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameBoss_TypeDefinitionIndex = 80179u;
#pragma pack(push, 1)
class MovieGameBoss : public ::RPG::Client::LittleGame::BaseMonoView {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::KHPOKIKCOFO* KAKEIDJDNHJ; // 0x20
    ::OAFCCICMILM* PDENFEFCAGN; // 0x28
    ::Il2CppList<::UnityEngine::Renderer*>* BodyRenderers; // 0x30
    ::System::Boolean APMACBAGBPG; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Animator* AnimatorController; // 0x40
    ::UnityEngine::Transform* CenterTrans; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NKDECDGECFL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MovieGameBoss_TypeDefinitionIndex, 0xFD70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DCOMLJEFCBI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MovieGameBoss_TypeDefinitionIndex, 0xFD74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ICAHOECEIAH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MovieGameBoss_TypeDefinitionIndex, 0xFD78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CLPEMGKEBHC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MovieGameBoss_TypeDefinitionIndex, 0xFD7Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8A4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xE8A3F80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_ReleaseView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseView { static constexpr ::std::uintptr_t rva = 0xE8A42F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReleaseView"; using Fn = Fn_ReleaseView; };
    ::System::Void ReleaseView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_RELEASEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseView(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SafeSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE8A4540u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    ::System::Void SafeSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SAFESETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_RegisterListeners = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_RegisterListeners { static constexpr ::std::uintptr_t rva = 0xE8A4590u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RegisterListeners"; using Fn = Fn_RegisterListeners; };
    ::System::Void RegisterListeners(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_REGISTERLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_REGISTERLISTENERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterListeners(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnPlayerHitState = ::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPlayerHitState { static constexpr ::std::uintptr_t rva = 0xE8A4610u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnPlayerHitState"; using Fn = Fn_OnPlayerHitState; };
    ::System::Void OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_OnPlayerHitStateRemoved = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnPlayerHitStateRemoved { static constexpr ::std::uintptr_t rva = 0xE8A47F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnPlayerHitStateRemoved"; using Fn = Fn_OnPlayerHitStateRemoved; };
    ::System::Void OnPlayerHitStateRemoved(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONPLAYERHITSTATEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerHitStateRemoved(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xE8A49C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE8A4A60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xE8A4AF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLocalRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnHit = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xE8A4B70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Void OnHit(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHit(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_SetAnimBoolParam = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimBoolParam { static constexpr ::std::uintptr_t rva = 0xE8A4BD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetAnimBoolParam"; using Fn = Fn_SetAnimBoolParam; };
    ::System::Void SetAnimBoolParam(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMBOOLPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMBOOLPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimBoolParam(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_SetAnimFloatParam = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimFloatParam { static constexpr ::std::uintptr_t rva = 0xE8A4C40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetAnimFloatParam"; using Fn = Fn_SetAnimFloatParam; };
    ::System::Void SetAnimFloatParam(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMFLOATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMFLOATPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimFloatParam(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetAnimTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAnimTrigger { static constexpr ::std::uintptr_t rva = 0xE8A4CC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAnimTrigger"; using Fn = Fn_SetAnimTrigger; };
    ::System::Void SetAnimTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_SETANIMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAnimTrigger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_OnInvisibleRemoved = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnInvisibleRemoved { static constexpr ::std::uintptr_t rva = 0xE8A4D30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnInvisibleRemoved"; using Fn = Fn_OnInvisibleRemoved; };
    ::System::Void OnInvisibleRemoved(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONINVISIBLEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBOSS_ONINVISIBLEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInvisibleRemoved(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameBoss) == 0x50, "MovieGameBoss size mismatch");
static_assert(offsetof(MovieGameBoss, FKINCGODJEP) == 0x18, "MovieGameBoss.FKINCGODJEP offset mismatch");
static_assert(offsetof(MovieGameBoss, KAKEIDJDNHJ) == 0x20, "MovieGameBoss.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MovieGameBoss, PDENFEFCAGN) == 0x28, "MovieGameBoss.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MovieGameBoss, BodyRenderers) == 0x30, "MovieGameBoss.BodyRenderers offset mismatch");
static_assert(offsetof(MovieGameBoss, APMACBAGBPG) == 0x38, "MovieGameBoss.APMACBAGBPG offset mismatch");
static_assert(offsetof(MovieGameBoss, AnimatorController) == 0x40, "MovieGameBoss.AnimatorController offset mismatch");
static_assert(offsetof(MovieGameBoss, CenterTrans) == 0x48, "MovieGameBoss.CenterTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
