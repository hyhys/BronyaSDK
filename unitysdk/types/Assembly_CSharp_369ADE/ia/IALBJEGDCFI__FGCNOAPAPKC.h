#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IALBJEGDCFI_FGCNOAPAPKC_CTOR_OFFSET UNITYSDK_OFFSET(0x17905990)
#define IALBJEGDCFI_FGCNOAPAPKC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179059A0)

namespace offsets {
struct IALBJEGDCFI__FGCNOAPAPKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x10u;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17905990u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179059A0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALBJEGDCFI__FGCNOAPAPKC_TypeDefinitionIndex = 84186u;
#pragma pack(push, 1)
class IALBJEGDCFI__FGCNOAPAPKC : public ::Il2CppObject {
public:
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x10
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17905990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDCLBAKBEIP* a1, ::JOOHEPGEHNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FGCNOAPAPKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FGCNOAPAPKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IALBJEGDCFI* (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179059A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IALBJEGDCFI* BPLPBPMEODA(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FGCNOAPAPKC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALBJEGDCFI* (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FGCNOAPAPKC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IALBJEGDCFI* CallVirtual_BPLPBPMEODA(::HFCHPMGNMOM* a1) {
        return ::unitysdk::invoke_virtual<::IALBJEGDCFI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALBJEGDCFI__FGCNOAPAPKC) == 0x20, "IALBJEGDCFI__FGCNOAPAPKC size mismatch");
static_assert(offsetof(IALBJEGDCFI__FGCNOAPAPKC, PONKAEHCHGF) == 0x10, "IALBJEGDCFI__FGCNOAPAPKC.PONKAEHCHGF offset mismatch");
static_assert(offsetof(IALBJEGDCFI__FGCNOAPAPKC, AFKPGPDBMKH) == 0x18, "IALBJEGDCFI__FGCNOAPAPKC.AFKPGPDBMKH offset mismatch");
UNITYSDK_DIAG_POP
