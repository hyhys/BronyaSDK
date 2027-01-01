#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GAIDPLAKEBP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CHEMJEJKPJI_CTOR_OFFSET UNITYSDK_OFFSET(0xE296130)
#define CHEMJEJKPJI_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE295FC0)
#define CHEMJEJKPJI_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0xE296020)
#define CHEMJEJKPJI_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xE2960D0)

namespace offsets {
struct CHEMJEJKPJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE296130u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE295FC0u;
    static constexpr int kSlot_OnDrag = 7;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0xE296020u;
    static constexpr int kSlot_BEMHFPJIJME = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xE2960D0u;
    static constexpr int kSlot_EPJFIHHDMAK = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEMJEJKPJI_TypeDefinitionIndex = 85698u;
#pragma pack(push, 1)
class CHEMJEJKPJI : public ::GAIDPLAKEBP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE296130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEMJEJKPJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEMJEJKPJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE295FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEMJEJKPJI_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEMJEJKPJI_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0xE296020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEMJEJKPJI_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEMJEJKPJI_BEMHFPJIJME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xE2960D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEMJEJKPJI_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEMJEJKPJI_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEMJEJKPJI) == 0x10, "CHEMJEJKPJI size mismatch");
UNITYSDK_DIAG_POP
