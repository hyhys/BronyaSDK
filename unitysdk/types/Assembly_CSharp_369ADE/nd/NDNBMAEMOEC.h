#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TacticsBuyFinishResult.h"

#define NDNBMAEMOEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCECF0)
#define NDNBMAEMOEC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCBCED00)

namespace offsets {
struct NDNBMAEMOEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62786u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCECF0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCBCED00u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDNBMAEMOEC_TypeDefinitionIndex = 62786u;
#pragma pack(push, 1)
class NDNBMAEMOEC : public ::EFNJLACKEDH {
public:
    ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyFinishResult GNOEGILFEMD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyFinishResult, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyFinishResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNBMAEMOEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::RPG::LittleGameShare::DiceCombatCore::TacticsBuyFinishResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNBMAEMOEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCBCED00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNBMAEMOEC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNBMAEMOEC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDNBMAEMOEC) == 0x20, "NDNBMAEMOEC size mismatch");
static_assert(offsetof(NDNBMAEMOEC, GNOEGILFEMD) == 0x18, "NDNBMAEMOEC.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
