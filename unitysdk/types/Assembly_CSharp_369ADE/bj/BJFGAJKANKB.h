#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TacticsDiscardResult.h"

#define BJFGAJKANKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F8E40)
#define BJFGAJKANKB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC7F8E60)

namespace offsets {
struct BJFGAJKANKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62785u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBMHCIDGGLF = 0x18u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x20u;
    static constexpr ::std::size_t kField_FFLMGCFDBKI = 0x24u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F8E40u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC7F8E60u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJFGAJKANKB_TypeDefinitionIndex = 62785u;
#pragma pack(push, 1)
class BJFGAJKANKB : public ::EFNJLACKEDH {
public:
    ::EEKIILDAMOL* DBMHCIDGGLF; // 0x18
    ::System::Int32 FFNBLDFFMCN; // 0x20
    ::System::UInt32 FFLMGCFDBKI; // 0x24
    ::RPG::LittleGameShare::DiceCombatCore::TacticsDiscardResult GNOEGILFEMD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Int32, ::RPG::LittleGameShare::DiceCombatCore::TacticsDiscardResult, ::EEKIILDAMOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::LittleGameShare::DiceCombatCore::TacticsDiscardResult a4, ::EEKIILDAMOL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFGAJKANKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Int32, ::RPG::LittleGameShare::DiceCombatCore::TacticsDiscardResult, ::EEKIILDAMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFGAJKANKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC7F8E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFGAJKANKB_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFGAJKANKB_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJFGAJKANKB) == 0x30, "BJFGAJKANKB size mismatch");
static_assert(offsetof(BJFGAJKANKB, DBMHCIDGGLF) == 0x18, "BJFGAJKANKB.DBMHCIDGGLF offset mismatch");
static_assert(offsetof(BJFGAJKANKB, FFNBLDFFMCN) == 0x20, "BJFGAJKANKB.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(BJFGAJKANKB, FFLMGCFDBKI) == 0x24, "BJFGAJKANKB.FFLMGCFDBKI offset mismatch");
static_assert(offsetof(BJFGAJKANKB, GNOEGILFEMD) == 0x28, "BJFGAJKANKB.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
