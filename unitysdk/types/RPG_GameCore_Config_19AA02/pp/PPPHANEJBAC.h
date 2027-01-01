#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PPPHANEJBAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C6030)
#define PPPHANEJBAC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C5FD0)
#define PPPHANEJBAC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C6070)

namespace offsets {
struct PPPHANEJBAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23730u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x18u;
    static constexpr ::std::size_t kField_FHAAHMEJMCI = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_HMOBDKGBECE = 0x30u;
    static constexpr ::std::size_t kField_NGIJFAEONCK = 0x38u;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C6030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C5FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3C6070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPPHANEJBAC_TypeDefinitionIndex = 23730u;
#pragma pack(push, 1)
class PPPHANEJBAC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* KBAPBCNJHDB; // 0x18
    ::RPG::GameCore::PredicateConfig* FHAAHMEJMCI; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HMOBDKGBECE; // 0x30
    ::RPG::GameCore::TargetEvaluator* NGIJFAEONCK; // 0x38
    ::RPG::GameCore::ControlSkillType JBCBONFABOM; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPHANEJBAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPHANEJBAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PPPHANEJBAC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PPPHANEJBAC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPHANEJBAC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PPPHANEJBAC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPHANEJBAC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PPPHANEJBAC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3C6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PPPHANEJBAC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPHANEJBAC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PPPHANEJBAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPHANEJBAC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPPHANEJBAC) == 0x48, "PPPHANEJBAC size mismatch");
static_assert(offsetof(PPPHANEJBAC, KBAPBCNJHDB) == 0x18, "PPPHANEJBAC.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(PPPHANEJBAC, FHAAHMEJMCI) == 0x20, "PPPHANEJBAC.FHAAHMEJMCI offset mismatch");
static_assert(offsetof(PPPHANEJBAC, HILNFHCPEAD) == 0x28, "PPPHANEJBAC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PPPHANEJBAC, HMOBDKGBECE) == 0x30, "PPPHANEJBAC.HMOBDKGBECE offset mismatch");
static_assert(offsetof(PPPHANEJBAC, NGIJFAEONCK) == 0x38, "PPPHANEJBAC.NGIJFAEONCK offset mismatch");
static_assert(offsetof(PPPHANEJBAC, JBCBONFABOM) == 0x40, "PPPHANEJBAC.JBCBONFABOM offset mismatch");
UNITYSDK_DIAG_POP
