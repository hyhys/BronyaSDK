#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBCICJEPDFC_EFNPHFJJNCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7ACAC0)

namespace offsets {
struct PBCICJEPDFC__EFNPHFJJNCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38698u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AICKGOAFPPB = 0x10u;
    static constexpr ::std::size_t kField_GGBKDAAPFIJ = 0x18u;
    static constexpr ::std::size_t kField_HIDAOCJCABH = 0x1Cu;
    static constexpr ::std::size_t kField_EKJLEDKEALO = 0x20u;
    static constexpr ::std::size_t kField_LIIBOMIEAAD = 0x24u;
    static constexpr ::std::size_t kField_CDMHNLPIIAN = 0x25u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7ACAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBCICJEPDFC__EFNPHFJJNCP_TypeDefinitionIndex = 38698u;
#pragma pack(push, 1)
class PBCICJEPDFC__EFNPHFJJNCP : public ::Il2CppObject {
public:
    ::System::UInt64 AICKGOAFPPB; // 0x10
    ::System::Int32 GGBKDAAPFIJ; // 0x18
    ::System::UInt32 HIDAOCJCABH; // 0x1C
    ::System::Single EKJLEDKEALO; // 0x20
    ::System::Boolean LIIBOMIEAAD; // 0x24
    ::System::Boolean CDMHNLPIIAN; // 0x25
    ::System::Boolean HCOFMFKFMDK; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7ACAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_EFNPHFJJNCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_EFNPHFJJNCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBCICJEPDFC__EFNPHFJJNCP) == 0x28, "PBCICJEPDFC__EFNPHFJJNCP size mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, AICKGOAFPPB) == 0x10, "PBCICJEPDFC__EFNPHFJJNCP.AICKGOAFPPB offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, GGBKDAAPFIJ) == 0x18, "PBCICJEPDFC__EFNPHFJJNCP.GGBKDAAPFIJ offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, HIDAOCJCABH) == 0x1C, "PBCICJEPDFC__EFNPHFJJNCP.HIDAOCJCABH offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, EKJLEDKEALO) == 0x20, "PBCICJEPDFC__EFNPHFJJNCP.EKJLEDKEALO offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, LIIBOMIEAAD) == 0x24, "PBCICJEPDFC__EFNPHFJJNCP.LIIBOMIEAAD offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, CDMHNLPIIAN) == 0x25, "PBCICJEPDFC__EFNPHFJJNCP.CDMHNLPIIAN offset mismatch");
static_assert(offsetof(PBCICJEPDFC__EFNPHFJJNCP, HCOFMFKFMDK) == 0x26, "PBCICJEPDFC__EFNPHFJJNCP.HCOFMFKFMDK offset mismatch");
UNITYSDK_DIAG_POP
