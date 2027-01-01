#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGONADMNDLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA06F0)
#define GGONADMNDLP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA05B0)

namespace offsets {
struct GGONADMNDLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15286u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDMGODBCF = 0x10u;
    static constexpr ::std::size_t kField_FFAIBNDHOBI = 0x14u;
    static constexpr ::std::size_t kField_EFGMPBPHGPA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA06F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA05B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGONADMNDLP_TypeDefinitionIndex = 15286u;
#pragma pack(push, 1)
class GGONADMNDLP : public ::Il2CppObject {
public:
    ::System::UInt32 DICDMGODBCF; // 0x10
    ::System::UInt32 FFAIBNDHOBI; // 0x14
    ::System::UInt32 EFGMPBPHGPA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGONADMNDLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGONADMNDLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GGONADMNDLP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GGONADMNDLP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGONADMNDLP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GGONADMNDLP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGONADMNDLP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGONADMNDLP) == 0x20, "GGONADMNDLP size mismatch");
static_assert(offsetof(GGONADMNDLP, DICDMGODBCF) == 0x10, "GGONADMNDLP.DICDMGODBCF offset mismatch");
static_assert(offsetof(GGONADMNDLP, FFAIBNDHOBI) == 0x14, "GGONADMNDLP.FFAIBNDHOBI offset mismatch");
static_assert(offsetof(GGONADMNDLP, EFGMPBPHGPA) == 0x18, "GGONADMNDLP.EFGMPBPHGPA offset mismatch");
UNITYSDK_DIAG_POP
