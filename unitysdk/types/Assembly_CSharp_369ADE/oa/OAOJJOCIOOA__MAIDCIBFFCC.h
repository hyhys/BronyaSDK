#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_MAIDCIBFFCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF7310)

namespace offsets {
struct OAOJJOCIOOA__MAIDCIBFFCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63092u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAGJMGAJGNC = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_IMAJLPIFLNN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF7310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__MAIDCIBFFCC_TypeDefinitionIndex = 63092u;
#pragma pack(push, 1)
class OAOJJOCIOOA__MAIDCIBFFCC : public ::Il2CppObject {
public:
    ::Il2CppObject* NAGJMGAJGNC; // 0x10
    ::OAOJJOCIOOA__IONKPBFABEO* EABKOHGCHFP; // 0x18
    ::System::Boolean IMAJLPIFLNN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_MAIDCIBFFCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_MAIDCIBFFCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__MAIDCIBFFCC) == 0x28, "OAOJJOCIOOA__MAIDCIBFFCC size mismatch");
static_assert(offsetof(OAOJJOCIOOA__MAIDCIBFFCC, NAGJMGAJGNC) == 0x10, "OAOJJOCIOOA__MAIDCIBFFCC.NAGJMGAJGNC offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__MAIDCIBFFCC, EABKOHGCHFP) == 0x18, "OAOJJOCIOOA__MAIDCIBFFCC.EABKOHGCHFP offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__MAIDCIBFFCC, IMAJLPIFLNN) == 0x20, "OAOJJOCIOOA__MAIDCIBFFCC.IMAJLPIFLNN offset mismatch");
UNITYSDK_DIAG_POP
