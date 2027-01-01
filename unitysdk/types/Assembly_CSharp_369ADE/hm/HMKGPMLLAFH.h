#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMKGPMLLAFH_CTOR_OFFSET UNITYSDK_OFFSET(0x17861800)
#define HMKGPMLLAFH_AKEFDNFBKNJ_OFFSET UNITYSDK_OFFSET(0x17861810)
#define HMKGPMLLAFH_HNPLDOJBMDN_OFFSET UNITYSDK_OFFSET(0x17861A60)

namespace offsets {
struct HMKGPMLLAFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84903u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOIMIHLLDGH = 0x10u;
    static constexpr ::std::size_t kField_GFFCANAAGOJ = 0x18u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17861800u;
    static constexpr ::std::uintptr_t kRva_AKEFDNFBKNJ = 0x17861810u;
    static constexpr ::std::uintptr_t kRva_HNPLDOJBMDN = 0x17861A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMKGPMLLAFH_TypeDefinitionIndex = 84903u;
#pragma pack(push, 1)
class HMKGPMLLAFH : public ::Il2CppObject {
public:
    ::GHGAFIIFPEC* DOIMIHLLDGH; // 0x10
    ::MPHJECLHDKJ* GFFCANAAGOJ; // 0x18
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPHJECLHDKJ*, ::FJFNJCPHFDM*, ::GHGAFIIFPEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17861800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPHJECLHDKJ* a1, ::FJFNJCPHFDM* a2, ::GHGAFIIFPEC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKGPMLLAFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPHJECLHDKJ*, ::FJFNJCPHFDM*, ::GHGAFIIFPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKGPMLLAFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKEFDNFBKNJ = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKEFDNFBKNJ { static constexpr ::std::uintptr_t rva = 0x17861810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEFDNFBKNJ"; using Fn = Fn_AKEFDNFBKNJ; };
    ::Il2CppObject* AKEFDNFBKNJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKGPMLLAFH_AKEFDNFBKNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKGPMLLAFH_AKEFDNFBKNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNPLDOJBMDN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPLDOJBMDN { static constexpr ::std::uintptr_t rva = 0x17861A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPLDOJBMDN"; using Fn = Fn_HNPLDOJBMDN; };
    ::System::UInt32 HNPLDOJBMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKGPMLLAFH_HNPLDOJBMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKGPMLLAFH_HNPLDOJBMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMKGPMLLAFH) == 0x28, "HMKGPMLLAFH size mismatch");
static_assert(offsetof(HMKGPMLLAFH, DOIMIHLLDGH) == 0x10, "HMKGPMLLAFH.DOIMIHLLDGH offset mismatch");
static_assert(offsetof(HMKGPMLLAFH, GFFCANAAGOJ) == 0x18, "HMKGPMLLAFH.GFFCANAAGOJ offset mismatch");
static_assert(offsetof(HMKGPMLLAFH, GKPHGLBPCKD) == 0x20, "HMKGPMLLAFH.GKPHGLBPCKD offset mismatch");
UNITYSDK_DIAG_POP
