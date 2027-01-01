#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TacticsCardUseCheckResult.h"

#define GGGFPEMNIMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1748FE00)
#define GGGFPEMNIMN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1748FE20)

namespace offsets {
struct GGGFPEMNIMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62787u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOIGPFNCEHA = 0x18u;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x20u;
    static constexpr ::std::size_t kField_KKPMKENCGFD = 0x28u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748FE00u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1748FE20u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGGFPEMNIMN_TypeDefinitionIndex = 62787u;
#pragma pack(push, 1)
class GGGFPEMNIMN : public ::EFNJLACKEDH {
public:
    using u_u_c = ::GGGFPEMNIMN__u_u_c;
    ::Il2CppList<::GHLNPFDIJLF*>* LOIGPFNCEHA; // 0x18
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x20
    ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult KKPMKENCGFD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 MPIMEEAIELI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult, ::Il2CppList<::GHLNPFDIJLF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, ::System::UInt32 a3, ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult a4, ::Il2CppList<::GHLNPFDIJLF*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGFPEMNIMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::System::UInt32, ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult, ::Il2CppList<::GHLNPFDIJLF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGFPEMNIMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1748FE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGFPEMNIMN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGFPEMNIMN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGGFPEMNIMN) == 0x30, "GGGFPEMNIMN size mismatch");
static_assert(offsetof(GGGFPEMNIMN, LOIGPFNCEHA) == 0x18, "GGGFPEMNIMN.LOIGPFNCEHA offset mismatch");
static_assert(offsetof(GGGFPEMNIMN, NOKJFPPOHKM) == 0x20, "GGGFPEMNIMN.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(GGGFPEMNIMN, KKPMKENCGFD) == 0x28, "GGGFPEMNIMN.KKPMKENCGFD offset mismatch");
static_assert(offsetof(GGGFPEMNIMN, MPIMEEAIELI) == 0x2C, "GGGFPEMNIMN.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
