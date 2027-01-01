#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLEMGPEMJJ_AEHBIHOIMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x171051A0)
#define FCLEMGPEMJJ_AEHBIHOIMIC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171051C0)

namespace offsets {
struct FCLEMGPEMJJ__AEHBIHOIMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84151u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIFAMFJPMCE = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_BKBPBOFIHJF = 0x20u;
    static constexpr ::std::size_t kField_FLBMCAFBLJE = 0x28u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171051A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171051C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLEMGPEMJJ__AEHBIHOIMIC_TypeDefinitionIndex = 84151u;
#pragma pack(push, 1)
class FCLEMGPEMJJ__AEHBIHOIMIC : public ::Il2CppObject {
public:
    using u_u_c = ::FCLEMGPEMJJ__AEHBIHOIMIC__u_u_c;
    ::BAELLFLPIPF* EIFAMFJPMCE; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::LJHCJGNNMJD__ODCKKNILIOB* BKBPBOFIHJF; // 0x20
    ::ILOOAAOHIIG__AJOELLLNMKC* FLBMCAFBLJE; // 0x28
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::LOLCJIIIHIM*, ::ILOOAAOHIIG__AJOELLLNMKC*, ::LJHCJGNNMJD__ODCKKNILIOB*, ::BAELLFLPIPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::LOLCJIIIHIM* a2, ::ILOOAAOHIIG__AJOELLLNMKC* a3, ::LJHCJGNNMJD__ODCKKNILIOB* a4, ::BAELLFLPIPF* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_AEHBIHOIMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::LOLCJIIIHIM*, ::ILOOAAOHIIG__AJOELLLNMKC*, ::LJHCJGNNMJD__ODCKKNILIOB*, ::BAELLFLPIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_AEHBIHOIMIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FCLEMGPEMJJ* (*)(void*, ::PJPPGJEDCOG*, ::CCEIJBFAOAI*, ::JNBEDKMHFMN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FCLEMGPEMJJ* BPLPBPMEODA(::PJPPGJEDCOG* a1, ::CCEIJBFAOAI* a2, ::JNBEDKMHFMN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_AEHBIHOIMIC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCLEMGPEMJJ* (*)(void*, ::PJPPGJEDCOG*, ::CCEIJBFAOAI*, ::JNBEDKMHFMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_AEHBIHOIMIC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLEMGPEMJJ__AEHBIHOIMIC) == 0x38, "FCLEMGPEMJJ__AEHBIHOIMIC size mismatch");
static_assert(offsetof(FCLEMGPEMJJ__AEHBIHOIMIC, EIFAMFJPMCE) == 0x10, "FCLEMGPEMJJ__AEHBIHOIMIC.EIFAMFJPMCE offset mismatch");
static_assert(offsetof(FCLEMGPEMJJ__AEHBIHOIMIC, GJALMBBNNOF) == 0x18, "FCLEMGPEMJJ__AEHBIHOIMIC.GJALMBBNNOF offset mismatch");
static_assert(offsetof(FCLEMGPEMJJ__AEHBIHOIMIC, BKBPBOFIHJF) == 0x20, "FCLEMGPEMJJ__AEHBIHOIMIC.BKBPBOFIHJF offset mismatch");
static_assert(offsetof(FCLEMGPEMJJ__AEHBIHOIMIC, FLBMCAFBLJE) == 0x28, "FCLEMGPEMJJ__AEHBIHOIMIC.FLBMCAFBLJE offset mismatch");
static_assert(offsetof(FCLEMGPEMJJ__AEHBIHOIMIC, MPFFGNPIDOA) == 0x30, "FCLEMGPEMJJ__AEHBIHOIMIC.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
