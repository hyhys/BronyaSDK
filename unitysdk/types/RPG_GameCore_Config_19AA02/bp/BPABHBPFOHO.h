#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BPABHBPFOHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA21B60)
#define BPABHBPFOHO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA21AD0)
#define BPABHBPFOHO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA21BD0)

namespace offsets {
struct BPABHBPFOHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25303u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGANOFMNOCG = 0x18u;
    static constexpr ::std::size_t kField_IANNCHKLMOD = 0x20u;
    static constexpr ::std::size_t kField_NKCKAJPAJCJ = 0x28u;
    static constexpr ::std::size_t kField_MAONBNHOPBJ = 0x30u;
    static constexpr ::std::size_t kField_LNNLLMKBAGL = 0x38u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x40u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x48u;
    static constexpr ::std::size_t kField_NJLICGGKCAB = 0x50u;
    static constexpr ::std::size_t kField_JHGJBDEIJNC = 0x58u;
    static constexpr ::std::size_t kField_NANPIEIOFLM = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA21B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA21AD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA21BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPABHBPFOHO_TypeDefinitionIndex = 25303u;
#pragma pack(push, 1)
class BPABHBPFOHO : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* LGANOFMNOCG; // 0x18
    ::RPG::GameCore::PredicateConfig* IANNCHKLMOD; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NKCKAJPAJCJ; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MAONBNHOPBJ; // 0x30
    ::RPG::GameCore::DynamicFloat* LNNLLMKBAGL; // 0x38
    ::System::String* IFNAGLOMHBK; // 0x40
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x48
    ::RPG::GameCore::TargetEvaluator* NJLICGGKCAB; // 0x50
    ::RPG::GameCore::EnumStatusTypeMask JHGJBDEIJNC; // 0x58
    ::System::Boolean NANPIEIOFLM; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA21B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPABHBPFOHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPABHBPFOHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPABHBPFOHO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA21AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPABHBPFOHO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPABHBPFOHO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPABHBPFOHO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPABHBPFOHO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BPABHBPFOHO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA21BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BPABHBPFOHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPABHBPFOHO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPABHBPFOHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPABHBPFOHO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPABHBPFOHO) == 0x60, "BPABHBPFOHO size mismatch");
static_assert(offsetof(BPABHBPFOHO, LGANOFMNOCG) == 0x18, "BPABHBPFOHO.LGANOFMNOCG offset mismatch");
static_assert(offsetof(BPABHBPFOHO, IANNCHKLMOD) == 0x20, "BPABHBPFOHO.IANNCHKLMOD offset mismatch");
static_assert(offsetof(BPABHBPFOHO, NKCKAJPAJCJ) == 0x28, "BPABHBPFOHO.NKCKAJPAJCJ offset mismatch");
static_assert(offsetof(BPABHBPFOHO, MAONBNHOPBJ) == 0x30, "BPABHBPFOHO.MAONBNHOPBJ offset mismatch");
static_assert(offsetof(BPABHBPFOHO, LNNLLMKBAGL) == 0x38, "BPABHBPFOHO.LNNLLMKBAGL offset mismatch");
static_assert(offsetof(BPABHBPFOHO, IFNAGLOMHBK) == 0x40, "BPABHBPFOHO.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(BPABHBPFOHO, HILNFHCPEAD) == 0x48, "BPABHBPFOHO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BPABHBPFOHO, NJLICGGKCAB) == 0x50, "BPABHBPFOHO.NJLICGGKCAB offset mismatch");
static_assert(offsetof(BPABHBPFOHO, JHGJBDEIJNC) == 0x58, "BPABHBPFOHO.JHGJBDEIJNC offset mismatch");
static_assert(offsetof(BPABHBPFOHO, NANPIEIOFLM) == 0x5C, "BPABHBPFOHO.NANPIEIOFLM offset mismatch");
UNITYSDK_DIAG_POP
