#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define AIPEINOFAPO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0)
#define AIPEINOFAPO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F0)
#define AIPEINOFAPO_KMAELHIAIME_OFFSET UNITYSDK_OFFSET(0x1FDB4BF0)
#define AIPEINOFAPO_MDKHKFAKBLF_OFFSET UNITYSDK_OFFSET(0x1FDB4ED0)
#define AIPEINOFAPO_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EDFD10)
#define AIPEINOFAPO_GDPPHFKNIPF_OFFSET UNITYSDK_OFFSET(0x3EDFD30)
#define AIPEINOFAPO_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EDFD50)
#define AIPEINOFAPO_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EDFE50)
#define AIPEINOFAPO_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EDFEC0)
#define AIPEINOFAPO_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EDFF80)
#define AIPEINOFAPO_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EDFF80)
#define AIPEINOFAPO_IJGGBHGAGHL_OFFSET UNITYSDK_OFFSET(0x3EDFFD0)
#define AIPEINOFAPO_IJGGBHGAGHL_OFFSET_2 UNITYSDK_OFFSET(0x3EE00D0)
#define AIPEINOFAPO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE01F0)

namespace offsets {
struct AIPEINOFAPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F0u;
    static constexpr ::std::uintptr_t kRva_KMAELHIAIME = 0x1FDB4BF0u;
    static constexpr ::std::uintptr_t kRva_MDKHKFAKBLF = 0x1FDB4ED0u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EDFD10u;
    static constexpr ::std::uintptr_t kRva_GDPPHFKNIPF = 0x3EDFD30u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EDFD50u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EDFE50u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EDFEC0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EDFF80u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EDFF80u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL = 0x3EDFFD0u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL_2 = 0x3EE00D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE01F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPEINOFAPO_TypeDefinitionIndex = 6320u;
#pragma pack(push, 1)
struct AIPEINOFAPO {
    ::RPG::MVector3 BHCMCMADHBF; // 0x0
    ::System::Single IDKONBFPBLH; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMAELHIAIME = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::AIPEINOFAPO*, const ::MethodInfo*);
    struct Hook_KMAELHIAIME { static constexpr ::std::uintptr_t rva = 0x1FDB4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAELHIAIME"; using Fn = Fn_KMAELHIAIME; };
    static ::System::Boolean KMAELHIAIME(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::AIPEINOFAPO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_KMAELHIAIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::AIPEINOFAPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_KMAELHIAIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MDKHKFAKBLF = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::AIPEINOFAPO*, const ::MethodInfo*);
    struct Hook_MDKHKFAKBLF { static constexpr ::std::uintptr_t rva = 0x1FDB4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKHKFAKBLF"; using Fn = Fn_MDKHKFAKBLF; };
    static ::System::Boolean MDKHKFAKBLF(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::AIPEINOFAPO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_MDKHKFAKBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::AIPEINOFAPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_MDKHKFAKBLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EDFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDPPHFKNIPF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDPPHFKNIPF { static constexpr ::std::uintptr_t rva = 0x3EDFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPPHFKNIPF"; using Fn = Fn_GDPPHFKNIPF; };
    ::System::Single GDPPHFKNIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_GDPPHFKNIPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_GDPPHFKNIPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EDFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector3 CNENKBFFPDC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EDFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EDFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EDFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EDFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL = ::System::Void (*)(void*, ::AIPEINOFAPO*, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL { static constexpr ::std::uintptr_t rva = 0x3EDFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL; };
    ::System::Void IJGGBHGAGHL(::AIPEINOFAPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_IJGGBHGAGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIPEINOFAPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_IJGGBHGAGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL_2 = ::System::Void (*)(void*, ::AIPEINOFAPO, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL_2 { static constexpr ::std::uintptr_t rva = 0x3EE00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL_2; };
    ::System::Void IJGGBHGAGHL_2(::AIPEINOFAPO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_IJGGBHGAGHL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIPEINOFAPO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_IJGGBHGAGHL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE01F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPEINOFAPO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPEINOFAPO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPEINOFAPO) == 0x10, "AIPEINOFAPO size mismatch");
static_assert(offsetof(AIPEINOFAPO, BHCMCMADHBF) == 0x0, "AIPEINOFAPO.BHCMCMADHBF offset mismatch");
static_assert(offsetof(AIPEINOFAPO, IDKONBFPBLH) == 0xC, "AIPEINOFAPO.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
