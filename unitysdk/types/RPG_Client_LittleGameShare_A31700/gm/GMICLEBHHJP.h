#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TacticsCardUseCheckResult.h"

#define GMICLEBHHJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60C730)

namespace offsets {
struct GMICLEBHHJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLLNOGKNHNL = 0x10u;
    static constexpr ::std::size_t kField_PIBKHIILLLF = 0x18u;
    static constexpr ::std::size_t kField_JBMJPJEKNGN = 0x20u;
    static constexpr ::std::size_t kField_LJMNNBMALLL = 0x28u;
    static constexpr ::std::size_t kField_HJPBAJEPAGE = 0x2Cu;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMICLEBHHJP_TypeDefinitionIndex = 38076u;
#pragma pack(push, 1)
class GMICLEBHHJP : public ::Il2CppObject {
public:
    ::IBPGDJEBPFN* MLLNOGKNHNL; // 0x10
    ::Il2CppList<::GHLNPFDIJLF*>* PIBKHIILLLF; // 0x18
    ::JCLBAEHIBLA* JBMJPJEKNGN; // 0x20
    ::System::UInt32 LJMNNBMALLL; // 0x28
    ::System::UInt32 HJPBAJEPAGE; // 0x2C
    ::RPG::LittleGameShare::DiceCombatCore::TacticsCardUseCheckResult JCHFCNFHCMM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMICLEBHHJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMICLEBHHJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMICLEBHHJP) == 0x38, "GMICLEBHHJP size mismatch");
static_assert(offsetof(GMICLEBHHJP, MLLNOGKNHNL) == 0x10, "GMICLEBHHJP.MLLNOGKNHNL offset mismatch");
static_assert(offsetof(GMICLEBHHJP, PIBKHIILLLF) == 0x18, "GMICLEBHHJP.PIBKHIILLLF offset mismatch");
static_assert(offsetof(GMICLEBHHJP, JBMJPJEKNGN) == 0x20, "GMICLEBHHJP.JBMJPJEKNGN offset mismatch");
static_assert(offsetof(GMICLEBHHJP, LJMNNBMALLL) == 0x28, "GMICLEBHHJP.LJMNNBMALLL offset mismatch");
static_assert(offsetof(GMICLEBHHJP, HJPBAJEPAGE) == 0x2C, "GMICLEBHHJP.HJPBAJEPAGE offset mismatch");
static_assert(offsetof(GMICLEBHHJP, JCHFCNFHCMM) == 0x30, "GMICLEBHHJP.JCHFCNFHCMM offset mismatch");
UNITYSDK_DIAG_POP
