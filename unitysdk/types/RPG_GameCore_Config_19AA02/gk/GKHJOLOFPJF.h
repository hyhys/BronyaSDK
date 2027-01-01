#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKHJOLOFPJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEBB290)
#define GKHJOLOFPJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEBB110)

namespace offsets {
struct GKHJOLOFPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11927u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x10u;
    static constexpr ::std::size_t kField_DOHPJPEMDON = 0x14u;
    static constexpr ::std::size_t kField_KNIMCDCHFFN = 0x18u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEBB290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEBB110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKHJOLOFPJF_TypeDefinitionIndex = 11927u;
#pragma pack(push, 1)
class GKHJOLOFPJF : public ::Il2CppObject {
public:
    ::System::UInt32 PJNNPOKJEFD; // 0x10
    ::System::UInt32 DOHPJPEMDON; // 0x14
    ::System::UInt32 KNIMCDCHFFN; // 0x18
    ::System::UInt32 AAGKEBFHLMC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEBB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHJOLOFPJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHJOLOFPJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GKHJOLOFPJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEBB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GKHJOLOFPJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHJOLOFPJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GKHJOLOFPJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHJOLOFPJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKHJOLOFPJF) == 0x20, "GKHJOLOFPJF size mismatch");
static_assert(offsetof(GKHJOLOFPJF, PJNNPOKJEFD) == 0x10, "GKHJOLOFPJF.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(GKHJOLOFPJF, DOHPJPEMDON) == 0x14, "GKHJOLOFPJF.DOHPJPEMDON offset mismatch");
static_assert(offsetof(GKHJOLOFPJF, KNIMCDCHFFN) == 0x18, "GKHJOLOFPJF.KNIMCDCHFFN offset mismatch");
static_assert(offsetof(GKHJOLOFPJF, AAGKEBFHLMC) == 0x1C, "GKHJOLOFPJF.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
