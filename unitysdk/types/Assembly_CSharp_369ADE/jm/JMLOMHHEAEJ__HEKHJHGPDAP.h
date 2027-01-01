#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JMLOMHHEAEJ__HEKHJHGPDAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x0u;
    static constexpr ::std::size_t kField_PLJMDCIENNH = 0x8u;
    static constexpr ::std::size_t kField_JKKNNANMJIG = 0xCu;
    static constexpr ::std::size_t kField_LDLHGFJMMBG = 0x10u;
    static constexpr ::std::size_t kField_OILKONMFAJC = 0x18u;
    static constexpr ::std::size_t kField_CKKKIILFAKE = 0x19u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMLOMHHEAEJ__HEKHJHGPDAP_TypeDefinitionIndex = 59560u;
#pragma pack(push, 1)
struct JMLOMHHEAEJ__HEKHJHGPDAP {
    ::System::String* HFLDHJHJNCF; // 0x0
    ::System::Int32 PLJMDCIENNH; // 0x8
    ::System::Boolean JKKNNANMJIG; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::Il2CppArray<::System::Int32>* LDLHGFJMMBG; // 0x10
    ::System::Boolean OILKONMFAJC; // 0x18
    ::System::Boolean CKKKIILFAKE; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMLOMHHEAEJ__HEKHJHGPDAP) == 0x20, "JMLOMHHEAEJ__HEKHJHGPDAP size mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, HFLDHJHJNCF) == 0x0, "JMLOMHHEAEJ__HEKHJHGPDAP.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, PLJMDCIENNH) == 0x8, "JMLOMHHEAEJ__HEKHJHGPDAP.PLJMDCIENNH offset mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, JKKNNANMJIG) == 0xC, "JMLOMHHEAEJ__HEKHJHGPDAP.JKKNNANMJIG offset mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, LDLHGFJMMBG) == 0x10, "JMLOMHHEAEJ__HEKHJHGPDAP.LDLHGFJMMBG offset mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, OILKONMFAJC) == 0x18, "JMLOMHHEAEJ__HEKHJHGPDAP.OILKONMFAJC offset mismatch");
static_assert(offsetof(JMLOMHHEAEJ__HEKHJHGPDAP, CKKKIILFAKE) == 0x19, "JMLOMHHEAEJ__HEKHJHGPDAP.CKKKIILFAKE offset mismatch");
UNITYSDK_DIAG_POP
