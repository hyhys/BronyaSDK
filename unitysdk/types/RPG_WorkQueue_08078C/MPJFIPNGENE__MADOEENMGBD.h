#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPJFIPNGENE_MADOEENMGBD_CTOR_OFFSET UNITYSDK_OFFSET(0x30ACBB0)

namespace offsets {
struct MPJFIPNGENE__MADOEENMGBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45826u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPCDMHMDIHC = 0x0u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30ACBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__MADOEENMGBD_TypeDefinitionIndex = 45826u;
#pragma pack(push, 1)
struct MPJFIPNGENE__MADOEENMGBD {
    ::System::Boolean GPCDMHMDIHC; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::NNDAJDLAHNC* JCHFCNFHCMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::NNDAJDLAHNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30ACBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::NNDAJDLAHNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_MADOEENMGBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::NNDAJDLAHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_MADOEENMGBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__MADOEENMGBD) == 0x10, "MPJFIPNGENE__MADOEENMGBD size mismatch");
static_assert(offsetof(MPJFIPNGENE__MADOEENMGBD, GPCDMHMDIHC) == 0x0, "MPJFIPNGENE__MADOEENMGBD.GPCDMHMDIHC offset mismatch");
static_assert(offsetof(MPJFIPNGENE__MADOEENMGBD, JCHFCNFHCMM) == 0x8, "MPJFIPNGENE__MADOEENMGBD.JCHFCNFHCMM offset mismatch");
UNITYSDK_DIAG_POP
