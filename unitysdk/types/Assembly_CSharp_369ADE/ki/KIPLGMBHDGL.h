#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIPLGMBHDGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C8940)
#define KIPLGMBHDGL_JOFHBACJNLO_OFFSET UNITYSDK_OFFSET(0xC3C8A70)
#define KIPLGMBHDGL_LAKBHEFLCLG_OFFSET UNITYSDK_OFFSET(0xC3C8BA0)
#define KIPLGMBHDGL_GJLNNLJCMEA_OFFSET UNITYSDK_OFFSET(0xC3C9100)

namespace offsets {
struct KIPLGMBHDGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87812u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_PLBEEEOGDFD = 0x18u;
    static constexpr ::std::size_t kField_MNIEHGKNNBM = 0x20u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C8940u;
    static constexpr ::std::uintptr_t kRva_JOFHBACJNLO = 0xC3C8A70u;
    static constexpr int kSlot_JOFHBACJNLO = 4;
    static constexpr ::std::uintptr_t kRva_LAKBHEFLCLG = 0xC3C8BA0u;
    static constexpr ::std::uintptr_t kRva_GJLNNLJCMEA = 0xC3C9100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIPLGMBHDGL_TypeDefinitionIndex = 87812u;
#pragma pack(push, 1)
class KIPLGMBHDGL : public ::Il2CppObject {
public:
    ::NFFAPNKNMBF* MJHHLOPFDNK; // 0x10
    ::BPACFAMJFDA* PLBEEEOGDFD; // 0x18
    ::HGKAAPMDPKF* MNIEHGKNNBM; // 0x20
    ::BDPNKGJPIPK* LBNAGLIGKIO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDPNKGJPIPK*, ::HGKAAPMDPKF*, ::NFFAPNKNMBF*, ::BPACFAMJFDA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDPNKGJPIPK* a1, ::HGKAAPMDPKF* a2, ::NFFAPNKNMBF* a3, ::BPACFAMJFDA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIPLGMBHDGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPNKGJPIPK*, ::HGKAAPMDPKF*, ::NFFAPNKNMBF*, ::BPACFAMJFDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIPLGMBHDGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JOFHBACJNLO = ::OOOOHFOLEIA* (*)(void*, const ::MethodInfo*);
    struct Hook_JOFHBACJNLO { static constexpr ::std::uintptr_t rva = 0xC3C8A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOFHBACJNLO"; using Fn = Fn_JOFHBACJNLO; };
    ::OOOOHFOLEIA* JOFHBACJNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIPLGMBHDGL_JOFHBACJNLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOOHFOLEIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIPLGMBHDGL_JOFHBACJNLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OOOOHFOLEIA* CallVirtual_JOFHBACJNLO() {
        return ::unitysdk::invoke_virtual<::OOOOHFOLEIA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LAKBHEFLCLG = ::System::Boolean (*)(void*, ::JPMBBGHLKGK**, const ::MethodInfo*);
    struct Hook_LAKBHEFLCLG { static constexpr ::std::uintptr_t rva = 0xC3C8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKBHEFLCLG"; using Fn = Fn_LAKBHEFLCLG; };
    ::System::Boolean LAKBHEFLCLG(::JPMBBGHLKGK** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIPLGMBHDGL_LAKBHEFLCLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPMBBGHLKGK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIPLGMBHDGL_LAKBHEFLCLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJLNNLJCMEA = ::System::Boolean (*)(::JPMBBGHLKGK*, ::EOKKIKPGOOF**, const ::MethodInfo*);
    struct Hook_GJLNNLJCMEA { static constexpr ::std::uintptr_t rva = 0xC3C9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJLNNLJCMEA"; using Fn = Fn_GJLNNLJCMEA; };
    static ::System::Boolean GJLNNLJCMEA(::JPMBBGHLKGK* a1, ::EOKKIKPGOOF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIPLGMBHDGL_GJLNNLJCMEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JPMBBGHLKGK*, ::EOKKIKPGOOF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIPLGMBHDGL_GJLNNLJCMEA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIPLGMBHDGL) == 0x30, "KIPLGMBHDGL size mismatch");
static_assert(offsetof(KIPLGMBHDGL, MJHHLOPFDNK) == 0x10, "KIPLGMBHDGL.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(KIPLGMBHDGL, PLBEEEOGDFD) == 0x18, "KIPLGMBHDGL.PLBEEEOGDFD offset mismatch");
static_assert(offsetof(KIPLGMBHDGL, MNIEHGKNNBM) == 0x20, "KIPLGMBHDGL.MNIEHGKNNBM offset mismatch");
static_assert(offsetof(KIPLGMBHDGL, LBNAGLIGKIO) == 0x28, "KIPLGMBHDGL.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
