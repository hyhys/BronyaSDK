#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCLBAEHIBLA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B91F0)
#define JCLBAEHIBLA_EMPOAKIKBDI_OFFSET UNITYSDK_OFFSET(0x1E6B9140)

namespace offsets {
struct JCLBAEHIBLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37857u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJGPGGNMDDC = 0x10u;
    static constexpr ::std::size_t kField_GNLAGMCLFFI = 0x18u;
    static constexpr ::std::size_t kField_ADCPPJNMGJP = 0x20u;
    static constexpr ::std::size_t kField_HHCFJMFDLAF = 0x28u;
    static constexpr ::std::size_t kField_GEGKCAOLMOH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B91F0u;
    static constexpr ::std::uintptr_t kRva_EMPOAKIKBDI = 0x1E6B9140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLBAEHIBLA_TypeDefinitionIndex = 37857u;
#pragma pack(push, 1)
class JCLBAEHIBLA : public ::Il2CppObject {
public:
    ::BFAANIPGJEB* MJGPGGNMDDC; // 0x10
    ::PNPEAAAFLAA* GNLAGMCLFFI; // 0x18
    ::NIMCJKKDGNG* ADCPPJNMGJP; // 0x20
    ::GFCOHGKHIPJ* HHCFJMFDLAF; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::HAFCMNPMFGO*>* GEGKCAOLMOH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBAEHIBLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBAEHIBLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPOAKIKBDI = ::HAFCMNPMFGO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMPOAKIKBDI { static constexpr ::std::uintptr_t rva = 0x1E6B9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPOAKIKBDI"; using Fn = Fn_EMPOAKIKBDI; };
    ::HAFCMNPMFGO* EMPOAKIKBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBAEHIBLA_EMPOAKIKBDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAFCMNPMFGO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBAEHIBLA_EMPOAKIKBDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLBAEHIBLA) == 0x38, "JCLBAEHIBLA size mismatch");
static_assert(offsetof(JCLBAEHIBLA, MJGPGGNMDDC) == 0x10, "JCLBAEHIBLA.MJGPGGNMDDC offset mismatch");
static_assert(offsetof(JCLBAEHIBLA, GNLAGMCLFFI) == 0x18, "JCLBAEHIBLA.GNLAGMCLFFI offset mismatch");
static_assert(offsetof(JCLBAEHIBLA, ADCPPJNMGJP) == 0x20, "JCLBAEHIBLA.ADCPPJNMGJP offset mismatch");
static_assert(offsetof(JCLBAEHIBLA, HHCFJMFDLAF) == 0x28, "JCLBAEHIBLA.HHCFJMFDLAF offset mismatch");
static_assert(offsetof(JCLBAEHIBLA, GEGKCAOLMOH) == 0x30, "JCLBAEHIBLA.GEGKCAOLMOH offset mismatch");
UNITYSDK_DIAG_POP
