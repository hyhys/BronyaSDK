#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOHDOOBDGIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA87B10)
#define MOHDOOBDGIL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA87A70)

namespace offsets {
struct MOHDOOBDGIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA87B10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA87A70u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOHDOOBDGIL_TypeDefinitionIndex = 85665u;
#pragma pack(push, 1)
class MOHDOOBDGIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA87B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHDOOBDGIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHDOOBDGIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA87A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* BPLPBPMEODA(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHDOOBDGIL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHDOOBDGIL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain* CallVirtual_BPLPBPMEODA(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudInputBrain*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOHDOOBDGIL) == 0x10, "MOHDOOBDGIL size mismatch");
UNITYSDK_DIAG_POP
