#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncAction.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayAnimationActionEndStrategy.h"

#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B0820)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7AFE90)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0xF7B0190)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF7B0430)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_ACANHBHDLCF_OFFSET UNITYSDK_OFFSET(0xF7B0590)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LIJFLBLLMHG_OFFSET UNITYSDK_OFFSET(0xF7B06A0)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_HIIJHKHKMLK_OFFSET UNITYSDK_OFFSET(0xF7B0380)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PNGCDKNHFFP_OFFSET UNITYSDK_OFFSET(0xF7B0150)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJCLGKCBKLE_OFFSET UNITYSDK_OFFSET(0xF7B07D0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct PlayAnimationAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77432u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAnimation = 0x28u;
    static constexpr ::std::size_t kField_AnimationClip = 0x30u;
    static constexpr ::std::size_t kField_UseAnimLength = 0x38u;
    static constexpr ::std::size_t kField_OnActionEnd = 0x3Cu;
    static constexpr ::std::size_t kField_m_AnimLength = 0x40u;
    static constexpr ::std::size_t kField__originalAnimSpeed = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B0820u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7AFE90u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_PFOOEFJNOIO = 0xF7B0190u;
    static constexpr int kSlot_PFOOEFJNOIO = 10;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF7B0430u;
    static constexpr int kSlot_LJOLGCNKIEH = 13;
    static constexpr ::std::uintptr_t kRva_ACANHBHDLCF = 0xF7B0590u;
    static constexpr int kSlot_ACANHBHDLCF = 11;
    static constexpr ::std::uintptr_t kRva_LIJFLBLLMHG = 0xF7B06A0u;
    static constexpr int kSlot_LIJFLBLLMHG = 12;
    static constexpr ::std::uintptr_t kRva_HIIJHKHKMLK = 0xF7B0380u;
    static constexpr ::std::uintptr_t kRva_PNGCDKNHFFP = 0xF7B0150u;
    static constexpr ::std::uintptr_t kRva_LJCLGKCBKLE = 0xF7B07D0u;
    static constexpr int kSlot_LJCLGKCBKLE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayAnimationAction_TypeDefinitionIndex = 77432u;
#pragma pack(push, 1)
class PlayAnimationAction : public ::RPG::Client::UI::UIStateCtrl::AsyncAction {
public:
    ::UnityEngine::Animation* TargetAnimation; // 0x28
    ::UnityEngine::AnimationClip* AnimationClip; // 0x30
    ::System::Boolean UseAnimLength; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::UI::UIStateCtrl::PlayAnimationActionEndStrategy OnActionEnd; // 0x3C
    ::System::Single m_AnimLength; // 0x40
    ::System::Single _originalAnimSpeed; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7AFE90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PFOOEFJNOIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFOOEFJNOIO { static constexpr ::std::uintptr_t rva = 0xF7B0190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFOOEFJNOIO"; using Fn = Fn_PFOOEFJNOIO; };
    ::System::Void PFOOEFJNOIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PFOOEFJNOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PFOOEFJNOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFOOEFJNOIO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF7B0430u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ACANHBHDLCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACANHBHDLCF { static constexpr ::std::uintptr_t rva = 0xF7B0590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ACANHBHDLCF"; using Fn = Fn_ACANHBHDLCF; };
    ::System::Void ACANHBHDLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_ACANHBHDLCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_ACANHBHDLCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACANHBHDLCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LIJFLBLLMHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIJFLBLLMHG { static constexpr ::std::uintptr_t rva = 0xF7B06A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIJFLBLLMHG"; using Fn = Fn_LIJFLBLLMHG; };
    ::System::Void LIJFLBLLMHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LIJFLBLLMHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LIJFLBLLMHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LIJFLBLLMHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HIIJHKHKMLK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIIJHKHKMLK { static constexpr ::std::uintptr_t rva = 0xF7B0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIIJHKHKMLK"; using Fn = Fn_HIIJHKHKMLK; };
    ::System::Void HIIJHKHKMLK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_HIIJHKHKMLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_HIIJHKHKMLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNGCDKNHFFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNGCDKNHFFP { static constexpr ::std::uintptr_t rva = 0xF7B0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNGCDKNHFFP"; using Fn = Fn_PNGCDKNHFFP; };
    ::System::Boolean PNGCDKNHFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PNGCDKNHFFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_PNGCDKNHFFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCLGKCBKLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJCLGKCBKLE { static constexpr ::std::uintptr_t rva = 0xF7B07D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJCLGKCBKLE"; using Fn = Fn_LJCLGKCBKLE; };
    ::System::Boolean LJCLGKCBKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJCLGKCBKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYANIMATIONACTION_LJCLGKCBKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LJCLGKCBKLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayAnimationAction) == 0x48, "PlayAnimationAction size mismatch");
static_assert(offsetof(PlayAnimationAction, TargetAnimation) == 0x28, "PlayAnimationAction.TargetAnimation offset mismatch");
static_assert(offsetof(PlayAnimationAction, AnimationClip) == 0x30, "PlayAnimationAction.AnimationClip offset mismatch");
static_assert(offsetof(PlayAnimationAction, UseAnimLength) == 0x38, "PlayAnimationAction.UseAnimLength offset mismatch");
static_assert(offsetof(PlayAnimationAction, OnActionEnd) == 0x3C, "PlayAnimationAction.OnActionEnd offset mismatch");
static_assert(offsetof(PlayAnimationAction, m_AnimLength) == 0x40, "PlayAnimationAction.m_AnimLength offset mismatch");
static_assert(offsetof(PlayAnimationAction, _originalAnimSpeed) == 0x44, "PlayAnimationAction._originalAnimSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
