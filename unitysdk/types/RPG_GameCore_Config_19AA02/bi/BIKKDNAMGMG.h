#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BIKKDNAMGMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F813420)
#define BIKKDNAMGMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8133E0)
#define BIKKDNAMGMG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8134E0)

namespace offsets {
struct BIKKDNAMGMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23674u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGCBMIGIAMM = 0x18u;
    static constexpr ::std::size_t kField_CKLLHFKPACB = 0x20u;
    static constexpr ::std::size_t kField_IHHIHDEHBIJ = 0x28u;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x30u;
    static constexpr ::std::size_t kField_OMFLDIGGPHC = 0x38u;
    static constexpr ::std::size_t kField_AGOHEFBOPNO = 0x40u;
    static constexpr ::std::size_t kField_PJGLPMGOLPK = 0x48u;
    static constexpr ::std::size_t kField_MAGHKLPOJJJ = 0x50u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x58u;
    static constexpr ::std::size_t kField_MAGLCBLICBG = 0x60u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x68u;
    static constexpr ::std::size_t kField_HMOBDKGBECE = 0x70u;
    static constexpr ::std::size_t kField_LGKDFBLIOBP = 0x78u;
    static constexpr ::std::size_t kField_LENIKLCJOHE = 0x79u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F813420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8133E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8134E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIKKDNAMGMG_TypeDefinitionIndex = 23674u;
#pragma pack(push, 1)
class BIKKDNAMGMG : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* BGCBMIGIAMM; // 0x18
    ::RPG::GameCore::DynamicFloat* CKLLHFKPACB; // 0x20
    ::JKMJGCFCMMC* IHHIHDEHBIJ; // 0x28
    ::RPG::GameCore::TurnInsertActionUIConfig* OLOKHEMMGOH; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OMFLDIGGPHC; // 0x38
    ::RPG::GameCore::JsonEnum* AGOHEFBOPNO; // 0x40
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* PJGLPMGOLPK; // 0x48
    ::RPG::GameCore::TargetEvaluator* MAGHKLPOJJJ; // 0x50
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x58
    ::System::String* MAGLCBLICBG; // 0x60
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x68
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HMOBDKGBECE; // 0x70
    ::System::Boolean LGKDFBLIOBP; // 0x78
    ::System::Boolean LENIKLCJOHE; // 0x79
    ::std::uint8_t _tail_pad_0x7A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F813420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKKDNAMGMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKKDNAMGMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BIKKDNAMGMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8133E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BIKKDNAMGMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKKDNAMGMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIKKDNAMGMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKKDNAMGMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BIKKDNAMGMG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8134E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BIKKDNAMGMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKKDNAMGMG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIKKDNAMGMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKKDNAMGMG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIKKDNAMGMG) == 0x80, "BIKKDNAMGMG size mismatch");
static_assert(offsetof(BIKKDNAMGMG, BGCBMIGIAMM) == 0x18, "BIKKDNAMGMG.BGCBMIGIAMM offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, CKLLHFKPACB) == 0x20, "BIKKDNAMGMG.CKLLHFKPACB offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, IHHIHDEHBIJ) == 0x28, "BIKKDNAMGMG.IHHIHDEHBIJ offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, OLOKHEMMGOH) == 0x30, "BIKKDNAMGMG.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, OMFLDIGGPHC) == 0x38, "BIKKDNAMGMG.OMFLDIGGPHC offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, AGOHEFBOPNO) == 0x40, "BIKKDNAMGMG.AGOHEFBOPNO offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, PJGLPMGOLPK) == 0x48, "BIKKDNAMGMG.PJGLPMGOLPK offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, MAGHKLPOJJJ) == 0x50, "BIKKDNAMGMG.MAGHKLPOJJJ offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, FMCJJBALBEN) == 0x58, "BIKKDNAMGMG.FMCJJBALBEN offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, MAGLCBLICBG) == 0x60, "BIKKDNAMGMG.MAGLCBLICBG offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, HILNFHCPEAD) == 0x68, "BIKKDNAMGMG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, HMOBDKGBECE) == 0x70, "BIKKDNAMGMG.HMOBDKGBECE offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, LGKDFBLIOBP) == 0x78, "BIKKDNAMGMG.LGKDFBLIOBP offset mismatch");
static_assert(offsetof(BIKKDNAMGMG, LENIKLCJOHE) == 0x79, "BIKKDNAMGMG.LENIKLCJOHE offset mismatch");
UNITYSDK_DIAG_POP
