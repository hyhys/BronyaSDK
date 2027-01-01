#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMCMJNICFCH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HBHIBMCNPJL_CTOR_OFFSET UNITYSDK_OFFSET(0x17667F40)
#define HBHIBMCNPJL_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0x17667E90)

namespace offsets {
struct HBHIBMCNPJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17667F40u;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0x17667E90u;
    static constexpr int kSlot_BEMHFPJIJME = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBHIBMCNPJL_TypeDefinitionIndex = 85697u;
#pragma pack(push, 1)
class HBHIBMCNPJL : public ::OMCMJNICFCH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17667F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHIBMCNPJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHIBMCNPJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0x17667E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHIBMCNPJL_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHIBMCNPJL_BEMHFPJIJME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBHIBMCNPJL) == 0x10, "HBHIBMCNPJL size mismatch");
UNITYSDK_DIAG_POP
