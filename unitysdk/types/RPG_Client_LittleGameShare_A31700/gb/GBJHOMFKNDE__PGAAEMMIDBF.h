#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GBJHOMFKNDE_PGAAEMMIDBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5F1FA0)

namespace offsets {
struct GBJHOMFKNDE__PGAAEMMIDBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38434u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x1Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5F1FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJHOMFKNDE__PGAAEMMIDBF_TypeDefinitionIndex = 38434u;
#pragma pack(push, 1)
class GBJHOMFKNDE__PGAAEMMIDBF : public ::Il2CppObject {
public:
    ::RPG::MVector3 BBFOLEOPPPL; // 0x10
    ::RPG::MVector3 NEMDKBKDFDN; // 0x1C
    ::RPG::MVector3 NMELCPIOKNO; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5F1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_PGAAEMMIDBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_PGAAEMMIDBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJHOMFKNDE__PGAAEMMIDBF) == 0x38, "GBJHOMFKNDE__PGAAEMMIDBF size mismatch");
static_assert(offsetof(GBJHOMFKNDE__PGAAEMMIDBF, BBFOLEOPPPL) == 0x10, "GBJHOMFKNDE__PGAAEMMIDBF.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(GBJHOMFKNDE__PGAAEMMIDBF, NEMDKBKDFDN) == 0x1C, "GBJHOMFKNDE__PGAAEMMIDBF.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(GBJHOMFKNDE__PGAAEMMIDBF, NMELCPIOKNO) == 0x28, "GBJHOMFKNDE__PGAAEMMIDBF.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
