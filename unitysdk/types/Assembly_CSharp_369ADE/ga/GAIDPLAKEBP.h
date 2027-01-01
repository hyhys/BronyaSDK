#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMCMJNICFCH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GAIDPLAKEBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1736F960)
#define GAIDPLAKEBP_DDDBKDFGAHF_OFFSET UNITYSDK_OFFSET(0x1736F7B0)

namespace offsets {
struct GAIDPLAKEBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736F960u;
    static constexpr ::std::uintptr_t kRva_DDDBKDFGAHF = 0x1736F7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAIDPLAKEBP_TypeDefinitionIndex = 85699u;
#pragma pack(push, 1)
class GAIDPLAKEBP : public ::OMCMJNICFCH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIDPLAKEBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIDPLAKEBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDDBKDFGAHF = ::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DDDBKDFGAHF { static constexpr ::std::uintptr_t rva = 0x1736F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDBKDFGAHF"; using Fn = Fn_DDDBKDFGAHF; };
    static ::System::Void DDDBKDFGAHF(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAIDPLAKEBP_DDDBKDFGAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudHoverBrain*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAIDPLAKEBP_DDDBKDFGAHF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAIDPLAKEBP) == 0x10, "GAIDPLAKEBP size mismatch");
UNITYSDK_DIAG_POP
