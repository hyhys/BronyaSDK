#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesCointFormulaTerm.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesItemFilterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OLDALHKKOJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3371E0)
#define OLDALHKKOJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3371B0)
#define OLDALHKKOJK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3371F0)

namespace offsets {
struct OLDALHKKOJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22501u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLMILNIODBB = 0x18u;
    static constexpr ::std::size_t kField_LGCAAFFFBHJ = 0x20u;
    static constexpr ::std::size_t kField_BJALGDJKGFP = 0x28u;
    static constexpr ::std::size_t kField_BPLDECIIJBE = 0x30u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x38u;
    static constexpr ::std::size_t kField_MLAKOIDJHJF = 0x3Cu;
    static constexpr ::std::size_t kField_OIAKOCEKFAH = 0x40u;
    static constexpr ::std::size_t kField_CEAPGCBPBCK = 0x41u;
    static constexpr ::std::size_t kField_MHGBOBLCBIB = 0x42u;
    static constexpr ::std::size_t kField_BADKEABAEMP = 0x44u;
    static constexpr ::std::size_t kField_CADEJOOMKOI = 0x48u;
    static constexpr ::std::size_t kField_GEPGCCLFKCF = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3371E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3371B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3371F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLDALHKKOJK_TypeDefinitionIndex = 22501u;
#pragma pack(push, 1)
class OLDALHKKOJK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* MLMILNIODBB; // 0x18
    ::System::String* LGCAAFFFBHJ; // 0x20
    ::System::String* BJALGDJKGFP; // 0x28
    ::System::String* BPLDECIIJBE; // 0x30
    ::System::UInt32 CMNOEFFFNPE; // 0x38
    ::RPG::GameCore::ChenLingFesCointFormulaTerm MLAKOIDJHJF; // 0x3C
    ::System::Boolean OIAKOCEKFAH; // 0x40
    ::System::Boolean CEAPGCBPBCK; // 0x41
    ::System::Boolean MHGBOBLCBIB; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::UInt32 BADKEABAEMP; // 0x44
    ::RPG::GameCore::ChenLingFesItemFilterType CADEJOOMKOI; // 0x48
    ::RPG::GameCore::ChenLingFesCointFormulaTerm GEPGCCLFKCF; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3371E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDALHKKOJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDALHKKOJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OLDALHKKOJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3371B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OLDALHKKOJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDALHKKOJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLDALHKKOJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDALHKKOJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OLDALHKKOJK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3371F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OLDALHKKOJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDALHKKOJK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLDALHKKOJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDALHKKOJK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLDALHKKOJK) == 0x50, "OLDALHKKOJK size mismatch");
static_assert(offsetof(OLDALHKKOJK, MLMILNIODBB) == 0x18, "OLDALHKKOJK.MLMILNIODBB offset mismatch");
static_assert(offsetof(OLDALHKKOJK, LGCAAFFFBHJ) == 0x20, "OLDALHKKOJK.LGCAAFFFBHJ offset mismatch");
static_assert(offsetof(OLDALHKKOJK, BJALGDJKGFP) == 0x28, "OLDALHKKOJK.BJALGDJKGFP offset mismatch");
static_assert(offsetof(OLDALHKKOJK, BPLDECIIJBE) == 0x30, "OLDALHKKOJK.BPLDECIIJBE offset mismatch");
static_assert(offsetof(OLDALHKKOJK, CMNOEFFFNPE) == 0x38, "OLDALHKKOJK.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(OLDALHKKOJK, MLAKOIDJHJF) == 0x3C, "OLDALHKKOJK.MLAKOIDJHJF offset mismatch");
static_assert(offsetof(OLDALHKKOJK, OIAKOCEKFAH) == 0x40, "OLDALHKKOJK.OIAKOCEKFAH offset mismatch");
static_assert(offsetof(OLDALHKKOJK, CEAPGCBPBCK) == 0x41, "OLDALHKKOJK.CEAPGCBPBCK offset mismatch");
static_assert(offsetof(OLDALHKKOJK, MHGBOBLCBIB) == 0x42, "OLDALHKKOJK.MHGBOBLCBIB offset mismatch");
static_assert(offsetof(OLDALHKKOJK, BADKEABAEMP) == 0x44, "OLDALHKKOJK.BADKEABAEMP offset mismatch");
static_assert(offsetof(OLDALHKKOJK, CADEJOOMKOI) == 0x48, "OLDALHKKOJK.CADEJOOMKOI offset mismatch");
static_assert(offsetof(OLDALHKKOJK, GEPGCCLFKCF) == 0x4C, "OLDALHKKOJK.GEPGCCLFKCF offset mismatch");
UNITYSDK_DIAG_POP
