#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JIBGBCAHCKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0ACE50)
#define JIBGBCAHCKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0ACE20)
#define JIBGBCAHCKA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0ACE60)

namespace offsets {
struct JIBGBCAHCKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25266u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECNHHNDAHKB = 0x18u;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x20u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x28u;
    static constexpr ::std::size_t kField_BGCBMIGIAMM = 0x30u;
    static constexpr ::std::size_t kField_BBOFFGLPHCJ = 0x38u;
    static constexpr ::std::size_t kField_AIBLKCJHCCC = 0x40u;
    static constexpr ::std::size_t kField_BCJFPLDEDJE = 0x48u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0ACE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0ACE20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0ACE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIBGBCAHCKA_TypeDefinitionIndex = 25266u;
#pragma pack(push, 1)
class JIBGBCAHCKA : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RtLifeBindingConfig* ECNHHNDAHKB; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ELGMGKGMCCM; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* BGCBMIGIAMM; // 0x30
    ::RPG::GameCore::TargetEvaluator* BBOFFGLPHCJ; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AIBLKCJHCCC; // 0x40
    ::RPG::GameCore::TargetEvaluator* BCJFPLDEDJE; // 0x48
    ::RPG::GameCore::TargetEvaluator* CGNJAJMEKOI; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0ACE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBGBCAHCKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBGBCAHCKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0ACE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JIBGBCAHCKA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBGBCAHCKA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBGBCAHCKA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0ACE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JIBGBCAHCKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBGBCAHCKA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBGBCAHCKA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIBGBCAHCKA) == 0x58, "JIBGBCAHCKA size mismatch");
static_assert(offsetof(JIBGBCAHCKA, ECNHHNDAHKB) == 0x18, "JIBGBCAHCKA.ECNHHNDAHKB offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, ELGMGKGMCCM) == 0x20, "JIBGBCAHCKA.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, FMCJJBALBEN) == 0x28, "JIBGBCAHCKA.FMCJJBALBEN offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, BGCBMIGIAMM) == 0x30, "JIBGBCAHCKA.BGCBMIGIAMM offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, BBOFFGLPHCJ) == 0x38, "JIBGBCAHCKA.BBOFFGLPHCJ offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, AIBLKCJHCCC) == 0x40, "JIBGBCAHCKA.AIBLKCJHCCC offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, BCJFPLDEDJE) == 0x48, "JIBGBCAHCKA.BCJFPLDEDJE offset mismatch");
static_assert(offsetof(JIBGBCAHCKA, CGNJAJMEKOI) == 0x50, "JIBGBCAHCKA.CGNJAJMEKOI offset mismatch");
UNITYSDK_DIAG_POP
