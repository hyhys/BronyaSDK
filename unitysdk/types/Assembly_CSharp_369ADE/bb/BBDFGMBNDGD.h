#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarReasonTipType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BBDFGMBNDGD_CTOR_OFFSET UNITYSDK_OFFSET(0x17967720)

namespace offsets {
struct BBDFGMBNDGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57915u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHFKOGFFOP = 0x10u;
    static constexpr ::std::size_t kField_PDPFAPMCMMI = 0x18u;
    static constexpr ::std::size_t kField_EFJAHDEMACL = 0x20u;
    static constexpr ::std::size_t kField_JCCPFJKEALD = 0x30u;
    static constexpr ::std::size_t kField_HOELGLIGJMC = 0x38u;
    static constexpr ::std::size_t kField_BCCHCNNIEDB = 0x48u;
    static constexpr ::std::size_t kField_GLKADJGGONI = 0x58u;
    static constexpr ::std::size_t kField_FEDOIDAMKEI = 0x5Cu;
    static constexpr ::std::size_t kField_LEFMBOJIBDM = 0x5Eu;
    static constexpr ::std::size_t kField_BECLGNONOID = 0x60u;
    static constexpr ::std::size_t kField_PLAOODOLLAI = 0x64u;
    static constexpr ::std::size_t kField_FFFAFHAPNII = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17967720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDFGMBNDGD_TypeDefinitionIndex = 57915u;
#pragma pack(push, 1)
class BBDFGMBNDGD : public ::Il2CppObject {
public:
    ::System::String* AJHFKOGFFOP; // 0x10
    ::System::String* PDPFAPMCMMI; // 0x18
    ::std::uint8_t EFJAHDEMACL[0x10]; // 0x20 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::RPG::GameCore::FixPoint JCCPFJKEALD; // 0x30
    ::std::uint8_t HOELGLIGJMC[0x10]; // 0x38 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t BCCHCNNIEDB[0x10]; // 0x48 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::RPG::GameCore::VersusBarEffectType GLKADJGGONI; // 0x58
    ::std::uint8_t FEDOIDAMKEI[0x2]; // 0x5C (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t LEFMBOJIBDM[0x2]; // 0x5E (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean BECLGNONOID; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::GameCore::VersusBarReasonTipType PLAOODOLLAI; // 0x64
    ::RPG::Client::TextID FFFAFHAPNII; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17967720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDFGMBNDGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDFGMBNDGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBDFGMBNDGD) == 0x78, "BBDFGMBNDGD size mismatch");
static_assert(offsetof(BBDFGMBNDGD, AJHFKOGFFOP) == 0x10, "BBDFGMBNDGD.AJHFKOGFFOP offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, PDPFAPMCMMI) == 0x18, "BBDFGMBNDGD.PDPFAPMCMMI offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, EFJAHDEMACL) == 0x20, "BBDFGMBNDGD.EFJAHDEMACL offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, JCCPFJKEALD) == 0x30, "BBDFGMBNDGD.JCCPFJKEALD offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, HOELGLIGJMC) == 0x38, "BBDFGMBNDGD.HOELGLIGJMC offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, BCCHCNNIEDB) == 0x48, "BBDFGMBNDGD.BCCHCNNIEDB offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, GLKADJGGONI) == 0x58, "BBDFGMBNDGD.GLKADJGGONI offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, FEDOIDAMKEI) == 0x5C, "BBDFGMBNDGD.FEDOIDAMKEI offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, LEFMBOJIBDM) == 0x5E, "BBDFGMBNDGD.LEFMBOJIBDM offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, BECLGNONOID) == 0x60, "BBDFGMBNDGD.BECLGNONOID offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, PLAOODOLLAI) == 0x64, "BBDFGMBNDGD.PLAOODOLLAI offset mismatch");
static_assert(offsetof(BBDFGMBNDGD, FFFAFHAPNII) == 0x68, "BBDFGMBNDGD.FFFAFHAPNII offset mismatch");
UNITYSDK_DIAG_POP
