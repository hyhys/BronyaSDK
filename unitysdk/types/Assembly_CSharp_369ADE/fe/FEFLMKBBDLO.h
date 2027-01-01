#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEFLMKBBDLO_CTOR_OFFSET UNITYSDK_OFFSET(0x17129430)

namespace offsets {
struct FEFLMKBBDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81637u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_ICMGBBLCJML = 0x18u;
    static constexpr ::std::size_t kField_HNDBLECKHHH = 0x20u;
    static constexpr ::std::size_t kField_EKLOGGLELCG = 0x28u;
    static constexpr ::std::size_t kField_CAIOECOMBFM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17129430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEFLMKBBDLO_TypeDefinitionIndex = 81637u;
#pragma pack(push, 1)
class FEFLMKBBDLO : public ::Il2CppObject {
public:
    ::MBJGGCCKIOC* EABKOHGCHFP; // 0x10
    ::LPHINGPIEAJ* ICMGBBLCJML; // 0x18
    ::AJDCLALCDLJ* HNDBLECKHHH; // 0x20
    ::LPHINGPIEAJ* EKLOGGLELCG; // 0x28
    ::AJDCLALCDLJ* CAIOECOMBFM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17129430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFLMKBBDLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFLMKBBDLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEFLMKBBDLO) == 0x38, "FEFLMKBBDLO size mismatch");
static_assert(offsetof(FEFLMKBBDLO, EABKOHGCHFP) == 0x10, "FEFLMKBBDLO.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FEFLMKBBDLO, ICMGBBLCJML) == 0x18, "FEFLMKBBDLO.ICMGBBLCJML offset mismatch");
static_assert(offsetof(FEFLMKBBDLO, HNDBLECKHHH) == 0x20, "FEFLMKBBDLO.HNDBLECKHHH offset mismatch");
static_assert(offsetof(FEFLMKBBDLO, EKLOGGLELCG) == 0x28, "FEFLMKBBDLO.EKLOGGLELCG offset mismatch");
static_assert(offsetof(FEFLMKBBDLO, CAIOECOMBFM) == 0x30, "FEFLMKBBDLO.CAIOECOMBFM offset mismatch");
UNITYSDK_DIAG_POP
