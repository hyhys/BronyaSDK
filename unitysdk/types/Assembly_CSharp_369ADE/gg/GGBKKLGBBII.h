#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGBKKLGBBII_CTOR_OFFSET UNITYSDK_OFFSET(0x1748E030)
#define GGBKKLGBBII_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1748E130)

namespace offsets {
struct GGBKKLGBBII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x10u;
    static constexpr ::std::size_t kField_IHFNBHEIIAI = 0x18u;
    static constexpr ::std::size_t kField_FKBDFJBMPCC = 0x20u;
    static constexpr ::std::size_t kField_GOHMGCHLKLM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748E030u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1748E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGBKKLGBBII_TypeDefinitionIndex = 65231u;
#pragma pack(push, 1)
class GGBKKLGBBII : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* DCJCONLGILD; // 0x10
    ::HPJEECIEDAB* IHFNBHEIIAI; // 0x18
    ::POKKCEHMFMJ* FKBDFJBMPCC; // 0x20
    ::DNIAIFGHFLM* GOHMGCHLKLM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3, ::POKKCEHMFMJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGBKKLGBBII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGBKKLGBBII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OCBFOHCHPPG* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1748E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OCBFOHCHPPG* BPLPBPMEODA(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGBKKLGBBII_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCBFOHCHPPG* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGBKKLGBBII_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGBKKLGBBII) == 0x30, "GGBKKLGBBII size mismatch");
static_assert(offsetof(GGBKKLGBBII, DCJCONLGILD) == 0x10, "GGBKKLGBBII.DCJCONLGILD offset mismatch");
static_assert(offsetof(GGBKKLGBBII, IHFNBHEIIAI) == 0x18, "GGBKKLGBBII.IHFNBHEIIAI offset mismatch");
static_assert(offsetof(GGBKKLGBBII, FKBDFJBMPCC) == 0x20, "GGBKKLGBBII.FKBDFJBMPCC offset mismatch");
static_assert(offsetof(GGBKKLGBBII, GOHMGCHLKLM) == 0x28, "GGBKKLGBBII.GOHMGCHLKLM offset mismatch");
UNITYSDK_DIAG_POP
