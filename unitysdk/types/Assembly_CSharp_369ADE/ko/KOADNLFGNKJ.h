#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOADNLFGNKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EF5B0)
#define KOADNLFGNKJ_MGCIGIGPILI_OFFSET UNITYSDK_OFFSET(0xC4EF5E0)
#define KOADNLFGNKJ_FKLBFEJDPIC_OFFSET UNITYSDK_OFFSET(0xC4EF720)
#define KOADNLFGNKJ_CFEKABGGBKI_OFFSET UNITYSDK_OFFSET(0xC4EFC70)

namespace offsets {
struct KOADNLFGNKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84916u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOIMIHLLDGH = 0x10u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x18u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x20u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x28u;
    static constexpr ::std::size_t kField_KGJMIFOJIAF = 0x30u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4EF5B0u;
    static constexpr ::std::uintptr_t kRva_MGCIGIGPILI = 0xC4EF5E0u;
    static constexpr ::std::uintptr_t kRva_FKLBFEJDPIC = 0xC4EF720u;
    static constexpr ::std::uintptr_t kRva_CFEKABGGBKI = 0xC4EFC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOADNLFGNKJ_TypeDefinitionIndex = 84916u;
#pragma pack(push, 1)
class KOADNLFGNKJ : public ::Il2CppObject {
public:
    using u_u_c = ::KOADNLFGNKJ__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::KOADNLFGNKJ__u_u_c_u_DisplayClass9_0;
    ::GHGAFIIFPEC* DOIMIHLLDGH; // 0x10
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x18
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x20
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x28
    ::CBCJHEDMHOK* KGJMIFOJIAF; // 0x30
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, ::CBCJHEDMHOK*, ::GHGAFIIFPEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4EF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::GAGKMDGBGFL* a2, ::FJFNJCPHFDM* a3, ::AMFNPJFKAOH* a4, ::CBCJHEDMHOK* a5, ::GHGAFIIFPEC* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, ::CBCJHEDMHOK*, ::GHGAFIIFPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MGCIGIGPILI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGCIGIGPILI { static constexpr ::std::uintptr_t rva = 0xC4EF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGCIGIGPILI"; using Fn = Fn_MGCIGIGPILI; };
    ::System::Void MGCIGIGPILI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_MGCIGIGPILI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_MGCIGIGPILI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKLBFEJDPIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKLBFEJDPIC { static constexpr ::std::uintptr_t rva = 0xC4EF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLBFEJDPIC"; using Fn = Fn_FKLBFEJDPIC; };
    ::System::Void FKLBFEJDPIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_FKLBFEJDPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_FKLBFEJDPIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEKABGGBKI = ::System::Void (*)(void*, ::PPFAMGCOOFP*, const ::MethodInfo*);
    struct Hook_CFEKABGGBKI { static constexpr ::std::uintptr_t rva = 0xC4EFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEKABGGBKI"; using Fn = Fn_CFEKABGGBKI; };
    ::System::Void CFEKABGGBKI(::PPFAMGCOOFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOADNLFGNKJ_CFEKABGGBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPFAMGCOOFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOADNLFGNKJ_CFEKABGGBKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOADNLFGNKJ) == 0x40, "KOADNLFGNKJ size mismatch");
static_assert(offsetof(KOADNLFGNKJ, DOIMIHLLDGH) == 0x10, "KOADNLFGNKJ.DOIMIHLLDGH offset mismatch");
static_assert(offsetof(KOADNLFGNKJ, GKPHGLBPCKD) == 0x18, "KOADNLFGNKJ.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(KOADNLFGNKJ, BDLGFMBOOGC) == 0x20, "KOADNLFGNKJ.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(KOADNLFGNKJ, MJHHLOPFDNK) == 0x28, "KOADNLFGNKJ.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(KOADNLFGNKJ, KGJMIFOJIAF) == 0x30, "KOADNLFGNKJ.KGJMIFOJIAF offset mismatch");
static_assert(offsetof(KOADNLFGNKJ, GJALMBBNNOF) == 0x38, "KOADNLFGNKJ.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
