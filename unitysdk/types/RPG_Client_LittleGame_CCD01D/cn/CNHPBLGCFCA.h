#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CNHPBLGCFCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44400)

namespace offsets {
struct CNHPBLGCFCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43805u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFDEKAEELHL = 0x10u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x18u;
    static constexpr ::std::size_t kField_DMHJINGNBIH = 0x20u;
    static constexpr ::std::size_t kField_EGKNKHEANAN = 0x21u;
    static constexpr ::std::size_t kField_NGJNKHGKLNL = 0x22u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x24u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x30u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHPBLGCFCA_TypeDefinitionIndex = 43805u;
#pragma pack(push, 1)
class CNHPBLGCFCA : public ::Il2CppObject {
public:
    ::System::String* DFDEKAEELHL; // 0x10
    ::System::String* CDMFNHJGGKF; // 0x18
    ::System::Boolean DMHJINGNBIH; // 0x20
    ::System::Boolean EGKNKHEANAN; // 0x21
    ::System::Boolean NGJNKHGKLNL; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::UnityEngine::Vector3 NMELCPIOKNO; // 0x24
    ::UnityEngine::Vector3 NEMDKBKDFDN; // 0x30
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHPBLGCFCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHPBLGCFCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHPBLGCFCA) == 0x48, "CNHPBLGCFCA size mismatch");
static_assert(offsetof(CNHPBLGCFCA, DFDEKAEELHL) == 0x10, "CNHPBLGCFCA.DFDEKAEELHL offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, CDMFNHJGGKF) == 0x18, "CNHPBLGCFCA.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, DMHJINGNBIH) == 0x20, "CNHPBLGCFCA.DMHJINGNBIH offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, EGKNKHEANAN) == 0x21, "CNHPBLGCFCA.EGKNKHEANAN offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, NGJNKHGKLNL) == 0x22, "CNHPBLGCFCA.NGJNKHGKLNL offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, NMELCPIOKNO) == 0x24, "CNHPBLGCFCA.NMELCPIOKNO offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, NEMDKBKDFDN) == 0x30, "CNHPBLGCFCA.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(CNHPBLGCFCA, BBFOLEOPPPL) == 0x3C, "CNHPBLGCFCA.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
