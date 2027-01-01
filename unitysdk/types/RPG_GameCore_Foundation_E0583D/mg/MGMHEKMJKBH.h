#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MGMHEKMJKBH_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE96F0)
#define MGMHEKMJKBH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE97E0)
#define MGMHEKMJKBH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE98D0)
#define MGMHEKMJKBH_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE9940)
#define MGMHEKMJKBH_KMAELHIAIME_OFFSET UNITYSDK_OFFSET(0x1FE1A9D0)
#define MGMHEKMJKBH_MDKHKFAKBLF_OFFSET UNITYSDK_OFFSET(0x1FE1AE00)
#define MGMHEKMJKBH_FJKGLHIEPMO_OFFSET UNITYSDK_OFFSET(0x3EE99C0)
#define MGMHEKMJKBH_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE99D0)
#define MGMHEKMJKBH_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x3EE99F0)
#define MGMHEKMJKBH_CNENKBFFPDC_OFFSET_2 UNITYSDK_OFFSET(0x3EE9AD0)
#define MGMHEKMJKBH_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE9BB0)
#define MGMHEKMJKBH_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE9C10)
#define MGMHEKMJKBH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE9C70)

namespace offsets {
struct MGMHEKMJKBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6312u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IIGAMHGPKGE = 0xCu;
    static constexpr ::std::size_t kField_KBBHCJKLPHH = 0x18u;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x24u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE96F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE97E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE98D0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE9940u;
    static constexpr ::std::uintptr_t kRva_KMAELHIAIME = 0x1FE1A9D0u;
    static constexpr ::std::uintptr_t kRva_MDKHKFAKBLF = 0x1FE1AE00u;
    static constexpr ::std::uintptr_t kRva_FJKGLHIEPMO = 0x3EE99C0u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE99D0u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x3EE99F0u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC_2 = 0x3EE9AD0u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE9BB0u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE9C10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE9C70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGMHEKMJKBH_TypeDefinitionIndex = 6312u;
#pragma pack(push, 1)
struct MGMHEKMJKBH {
    ::RPG::MVector3 BHCMCMADHBF; // 0x0
    ::RPG::MVector3 IIGAMHGPKGE; // 0xC
    ::RPG::MVector3 KBBHCJKLPHH; // 0x18
    ::RPG::MVector3 NKDECDGECFL; // 0x24
    ::System::Single IDKONBFPBLH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMAELHIAIME = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::MGMHEKMJKBH*, const ::MethodInfo*);
    struct Hook_KMAELHIAIME { static constexpr ::std::uintptr_t rva = 0x1FE1A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAELHIAIME"; using Fn = Fn_KMAELHIAIME; };
    static ::System::Boolean KMAELHIAIME(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::MGMHEKMJKBH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_KMAELHIAIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::MGMHEKMJKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_KMAELHIAIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MDKHKFAKBLF = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::MGMHEKMJKBH*, const ::MethodInfo*);
    struct Hook_MDKHKFAKBLF { static constexpr ::std::uintptr_t rva = 0x1FE1AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKHKFAKBLF"; using Fn = Fn_MDKHKFAKBLF; };
    static ::System::Boolean MDKHKFAKBLF(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::MGMHEKMJKBH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_MDKHKFAKBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::MGMHEKMJKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_MDKHKFAKBLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FJKGLHIEPMO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FJKGLHIEPMO { static constexpr ::std::uintptr_t rva = 0x3EE99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKGLHIEPMO"; using Fn = Fn_FJKGLHIEPMO; };
    ::System::Single FJKGLHIEPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_FJKGLHIEPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_FJKGLHIEPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x3EE99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::RPG::MVector3 CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNENKBFFPDC_2 = ::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC_2 { static constexpr ::std::uintptr_t rva = 0x3EE9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC_2; };
    ::RPG::MVector3 CNENKBFFPDC_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_CNENKBFFPDC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_CNENKBFFPDC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE9C70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMHEKMJKBH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMHEKMJKBH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGMHEKMJKBH) == 0x34, "MGMHEKMJKBH size mismatch");
static_assert(offsetof(MGMHEKMJKBH, BHCMCMADHBF) == 0x0, "MGMHEKMJKBH.BHCMCMADHBF offset mismatch");
static_assert(offsetof(MGMHEKMJKBH, IIGAMHGPKGE) == 0xC, "MGMHEKMJKBH.IIGAMHGPKGE offset mismatch");
static_assert(offsetof(MGMHEKMJKBH, KBBHCJKLPHH) == 0x18, "MGMHEKMJKBH.KBBHCJKLPHH offset mismatch");
static_assert(offsetof(MGMHEKMJKBH, NKDECDGECFL) == 0x24, "MGMHEKMJKBH.NKDECDGECFL offset mismatch");
static_assert(offsetof(MGMHEKMJKBH, IDKONBFPBLH) == 0x30, "MGMHEKMJKBH.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
