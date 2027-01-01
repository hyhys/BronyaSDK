#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatAnchorType.h"

#define ILIHEINIGFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF8F770)
#define ILIHEINIGFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF8F460)

namespace offsets {
struct ILIHEINIGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11639u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLCFMLOGBAN = 0x10u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x18u;
    static constexpr ::std::size_t kField_HAEBLLPPDHO = 0x20u;
    static constexpr ::std::size_t kField_CGANPPICDAM = 0x28u;
    static constexpr ::std::size_t kField_BBDAFOAINPD = 0x30u;
    static constexpr ::std::size_t kField_KOIJMGCHFII = 0x38u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x40u;
    static constexpr ::std::size_t kField_NIDFIGFJJLL = 0x44u;
    static constexpr ::std::size_t kField_HPLKADFDFAI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF8F770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF8F460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILIHEINIGFM_TypeDefinitionIndex = 11639u;
#pragma pack(push, 1)
class ILIHEINIGFM : public ::Il2CppObject {
public:
    ::System::String* CLCFMLOGBAN; // 0x10
    ::System::String* BDACPPLKLGL; // 0x18
    ::System::String* HAEBLLPPDHO; // 0x20
    ::System::String* CGANPPICDAM; // 0x28
    ::System::String* BBDAFOAINPD; // 0x30
    ::System::String* KOIJMGCHFII; // 0x38
    ::System::Single KIPAGNCANAJ; // 0x40
    ::System::UInt32 NIDFIGFJJLL; // 0x44
    ::RPG::GameCore::DiceCombatAnchorType HPLKADFDFAI; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF8F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIHEINIGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIHEINIGFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ILIHEINIGFM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF8F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ILIHEINIGFM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIHEINIGFM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ILIHEINIGFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIHEINIGFM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILIHEINIGFM) == 0x50, "ILIHEINIGFM size mismatch");
static_assert(offsetof(ILIHEINIGFM, CLCFMLOGBAN) == 0x10, "ILIHEINIGFM.CLCFMLOGBAN offset mismatch");
static_assert(offsetof(ILIHEINIGFM, BDACPPLKLGL) == 0x18, "ILIHEINIGFM.BDACPPLKLGL offset mismatch");
static_assert(offsetof(ILIHEINIGFM, HAEBLLPPDHO) == 0x20, "ILIHEINIGFM.HAEBLLPPDHO offset mismatch");
static_assert(offsetof(ILIHEINIGFM, CGANPPICDAM) == 0x28, "ILIHEINIGFM.CGANPPICDAM offset mismatch");
static_assert(offsetof(ILIHEINIGFM, BBDAFOAINPD) == 0x30, "ILIHEINIGFM.BBDAFOAINPD offset mismatch");
static_assert(offsetof(ILIHEINIGFM, KOIJMGCHFII) == 0x38, "ILIHEINIGFM.KOIJMGCHFII offset mismatch");
static_assert(offsetof(ILIHEINIGFM, KIPAGNCANAJ) == 0x40, "ILIHEINIGFM.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(ILIHEINIGFM, NIDFIGFJJLL) == 0x44, "ILIHEINIGFM.NIDFIGFJJLL offset mismatch");
static_assert(offsetof(ILIHEINIGFM, HPLKADFDFAI) == 0x48, "ILIHEINIGFM.HPLKADFDFAI offset mismatch");
UNITYSDK_DIAG_POP
