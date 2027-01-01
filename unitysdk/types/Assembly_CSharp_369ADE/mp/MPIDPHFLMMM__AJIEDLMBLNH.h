#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPIDPHFLMMM_AJIEDLMBLNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9C960)

namespace offsets {
struct MPIDPHFLMMM__AJIEDLMBLNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82020u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKDKLDPDMEJ = 0x10u;
    static constexpr ::std::size_t kField_EEDKFIGLBCM = 0x14u;
    static constexpr ::std::size_t kField_DFCFMGBFHJF = 0x1Cu;
    static constexpr ::std::size_t kField_HPBGIIOKMJI = 0x24u;
    static constexpr ::std::size_t kField_FEPLAKMAPKA = 0x2Cu;
    static constexpr ::std::size_t kField_CJAFEEMMPOA = 0x34u;
    static constexpr ::std::size_t kField_HIBKHCCFHIL = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9C960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPIDPHFLMMM__AJIEDLMBLNH_TypeDefinitionIndex = 82020u;
#pragma pack(push, 1)
class MPIDPHFLMMM__AJIEDLMBLNH : public ::Il2CppObject {
public:
    ::System::Int32 JKDKLDPDMEJ; // 0x10
    ::std::uint8_t EEDKFIGLBCM[0x8]; // 0x14 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t DFCFMGBFHJF[0x8]; // 0x1C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t HPBGIIOKMJI[0x8]; // 0x24 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t FEPLAKMAPKA[0x8]; // 0x2C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t CJAFEEMMPOA[0x8]; // 0x34 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t HIBKHCCFHIL[0x8]; // 0x3C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPIDPHFLMMM_AJIEDLMBLNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPIDPHFLMMM_AJIEDLMBLNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPIDPHFLMMM__AJIEDLMBLNH) == 0x48, "MPIDPHFLMMM__AJIEDLMBLNH size mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, JKDKLDPDMEJ) == 0x10, "MPIDPHFLMMM__AJIEDLMBLNH.JKDKLDPDMEJ offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, EEDKFIGLBCM) == 0x14, "MPIDPHFLMMM__AJIEDLMBLNH.EEDKFIGLBCM offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, DFCFMGBFHJF) == 0x1C, "MPIDPHFLMMM__AJIEDLMBLNH.DFCFMGBFHJF offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, HPBGIIOKMJI) == 0x24, "MPIDPHFLMMM__AJIEDLMBLNH.HPBGIIOKMJI offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, FEPLAKMAPKA) == 0x2C, "MPIDPHFLMMM__AJIEDLMBLNH.FEPLAKMAPKA offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, CJAFEEMMPOA) == 0x34, "MPIDPHFLMMM__AJIEDLMBLNH.CJAFEEMMPOA offset mismatch");
static_assert(offsetof(MPIDPHFLMMM__AJIEDLMBLNH, HIBKHCCFHIL) == 0x3C, "MPIDPHFLMMM__AJIEDLMBLNH.HIBKHCCFHIL offset mismatch");
UNITYSDK_DIAG_POP
