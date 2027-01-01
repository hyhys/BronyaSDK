#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookletFadeInState.h"

#define OJCKBDEEOCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF99400)
#define OJCKBDEEOCI_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xCF98CF0)
#define OJCKBDEEOCI_GET_ISALWAYSSHOW_OFFSET UNITYSDK_OFFSET(0xCF98D50)
#define OJCKBDEEOCI_SET_ISALWAYSSHOW_OFFSET UNITYSDK_OFFSET(0xCF98D60)
#define OJCKBDEEOCI_GET_ISAUTOFADEIN_OFFSET UNITYSDK_OFFSET(0xCF98D70)
#define OJCKBDEEOCI_SET_ISAUTOFADEIN_OFFSET UNITYSDK_OFFSET(0xCF98D80)
#define OJCKBDEEOCI_GET_STATE_OFFSET UNITYSDK_OFFSET(0xCF98D90)
#define OJCKBDEEOCI_SET_STATE_OFFSET UNITYSDK_OFFSET(0xCF98DA0)
#define OJCKBDEEOCI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF98DB0)
#define OJCKBDEEOCI_GNPDMIGGLPF_OFFSET UNITYSDK_OFFSET(0xCF98FB0)
#define OJCKBDEEOCI_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCF992F0)
#define OJCKBDEEOCI_FADEIN_OFFSET UNITYSDK_OFFSET(0xCF99110)
#define OJCKBDEEOCI_HIDE_OFFSET UNITYSDK_OFFSET(0xCF99200)
#define OJCKBDEEOCI_FULLSHOW_OFFSET UNITYSDK_OFFSET(0xCF99020)
#define OJCKBDEEOCI_AHHONLKBJEC_OFFSET UNITYSDK_OFFSET(0xCF98E40)
#define OJCKBDEEOCI_AAJFOPHDDIG_OFFSET UNITYSDK_OFFSET(0xCF99340)
#define OJCKBDEEOCI_DMDJFEPHHGP_OFFSET UNITYSDK_OFFSET(0xCF993B0)

namespace offsets {
struct OJCKBDEEOCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75673u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNCMMGECOBK = 0x10u;
    static constexpr ::std::size_t kField_MFGGIEHDMCI = 0x18u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x20u;
    static constexpr ::std::size_t kField_LPLCLNAOOOH = 0x28u;
    static constexpr ::std::size_t kField_m_IsAutoFadeIn_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsAlwaysShow_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF99400u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xCF98CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsAlwaysShow = 0xCF98D50u;
    static constexpr ::std::uintptr_t kRva_set_IsAlwaysShow = 0xCF98D60u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoFadeIn = 0xCF98D70u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoFadeIn = 0xCF98D80u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xCF98D90u;
    static constexpr int kSlot_get_State = 4;
    static constexpr ::std::uintptr_t kRva_set_State = 0xCF98DA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF98DB0u;
    static constexpr ::std::uintptr_t kRva_GNPDMIGGLPF = 0xCF98FB0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCF992F0u;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xCF99110u;
    static constexpr int kSlot_FadeIn = 5;
    static constexpr ::std::uintptr_t kRva_Hide = 0xCF99200u;
    static constexpr int kSlot_Hide = 6;
    static constexpr ::std::uintptr_t kRva_FullShow = 0xCF99020u;
    static constexpr int kSlot_FullShow = 7;
    static constexpr ::std::uintptr_t kRva_AHHONLKBJEC = 0xCF98E40u;
    static constexpr ::std::uintptr_t kRva_AAJFOPHDDIG = 0xCF99340u;
    static constexpr ::std::uintptr_t kRva_DMDJFEPHHGP = 0xCF993B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJCKBDEEOCI_TypeDefinitionIndex = 75673u;
#pragma pack(push, 1)
class OJCKBDEEOCI : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationClip* GNCMMGECOBK; // 0x10
    ::UnityEngine::AnimationClip* MFGGIEHDMCI; // 0x18
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x20
    ::UnityEngine::AnimationClip* LPLCLNAOOOH; // 0x28
    ::System::Boolean m_IsAutoFadeIn_k_u_BackingField; // 0x30
    ::System::Boolean m_IsAlwaysShow_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::Client::BookletFadeInState m_State_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF99400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xCF98CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlwaysShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlwaysShow { static constexpr ::std::uintptr_t rva = 0xCF98D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlwaysShow"; using Fn = Fn_get_IsAlwaysShow; };
    ::System::Boolean get_IsAlwaysShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_GET_ISALWAYSSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_GET_ISALWAYSSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAlwaysShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAlwaysShow { static constexpr ::std::uintptr_t rva = 0xCF98D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAlwaysShow"; using Fn = Fn_set_IsAlwaysShow; };
    ::System::Void set_IsAlwaysShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_SET_ISALWAYSSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_SET_ISALWAYSSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoFadeIn { static constexpr ::std::uintptr_t rva = 0xCF98D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoFadeIn"; using Fn = Fn_get_IsAutoFadeIn; };
    ::System::Boolean get_IsAutoFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_GET_ISAUTOFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_GET_ISAUTOFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoFadeIn { static constexpr ::std::uintptr_t rva = 0xCF98D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoFadeIn"; using Fn = Fn_set_IsAutoFadeIn; };
    ::System::Void set_IsAutoFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_SET_ISAUTOFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_SET_ISAUTOFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xCF98D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::BookletFadeInState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookletFadeInState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BookletFadeInState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BookletFadeInState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::BookletFadeInState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xCF98DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::BookletFadeInState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookletFadeInState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Animation*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF98DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Animation* a1, ::UnityEngine::AnimationClip* a2, ::UnityEngine::AnimationClip* a3, ::UnityEngine::AnimationClip* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GNPDMIGGLPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNPDMIGGLPF { static constexpr ::std::uintptr_t rva = 0xCF98FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPDMIGGLPF"; using Fn = Fn_GNPDMIGGLPF; };
    ::System::Void GNPDMIGGLPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_GNPDMIGGLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_GNPDMIGGLPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCF992F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xCF99110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FadeIn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xCF99200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FullShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FullShow { static constexpr ::std::uintptr_t rva = 0xCF99020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FullShow"; using Fn = Fn_FullShow; };
    ::System::Void FullShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_FULLSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_FULLSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FullShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AHHONLKBJEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHHONLKBJEC { static constexpr ::std::uintptr_t rva = 0xCF98E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHHONLKBJEC"; using Fn = Fn_AHHONLKBJEC; };
    ::System::Void AHHONLKBJEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_AHHONLKBJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_AHHONLKBJEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJFOPHDDIG = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_AAJFOPHDDIG { static constexpr ::std::uintptr_t rva = 0xCF99340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJFOPHDDIG"; using Fn = Fn_AAJFOPHDDIG; };
    ::System::Void AAJFOPHDDIG(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_AAJFOPHDDIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_AAJFOPHDDIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMDJFEPHHGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMDJFEPHHGP { static constexpr ::std::uintptr_t rva = 0xCF993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMDJFEPHHGP"; using Fn = Fn_DMDJFEPHHGP; };
    ::System::Void DMDJFEPHHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCKBDEEOCI_DMDJFEPHHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCKBDEEOCI_DMDJFEPHHGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJCKBDEEOCI) == 0x38, "OJCKBDEEOCI size mismatch");
static_assert(offsetof(OJCKBDEEOCI, GNCMMGECOBK) == 0x10, "OJCKBDEEOCI.GNCMMGECOBK offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, MFGGIEHDMCI) == 0x18, "OJCKBDEEOCI.MFGGIEHDMCI offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, PMOJILOJEPE) == 0x20, "OJCKBDEEOCI.PMOJILOJEPE offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, LPLCLNAOOOH) == 0x28, "OJCKBDEEOCI.LPLCLNAOOOH offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, m_IsAutoFadeIn_k_u_BackingField) == 0x30, "OJCKBDEEOCI.m_IsAutoFadeIn_k_u_BackingField offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, m_IsAlwaysShow_k_u_BackingField) == 0x31, "OJCKBDEEOCI.m_IsAlwaysShow_k_u_BackingField offset mismatch");
static_assert(offsetof(OJCKBDEEOCI, m_State_k_u_BackingField) == 0x34, "OJCKBDEEOCI.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
