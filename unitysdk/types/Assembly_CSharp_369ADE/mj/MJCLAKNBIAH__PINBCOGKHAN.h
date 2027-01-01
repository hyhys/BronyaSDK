#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCLAKNBIAH_PINBCOGKHAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9ACB80)
#define MJCLAKNBIAH_PINBCOGKHAN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9ACBB0)
#define MJCLAKNBIAH_PINBCOGKHAN_ODEDMNCFPDP_OFFSET UNITYSDK_OFFSET(0xC9ACCF0)
#define MJCLAKNBIAH_PINBCOGKHAN_EJKMCHBJIGI_OFFSET UNITYSDK_OFFSET(0xC9AD040)
#define MJCLAKNBIAH_PINBCOGKHAN_NINIGEIMAPH_OFFSET UNITYSDK_OFFSET(0xC9AD550)
#define MJCLAKNBIAH_PINBCOGKHAN_CREATETRAITS_B_10_1_OFFSET UNITYSDK_OFFSET(0xC9ADBD0)

namespace offsets {
struct MJCLAKNBIAH__PINBCOGKHAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84426u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x10u;
    static constexpr ::std::size_t kField_MPHBMLDHCHI = 0x18u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x20u;
    static constexpr ::std::size_t kField_CEPFMKDAAGB = 0x28u;
    static constexpr ::std::size_t kField_KHLEHDEPMGJ = 0x30u;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9ACB80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9ACBB0u;
    static constexpr ::std::uintptr_t kRva_ODEDMNCFPDP = 0xC9ACCF0u;
    static constexpr ::std::uintptr_t kRva_EJKMCHBJIGI = 0xC9AD040u;
    static constexpr ::std::uintptr_t kRva_NINIGEIMAPH = 0xC9AD550u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTraits_b_u_10_1 = 0xC9ADBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCLAKNBIAH__PINBCOGKHAN_TypeDefinitionIndex = 84426u;
#pragma pack(push, 1)
class MJCLAKNBIAH__PINBCOGKHAN : public ::Il2CppObject {
public:
    using u_u_c = ::MJCLAKNBIAH__PINBCOGKHAN__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0;
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x10
    ::JBGMFIFOMMG* MPHBMLDHCHI; // 0x18
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x20
    ::BHHPHPGCODJ__ADPCHNCFIJM* CEPFMKDAAGB; // 0x28
    ::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x30
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, ::BHHPHPGCODJ__ADPCHNCFIJM*, ::JBGMFIFOMMG*, ::JOOHEPGEHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9ACB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, ::GGBEEJNPPOP* a2, ::NDCLBAKBEIP* a3, ::BHHPHPGCODJ__ADPCHNCFIJM* a4, ::JBGMFIFOMMG* a5, ::JOOHEPGEHNK* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, ::BHHPHPGCODJ__ADPCHNCFIJM*, ::JBGMFIFOMMG*, ::JOOHEPGEHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MJCLAKNBIAH* (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9ACBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MJCLAKNBIAH* BPLPBPMEODA(::AKMFECNJFBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJCLAKNBIAH* (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODEDMNCFPDP = ::PMCOCABFEPG* (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_ODEDMNCFPDP { static constexpr ::std::uintptr_t rva = 0xC9ACCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEDMNCFPDP"; using Fn = Fn_ODEDMNCFPDP; };
    ::PMCOCABFEPG* ODEDMNCFPDP(::AKMFECNJFBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_ODEDMNCFPDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG* (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_ODEDMNCFPDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJKMCHBJIGI = ::Il2CppObject* (*)(void*, ::HEKHCLACHJE*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_EJKMCHBJIGI { static constexpr ::std::uintptr_t rva = 0xC9AD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKMCHBJIGI"; using Fn = Fn_EJKMCHBJIGI; };
    ::Il2CppObject* EJKMCHBJIGI(::HEKHCLACHJE* a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_EJKMCHBJIGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HEKHCLACHJE*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_EJKMCHBJIGI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NINIGEIMAPH = ::Il2CppObject* (*)(void*, ::FJOADPKDFLC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NINIGEIMAPH { static constexpr ::std::uintptr_t rva = 0xC9AD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINIGEIMAPH"; using Fn = Fn_NINIGEIMAPH; };
    ::Il2CppObject* NINIGEIMAPH(::FJOADPKDFLC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_NINIGEIMAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FJOADPKDFLC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_NINIGEIMAPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateTraits_b_u_10_1 = ::System::Int32 (*)(void*, ::FKLECLLJCEH*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_u_u_CreateTraits_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xC9ADBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTraits>b__10_1"; using Fn = Fn_u_u_CreateTraits_b_u_10_1; };
    ::System::Int32 u_u_CreateTraits_b_u_10_1(::FKLECLLJCEH* a1, ::FKLECLLJCEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_CREATETRAITS_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FKLECLLJCEH*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_CREATETRAITS_B_10_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCLAKNBIAH__PINBCOGKHAN) == 0x40, "MJCLAKNBIAH__PINBCOGKHAN size mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, PONKAEHCHGF) == 0x10, "MJCLAKNBIAH__PINBCOGKHAN.PONKAEHCHGF offset mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, MPHBMLDHCHI) == 0x18, "MJCLAKNBIAH__PINBCOGKHAN.MPHBMLDHCHI offset mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, DAOOLMNKPEC) == 0x20, "MJCLAKNBIAH__PINBCOGKHAN.DAOOLMNKPEC offset mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, CEPFMKDAAGB) == 0x28, "MJCLAKNBIAH__PINBCOGKHAN.CEPFMKDAAGB offset mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, KHLEHDEPMGJ) == 0x30, "MJCLAKNBIAH__PINBCOGKHAN.KHLEHDEPMGJ offset mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN, AFKPGPDBMKH) == 0x38, "MJCLAKNBIAH__PINBCOGKHAN.AFKPGPDBMKH offset mismatch");
UNITYSDK_DIAG_POP
