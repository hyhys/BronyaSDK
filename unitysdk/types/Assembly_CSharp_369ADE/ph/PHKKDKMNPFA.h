#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHKKDKMNPFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3964E0)
#define PHKKDKMNPFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3961C0)
#define PHKKDKMNPFA_BDDDKINALPG_OFFSET UNITYSDK_OFFSET(0xD396260)

namespace offsets {
struct PHKKDKMNPFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3964E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3961C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BDDDKINALPG = 0xD396260u;
    static constexpr int kSlot_BDDDKINALPG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKKDKMNPFA_TypeDefinitionIndex = 81246u;
#pragma pack(push, 1)
class PHKKDKMNPFA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* APPIAANONPF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3964E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKKDKMNPFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKKDKMNPFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3961C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKKDKMNPFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKKDKMNPFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BDDDKINALPG = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*);
    struct Hook_BDDDKINALPG { static constexpr ::std::uintptr_t rva = 0xD396260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BDDDKINALPG"; using Fn = Fn_BDDDKINALPG; };
    ::System::Void BDDDKINALPG(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKKDKMNPFA_BDDDKINALPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKKDKMNPFA_BDDDKINALPG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_BDDDKINALPG(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKKDKMNPFA) == 0x18, "PHKKDKMNPFA size mismatch");
static_assert(offsetof(PHKKDKMNPFA, APPIAANONPF) == 0x10, "PHKKDKMNPFA.APPIAANONPF offset mismatch");
UNITYSDK_DIAG_POP
