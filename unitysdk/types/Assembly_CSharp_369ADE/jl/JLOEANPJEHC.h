#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLOEANPJEHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC16C090)
#define JLOEANPJEHC_DMGEEEDLGHF_OFFSET UNITYSDK_OFFSET(0xC16C100)
#define JLOEANPJEHC_DMGEEEDLGHF_OFFSET_2 UNITYSDK_OFFSET(0xC16C240)
#define JLOEANPJEHC_DMGEEEDLGHF_OFFSET_3 UNITYSDK_OFFSET(0xC16C410)
#define JLOEANPJEHC_CBBIEPPIKFI_OFFSET UNITYSDK_OFFSET(0xC16CC10)

namespace offsets {
struct JLOEANPJEHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84484u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCHCAIMLFE = 0x10u;
    static constexpr ::std::size_t kField_GEFAIMFFEHM = 0x18u;
    static constexpr ::std::size_t kField_LOJOFACAJGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16C090u;
    static constexpr ::std::uintptr_t kRva_DMGEEEDLGHF = 0xC16C100u;
    static constexpr ::std::uintptr_t kRva_DMGEEEDLGHF_2 = 0xC16C240u;
    static constexpr ::std::uintptr_t kRva_DMGEEEDLGHF_3 = 0xC16C410u;
    static constexpr ::std::uintptr_t kRva_CBBIEPPIKFI = 0xC16CC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLOEANPJEHC_TypeDefinitionIndex = 84484u;
#pragma pack(push, 1)
class JLOEANPJEHC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::JLOEANPJEHC__u_u_c_u_DisplayClass5_0;
    ::NABDFMIFKOI* BJCHCAIMLFE; // 0x10
    ::CJADCGNNPON* GEFAIMFFEHM; // 0x18
    ::Il2CppList<::JIGPGHCDBOE*>* LOJOFACAJGI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJADCGNNPON*, ::NABDFMIFKOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJADCGNNPON* a1, ::NABDFMIFKOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJADCGNNPON*, ::NABDFMIFKOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMGEEEDLGHF = ::System::Void (*)(void*, ::HHAJMHBECLJ*, const ::MethodInfo*);
    struct Hook_DMGEEEDLGHF { static constexpr ::std::uintptr_t rva = 0xC16C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGEEEDLGHF"; using Fn = Fn_DMGEEEDLGHF; };
    ::System::Void DMGEEEDLGHF(::HHAJMHBECLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_DMGEEEDLGHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHAJMHBECLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_DMGEEEDLGHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGEEEDLGHF_2 = ::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*);
    struct Hook_DMGEEEDLGHF_2 { static constexpr ::std::uintptr_t rva = 0xC16C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGEEEDLGHF"; using Fn = Fn_DMGEEEDLGHF_2; };
    ::System::Void DMGEEEDLGHF_2(::JIGPGHCDBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_DMGEEEDLGHF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_DMGEEEDLGHF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGEEEDLGHF_3 = ::System::Void (*)(void*, ::IBAPNEEMJJC*, const ::MethodInfo*);
    struct Hook_DMGEEEDLGHF_3 { static constexpr ::std::uintptr_t rva = 0xC16C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGEEEDLGHF"; using Fn = Fn_DMGEEEDLGHF_3; };
    ::System::Void DMGEEEDLGHF_3(::IBAPNEEMJJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_DMGEEEDLGHF_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBAPNEEMJJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_DMGEEEDLGHF_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBBIEPPIKFI = ::System::Boolean (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*);
    struct Hook_CBBIEPPIKFI { static constexpr ::std::uintptr_t rva = 0xC16CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBIEPPIKFI"; using Fn = Fn_CBBIEPPIKFI; };
    ::System::Boolean CBBIEPPIKFI(::JIGPGHCDBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOEANPJEHC_CBBIEPPIKFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOEANPJEHC_CBBIEPPIKFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLOEANPJEHC) == 0x28, "JLOEANPJEHC size mismatch");
static_assert(offsetof(JLOEANPJEHC, BJCHCAIMLFE) == 0x10, "JLOEANPJEHC.BJCHCAIMLFE offset mismatch");
static_assert(offsetof(JLOEANPJEHC, GEFAIMFFEHM) == 0x18, "JLOEANPJEHC.GEFAIMFFEHM offset mismatch");
static_assert(offsetof(JLOEANPJEHC, LOJOFACAJGI) == 0x20, "JLOEANPJEHC.LOJOFACAJGI offset mismatch");
UNITYSDK_DIAG_POP
