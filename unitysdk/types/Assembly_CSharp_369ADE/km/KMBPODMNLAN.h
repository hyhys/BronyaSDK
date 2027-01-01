#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMBPODMNLAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC48AFA0)
#define KMBPODMNLAN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC48B070)

namespace offsets {
struct KMBPODMNLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85635u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODBKGBNKPPJ = 0x10u;
    static constexpr ::std::size_t kField_LFCGFHMCEFD = 0x18u;
    static constexpr ::std::size_t kField_JPOICDFFNLN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48AFA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC48B070u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMBPODMNLAN_TypeDefinitionIndex = 85635u;
#pragma pack(push, 1)
class KMBPODMNLAN : public ::Il2CppObject {
public:
    ::CAEBEEOCLLI* ODBKGBNKPPJ; // 0x10
    ::JMIAGJADDDK* LFCGFHMCEFD; // 0x18
    ::MOHDOOBDGIL* JPOICDFFNLN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBPODMNLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBPODMNLAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC48B070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* BPLPBPMEODA(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBPODMNLAN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBPODMNLAN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* CallVirtual_BPLPBPMEODA(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMBPODMNLAN) == 0x28, "KMBPODMNLAN size mismatch");
static_assert(offsetof(KMBPODMNLAN, ODBKGBNKPPJ) == 0x10, "KMBPODMNLAN.ODBKGBNKPPJ offset mismatch");
static_assert(offsetof(KMBPODMNLAN, LFCGFHMCEFD) == 0x18, "KMBPODMNLAN.LFCGFHMCEFD offset mismatch");
static_assert(offsetof(KMBPODMNLAN, JPOICDFFNLN) == 0x20, "KMBPODMNLAN.JPOICDFFNLN offset mismatch");
UNITYSDK_DIAG_POP
