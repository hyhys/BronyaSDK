#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TacticsBuyResult.h"

#define AEDOGABEGGF_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81DF0)
#define AEDOGABEGGF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xDA81E10)

namespace offsets {
struct AEDOGABEGGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBMHCIDGGLF = 0x18u;
    static constexpr ::std::size_t kField_CMGPDNDPJOC = 0x20u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x24u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81DF0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xDA81E10u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEDOGABEGGF_TypeDefinitionIndex = 62783u;
#pragma pack(push, 1)
class AEDOGABEGGF : public ::EFNJLACKEDH {
public:
    ::EEKIILDAMOL* DBMHCIDGGLF; // 0x18
    ::System::UInt32 CMGPDNDPJOC; // 0x20
    ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyResult GNOEGILFEMD; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 FFNBLDFFMCN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Int32, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyResult, ::EEKIILDAMOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyResult a4, ::EEKIILDAMOL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDOGABEGGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Int32, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyResult, ::EEKIILDAMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDOGABEGGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xDA81E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDOGABEGGF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDOGABEGGF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEDOGABEGGF) == 0x30, "AEDOGABEGGF size mismatch");
static_assert(offsetof(AEDOGABEGGF, DBMHCIDGGLF) == 0x18, "AEDOGABEGGF.DBMHCIDGGLF offset mismatch");
static_assert(offsetof(AEDOGABEGGF, CMGPDNDPJOC) == 0x20, "AEDOGABEGGF.CMGPDNDPJOC offset mismatch");
static_assert(offsetof(AEDOGABEGGF, GNOEGILFEMD) == 0x24, "AEDOGABEGGF.GNOEGILFEMD offset mismatch");
static_assert(offsetof(AEDOGABEGGF, FFNBLDFFMCN) == 0x28, "AEDOGABEGGF.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
