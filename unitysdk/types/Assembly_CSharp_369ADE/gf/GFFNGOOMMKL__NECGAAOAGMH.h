#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFFNGOOMMKL_NECGAAOAGMH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x307A080)

namespace offsets {
struct GFFNGOOMMKL__NECGAAOAGMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80171u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHAKMNKICDE = 0x0u;
    static constexpr ::std::size_t kField_NOJAHOAGBHB = 0x4u;
    static constexpr ::std::size_t kField_ILDLJANNNEJ = 0x14u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x307A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFNGOOMMKL__NECGAAOAGMH_TypeDefinitionIndex = 80171u;
#pragma pack(push, 1)
struct GFFNGOOMMKL__NECGAAOAGMH {
    ::System::Boolean OHAKMNKICDE; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::std::uint8_t NOJAHOAGBHB[0x10]; // 0x4 (opaque: System.ValueTuple<System.ValueTuple<System.UInt32, System.UInt32>, System.ValueTuple<System.UInt32, System.UInt32>>)
    ::System::Single ILDLJANNNEJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x307A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFNGOOMMKL_NECGAAOAGMH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFNGOOMMKL_NECGAAOAGMH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFNGOOMMKL__NECGAAOAGMH) == 0x18, "GFFNGOOMMKL__NECGAAOAGMH size mismatch");
static_assert(offsetof(GFFNGOOMMKL__NECGAAOAGMH, OHAKMNKICDE) == 0x0, "GFFNGOOMMKL__NECGAAOAGMH.OHAKMNKICDE offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__NECGAAOAGMH, NOJAHOAGBHB) == 0x4, "GFFNGOOMMKL__NECGAAOAGMH.NOJAHOAGBHB offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__NECGAAOAGMH, ILDLJANNNEJ) == 0x14, "GFFNGOOMMKL__NECGAAOAGMH.ILDLJANNNEJ offset mismatch");
UNITYSDK_DIAG_POP
