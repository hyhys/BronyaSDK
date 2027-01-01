#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BHJLLBNDCLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F80EAA0)
#define BHJLLBNDCLL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F80EA10)
#define BHJLLBNDCLL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F80EB10)

namespace offsets {
struct BHJLLBNDCLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23935u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFINJMDGNCA = 0x18u;
    static constexpr ::std::size_t kField_BPIBFOGDDHD = 0x20u;
    static constexpr ::std::size_t kField_CHHGHIGBAPH = 0x28u;
    static constexpr ::std::size_t kField_EEKMBBCAGDH = 0x30u;
    static constexpr ::std::size_t kField_ECHFEMAFJNN = 0x38u;
    static constexpr ::std::size_t kField_PPPKKLJJCIJ = 0x40u;
    static constexpr ::std::size_t kField_GBGBACIMHOO = 0x48u;
    static constexpr ::std::size_t kField_AEMCMEKJFAI = 0x50u;
    static constexpr ::std::size_t kField_KANLBGHKBDK = 0x58u;
    static constexpr ::std::size_t kField_DLHAAEGHLKF = 0x60u;
    static constexpr ::std::size_t kField_FMJNJDMKEGN = 0x64u;
    static constexpr ::std::size_t kField_FIHJJLCBHHA = 0x68u;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x6Cu;
    static constexpr ::std::size_t kField_BMLBIIEDPBK = 0x6Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F80EAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F80EA10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F80EB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHJLLBNDCLL_TypeDefinitionIndex = 23935u;
#pragma pack(push, 1)
class BHJLLBNDCLL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* CFINJMDGNCA; // 0x18
    ::RPG::GameCore::TargetEvaluator* BPIBFOGDDHD; // 0x20
    ::System::String* CHHGHIGBAPH; // 0x28
    ::System::String* EEKMBBCAGDH; // 0x30
    ::System::String* ECHFEMAFJNN; // 0x38
    ::System::String* PPPKKLJJCIJ; // 0x40
    ::BHELCIBGKGA* GBGBACIMHOO; // 0x48
    ::RPG::GameCore::DynamicFloat* AEMCMEKJFAI; // 0x50
    ::System::String* KANLBGHKBDK; // 0x58
    ::RPG::GameCore::StringHash DLHAAEGHLKF; // 0x60
    ::System::Single FMJNJDMKEGN; // 0x64
    ::System::Single FIHJJLCBHHA; // 0x68
    ::System::Boolean NMMJBGFDNAI; // 0x6C
    ::System::Boolean BMLBIIEDPBK; // 0x6D
    ::std::uint8_t _tail_pad_0x6E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F80EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJLLBNDCLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJLLBNDCLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BHJLLBNDCLL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F80EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BHJLLBNDCLL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJLLBNDCLL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BHJLLBNDCLL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJLLBNDCLL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BHJLLBNDCLL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F80EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BHJLLBNDCLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJLLBNDCLL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BHJLLBNDCLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJLLBNDCLL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHJLLBNDCLL) == 0x70, "BHJLLBNDCLL size mismatch");
static_assert(offsetof(BHJLLBNDCLL, CFINJMDGNCA) == 0x18, "BHJLLBNDCLL.CFINJMDGNCA offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, BPIBFOGDDHD) == 0x20, "BHJLLBNDCLL.BPIBFOGDDHD offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, CHHGHIGBAPH) == 0x28, "BHJLLBNDCLL.CHHGHIGBAPH offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, EEKMBBCAGDH) == 0x30, "BHJLLBNDCLL.EEKMBBCAGDH offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, ECHFEMAFJNN) == 0x38, "BHJLLBNDCLL.ECHFEMAFJNN offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, PPPKKLJJCIJ) == 0x40, "BHJLLBNDCLL.PPPKKLJJCIJ offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, GBGBACIMHOO) == 0x48, "BHJLLBNDCLL.GBGBACIMHOO offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, AEMCMEKJFAI) == 0x50, "BHJLLBNDCLL.AEMCMEKJFAI offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, KANLBGHKBDK) == 0x58, "BHJLLBNDCLL.KANLBGHKBDK offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, DLHAAEGHLKF) == 0x60, "BHJLLBNDCLL.DLHAAEGHLKF offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, FMJNJDMKEGN) == 0x64, "BHJLLBNDCLL.FMJNJDMKEGN offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, FIHJJLCBHHA) == 0x68, "BHJLLBNDCLL.FIHJJLCBHHA offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, NMMJBGFDNAI) == 0x6C, "BHJLLBNDCLL.NMMJBGFDNAI offset mismatch");
static_assert(offsetof(BHJLLBNDCLL, BMLBIIEDPBK) == 0x6D, "BHJLLBNDCLL.BMLBIIEDPBK offset mismatch");
UNITYSDK_DIAG_POP
