#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCKKAAAMFBA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB97B0)
#define JCKKAAAMFBA_KLMNJNNIKOK_OFFSET UNITYSDK_OFFSET(0xBFB98E0)
#define JCKKAAAMFBA_BCIGDPFHEAL_OFFSET UNITYSDK_OFFSET(0xBFB99D0)

namespace offsets {
struct JCKKAAAMFBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85689u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCNNDHCLBPI = 0x10u;
    static constexpr ::std::size_t kField_PODJBLOPDAK = 0x18u;
    static constexpr ::std::size_t kField_DBHBDBIFCNF = 0x20u;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x28u;
    static constexpr ::std::size_t kField_JNBGEJAAMEG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB97B0u;
    static constexpr ::std::uintptr_t kRva_KLMNJNNIKOK = 0xBFB98E0u;
    static constexpr int kSlot_KLMNJNNIKOK = 4;
    static constexpr ::std::uintptr_t kRva_BCIGDPFHEAL = 0xBFB99D0u;
    static constexpr int kSlot_BCIGDPFHEAL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCKKAAAMFBA_TypeDefinitionIndex = 85689u;
#pragma pack(push, 1)
class JCKKAAAMFBA : public ::Il2CppObject {
public:
    ::MAMLJFHHHBN* GCNNDHCLBPI; // 0x10
    ::HPOCHBIJIHH* PODJBLOPDAK; // 0x18
    ::ELDKPCBCIIO* DBHBDBIFCNF; // 0x20
    ::EBEHJBOGLII* CGFKNIOKJAH; // 0x28
    ::DEGELHCLDJB* JNBGEJAAMEG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EBEHJBOGLII*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAMLJFHHHBN* a1, ::EBEHJBOGLII* a2, ::HPOCHBIJIHH* a3, ::DEGELHCLDJB* a4, ::ELDKPCBCIIO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKKAAAMFBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EBEHJBOGLII*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKKAAAMFBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KLMNJNNIKOK = ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*);
    struct Hook_KLMNJNNIKOK { static constexpr ::std::uintptr_t rva = 0xBFB98E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KLMNJNNIKOK"; using Fn = Fn_KLMNJNNIKOK; };
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* KLMNJNNIKOK(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKKAAAMFBA_KLMNJNNIKOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKKAAAMFBA_KLMNJNNIKOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* CallVirtual_KLMNJNNIKOK(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BCIGDPFHEAL = ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCIGDPFHEAL { static constexpr ::std::uintptr_t rva = 0xBFB99D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCIGDPFHEAL"; using Fn = Fn_BCIGDPFHEAL; };
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* BCIGDPFHEAL(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKKAAAMFBA_BCIGDPFHEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKKAAAMFBA_BCIGDPFHEAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel* CallVirtual_BCIGDPFHEAL(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::FateRinPrepareBattleViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCKKAAAMFBA) == 0x38, "JCKKAAAMFBA size mismatch");
static_assert(offsetof(JCKKAAAMFBA, GCNNDHCLBPI) == 0x10, "JCKKAAAMFBA.GCNNDHCLBPI offset mismatch");
static_assert(offsetof(JCKKAAAMFBA, PODJBLOPDAK) == 0x18, "JCKKAAAMFBA.PODJBLOPDAK offset mismatch");
static_assert(offsetof(JCKKAAAMFBA, DBHBDBIFCNF) == 0x20, "JCKKAAAMFBA.DBHBDBIFCNF offset mismatch");
static_assert(offsetof(JCKKAAAMFBA, CGFKNIOKJAH) == 0x28, "JCKKAAAMFBA.CGFKNIOKJAH offset mismatch");
static_assert(offsetof(JCKKAAAMFBA, JNBGEJAAMEG) == 0x30, "JCKKAAAMFBA.JNBGEJAAMEG offset mismatch");
UNITYSDK_DIAG_POP
