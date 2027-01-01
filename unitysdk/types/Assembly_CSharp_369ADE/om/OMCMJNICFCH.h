#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define OMCMJNICFCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD021B30)
#define OMCMJNICFCH_BPNJBGFNBFB_OFFSET UNITYSDK_OFFSET(0xD0216A0)
#define OMCMJNICFCH_ONHOVER_OFFSET UNITYSDK_OFFSET(0xD021950)
#define OMCMJNICFCH_BFPALJPFBNL_OFFSET UNITYSDK_OFFSET(0xD0219A0)
#define OMCMJNICFCH_POFHPJFCFFJ_OFFSET UNITYSDK_OFFSET(0xD0219F0)
#define OMCMJNICFCH_ONDRAG_OFFSET UNITYSDK_OFFSET(0xD021A40)
#define OMCMJNICFCH_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0xD021A90)
#define OMCMJNICFCH_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xD021AE0)

namespace offsets {
struct OMCMJNICFCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD021B30u;
    static constexpr ::std::uintptr_t kRva_BPNJBGFNBFB = 0xD0216A0u;
    static constexpr ::std::uintptr_t kRva_OnHover = 0xD021950u;
    static constexpr int kSlot_OnHover = 4;
    static constexpr ::std::uintptr_t kRva_BFPALJPFBNL = 0xD0219A0u;
    static constexpr int kSlot_BFPALJPFBNL = 5;
    static constexpr ::std::uintptr_t kRva_POFHPJFCFFJ = 0xD0219F0u;
    static constexpr int kSlot_POFHPJFCFFJ = 6;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xD021A40u;
    static constexpr int kSlot_OnDrag = 7;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0xD021A90u;
    static constexpr int kSlot_BEMHFPJIJME = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xD021AE0u;
    static constexpr int kSlot_EPJFIHHDMAK = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMCMJNICFCH_TypeDefinitionIndex = 85707u;
#pragma pack(push, 1)
class OMCMJNICFCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD021B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPNJBGFNBFB = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BPNJBGFNBFB { static constexpr ::std::uintptr_t rva = 0xD0216A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNJBGFNBFB"; using Fn = Fn_BPNJBGFNBFB; };
    ::System::Void BPNJBGFNBFB(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_BPNJBGFNBFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_BPNJBGFNBFB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0xD021950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_ONHOVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BFPALJPFBNL = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*);
    struct Hook_BFPALJPFBNL { static constexpr ::std::uintptr_t rva = 0xD0219A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFPALJPFBNL"; using Fn = Fn_BFPALJPFBNL; };
    ::System::Void BFPALJPFBNL(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_BFPALJPFBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_BFPALJPFBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPALJPFBNL(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_POFHPJFCFFJ = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_POFHPJFCFFJ { static constexpr ::std::uintptr_t rva = 0xD0219F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "POFHPJFCFFJ"; using Fn = Fn_POFHPJFCFFJ; };
    ::System::Void POFHPJFCFFJ(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_POFHPJFCFFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_POFHPJFCFFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_POFHPJFCFFJ(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xD021A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0xD021A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_BEMHFPJIJME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xD021AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCMJNICFCH_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCMJNICFCH_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMCMJNICFCH) == 0x10, "OMCMJNICFCH size mismatch");
UNITYSDK_DIAG_POP
