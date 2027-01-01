#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMCMJNICFCH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HNLPGPAEJME_CTOR_OFFSET UNITYSDK_OFFSET(0x17882B80)
#define HNLPGPAEJME_ONHOVER_OFFSET UNITYSDK_OFFSET(0x17882940)
#define HNLPGPAEJME_POFHPJFCFFJ_OFFSET UNITYSDK_OFFSET(0x178829F0)
#define HNLPGPAEJME_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17882B20)

namespace offsets {
struct HNLPGPAEJME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17882B80u;
    static constexpr ::std::uintptr_t kRva_OnHover = 0x17882940u;
    static constexpr int kSlot_OnHover = 4;
    static constexpr ::std::uintptr_t kRva_POFHPJFCFFJ = 0x178829F0u;
    static constexpr int kSlot_POFHPJFCFFJ = 6;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x17882B20u;
    static constexpr int kSlot_EPJFIHHDMAK = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLPGPAEJME_TypeDefinitionIndex = 85700u;
#pragma pack(push, 1)
class HNLPGPAEJME : public ::OMCMJNICFCH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17882B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLPGPAEJME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLPGPAEJME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0x17882940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLPGPAEJME_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLPGPAEJME_ONHOVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_POFHPJFCFFJ = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_POFHPJFCFFJ { static constexpr ::std::uintptr_t rva = 0x178829F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "POFHPJFCFFJ"; using Fn = Fn_POFHPJFCFFJ; };
    ::System::Void POFHPJFCFFJ(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLPGPAEJME_POFHPJFCFFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLPGPAEJME_POFHPJFCFFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_POFHPJFCFFJ(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x17882B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLPGPAEJME_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLPGPAEJME_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLPGPAEJME) == 0x10, "HNLPGPAEJME size mismatch");
UNITYSDK_DIAG_POP
