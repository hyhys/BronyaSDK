#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define IDJCEFPNPMM_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE7210)
#define IDJCEFPNPMM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFBAD0)
#define IDJCEFPNPMM_FCDKILGCCME_OFFSET UNITYSDK_OFFSET(0x1FE0C6C0)
#define IDJCEFPNPMM_FCDKILGCCME_OFFSET_2 UNITYSDK_OFFSET(0x1FE0D1F0)
#define IDJCEFPNPMM_MNIOENIDEDD_OFFSET UNITYSDK_OFFSET(0x1FE0D7E0)
#define IDJCEFPNPMM_MNIOENIDEDD_OFFSET_2 UNITYSDK_OFFSET(0x1FE0E350)
#define IDJCEFPNPMM_KMAELHIAIME_OFFSET UNITYSDK_OFFSET(0x1FE0E8A0)
#define IDJCEFPNPMM_MDKHKFAKBLF_OFFSET UNITYSDK_OFFSET(0x1FE0EB00)
#define IDJCEFPNPMM_FJKGLHIEPMO_OFFSET UNITYSDK_OFFSET(0x3EE7220)
#define IDJCEFPNPMM_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE7230)
#define IDJCEFPNPMM_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE7250)
#define IDJCEFPNPMM_CNENKBFFPDC_OFFSET_2 UNITYSDK_OFFSET(0x3EE72F0)
#define IDJCEFPNPMM_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE7390)
#define IDJCEFPNPMM_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE73F0)
#define IDJCEFPNPMM_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EE7490)
#define IDJCEFPNPMM_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EE74C0)
#define IDJCEFPNPMM_IJGGBHGAGHL_OFFSET UNITYSDK_OFFSET(0x3EE7500)
#define IDJCEFPNPMM_IJGGBHGAGHL_OFFSET_2 UNITYSDK_OFFSET(0x3EE7600)
#define IDJCEFPNPMM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE7710)

namespace offsets {
struct IDJCEFPNPMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6302u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE7210u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFBAD0u;
    static constexpr ::std::uintptr_t kRva_FCDKILGCCME = 0x1FE0C6C0u;
    static constexpr ::std::uintptr_t kRva_FCDKILGCCME_2 = 0x1FE0D1F0u;
    static constexpr ::std::uintptr_t kRva_MNIOENIDEDD = 0x1FE0D7E0u;
    static constexpr ::std::uintptr_t kRva_MNIOENIDEDD_2 = 0x1FE0E350u;
    static constexpr ::std::uintptr_t kRva_KMAELHIAIME = 0x1FE0E8A0u;
    static constexpr ::std::uintptr_t kRva_MDKHKFAKBLF = 0x1FE0EB00u;
    static constexpr ::std::uintptr_t kRva_FJKGLHIEPMO = 0x3EE7220u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE7230u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE7250u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC_2 = 0x3EE72F0u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE7390u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE73F0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EE7490u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EE74C0u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL = 0x3EE7500u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL_2 = 0x3EE7600u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE7710u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDJCEFPNPMM_TypeDefinitionIndex = 6302u;
#pragma pack(push, 1)
struct IDJCEFPNPMM {
    ::RPG::MVector2 BHCMCMADHBF; // 0x0
    ::System::Single IDKONBFPBLH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector2* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCDKILGCCME = ::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCDKILGCCME { static constexpr ::std::uintptr_t rva = 0x1FE0C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDKILGCCME"; using Fn = Fn_FCDKILGCCME; };
    static ::IDJCEFPNPMM FCDKILGCCME(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_FCDKILGCCME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_FCDKILGCCME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCDKILGCCME_2 = ::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCDKILGCCME_2 { static constexpr ::std::uintptr_t rva = 0x1FE0D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDKILGCCME"; using Fn = Fn_FCDKILGCCME_2; };
    static ::IDJCEFPNPMM FCDKILGCCME_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_FCDKILGCCME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_FCDKILGCCME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNIOENIDEDD = ::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNIOENIDEDD { static constexpr ::std::uintptr_t rva = 0x1FE0D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNIOENIDEDD"; using Fn = Fn_MNIOENIDEDD; };
    static ::IDJCEFPNPMM MNIOENIDEDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_MNIOENIDEDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_MNIOENIDEDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNIOENIDEDD_2 = ::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNIOENIDEDD_2 { static constexpr ::std::uintptr_t rva = 0x1FE0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNIOENIDEDD"; using Fn = Fn_MNIOENIDEDD_2; };
    static ::IDJCEFPNPMM MNIOENIDEDD_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_MNIOENIDEDD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDJCEFPNPMM (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_MNIOENIDEDD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMAELHIAIME = ::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::IDJCEFPNPMM*, const ::MethodInfo*);
    struct Hook_KMAELHIAIME { static constexpr ::std::uintptr_t rva = 0x1FE0E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAELHIAIME"; using Fn = Fn_KMAELHIAIME; };
    static ::System::Boolean KMAELHIAIME(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, ::IDJCEFPNPMM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_KMAELHIAIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::IDJCEFPNPMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_KMAELHIAIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MDKHKFAKBLF = ::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::IDJCEFPNPMM*, const ::MethodInfo*);
    struct Hook_MDKHKFAKBLF { static constexpr ::std::uintptr_t rva = 0x1FE0EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKHKFAKBLF"; using Fn = Fn_MDKHKFAKBLF; };
    static ::System::Boolean MDKHKFAKBLF(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, ::IDJCEFPNPMM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_MDKHKFAKBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::IDJCEFPNPMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_MDKHKFAKBLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FJKGLHIEPMO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FJKGLHIEPMO { static constexpr ::std::uintptr_t rva = 0x3EE7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKGLHIEPMO"; using Fn = Fn_FJKGLHIEPMO; };
    ::System::Single FJKGLHIEPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_FJKGLHIEPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_FJKGLHIEPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector2 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNENKBFFPDC_2 = ::RPG::MVector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC_2 { static constexpr ::std::uintptr_t rva = 0x3EE72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC_2; };
    ::RPG::MVector2 CNENKBFFPDC_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_CNENKBFFPDC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_CNENKBFFPDC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector2 LBDJFNDMMOA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EE7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EE74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL = ::System::Void (*)(void*, ::IDJCEFPNPMM*, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL { static constexpr ::std::uintptr_t rva = 0x3EE7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL; };
    ::System::Void IJGGBHGAGHL(::IDJCEFPNPMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_IJGGBHGAGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDJCEFPNPMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_IJGGBHGAGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL_2 = ::System::Void (*)(void*, ::IDJCEFPNPMM, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL_2 { static constexpr ::std::uintptr_t rva = 0x3EE7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL_2; };
    ::System::Void IJGGBHGAGHL_2(::IDJCEFPNPMM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_IJGGBHGAGHL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDJCEFPNPMM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_IJGGBHGAGHL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE7710u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJCEFPNPMM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJCEFPNPMM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDJCEFPNPMM) == 0xC, "IDJCEFPNPMM size mismatch");
static_assert(offsetof(IDJCEFPNPMM, BHCMCMADHBF) == 0x0, "IDJCEFPNPMM.BHCMCMADHBF offset mismatch");
static_assert(offsetof(IDJCEFPNPMM, IDKONBFPBLH) == 0x8, "IDJCEFPNPMM.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
