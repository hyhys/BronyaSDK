#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"

#define CCEJFGMOHGP_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E5660)
#define CCEJFGMOHGP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD7E38B0)
#define CCEJFGMOHGP_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xD7E3A60)
#define CCEJFGMOHGP_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0xD7E3B50)
#define CCEJFGMOHGP_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xD7E4780)
#define CCEJFGMOHGP_ODDFFNPOLJO_OFFSET UNITYSDK_OFFSET(0xD7E3BC0)
#define CCEJFGMOHGP_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0xD7E4840)
#define CCEJFGMOHGP_LDFGBFLJDNC_OFFSET UNITYSDK_OFFSET(0xD7E4970)
#define CCEJFGMOHGP_LCAGHBIDGKF_OFFSET UNITYSDK_OFFSET(0xD7E4BA0)
#define CCEJFGMOHGP_ADPHENIOIFJ_OFFSET UNITYSDK_OFFSET(0xD7E5350)

namespace offsets {
struct CCEJFGMOHGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80623u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBIEBPLKKPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E5660u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD7E38B0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xD7E3A60u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0xD7E3B50u;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xD7E4780u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_ODDFFNPOLJO = 0xD7E3BC0u;
    static constexpr int kSlot_ODDFFNPOLJO = 26;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0xD7E4840u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_LDFGBFLJDNC = 0xD7E4970u;
    static constexpr ::std::uintptr_t kRva_LCAGHBIDGKF = 0xD7E4BA0u;
    static constexpr ::std::uintptr_t kRva_ADPHENIOIFJ = 0xD7E5350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCEJFGMOHGP_TypeDefinitionIndex = 80623u;
#pragma pack(push, 1)
class CCEJFGMOHGP : public ::CBIKMJHGEDE {
public:
    ::System::Boolean HBIEBPLKKPH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD7E38B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xD7E3A60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0xD7E3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xD7E4780u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_ODDFFNPOLJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODDFFNPOLJO { static constexpr ::std::uintptr_t rva = 0xD7E3BC0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ODDFFNPOLJO"; using Fn = Fn_ODDFFNPOLJO; };
    ::System::Void ODDFFNPOLJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_ODDFFNPOLJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_ODDFFNPOLJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ODDFFNPOLJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0xD7E4840u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_LDFGBFLJDNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDFGBFLJDNC { static constexpr ::std::uintptr_t rva = 0xD7E4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFGBFLJDNC"; using Fn = Fn_LDFGBFLJDNC; };
    ::System::Void LDFGBFLJDNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_LDFGBFLJDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_LDFGBFLJDNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCAGHBIDGKF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LCAGHBIDGKF { static constexpr ::std::uintptr_t rva = 0xD7E4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAGHBIDGKF"; using Fn = Fn_LCAGHBIDGKF; };
    ::System::Void LCAGHBIDGKF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_LCAGHBIDGKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_LCAGHBIDGKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADPHENIOIFJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_ADPHENIOIFJ { static constexpr ::std::uintptr_t rva = 0xD7E5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPHENIOIFJ"; using Fn = Fn_ADPHENIOIFJ; };
    ::System::Void ADPHENIOIFJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCEJFGMOHGP_ADPHENIOIFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCEJFGMOHGP_ADPHENIOIFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCEJFGMOHGP) == 0x20, "CCEJFGMOHGP size mismatch");
static_assert(offsetof(CCEJFGMOHGP, HBIEBPLKKPH) == 0x18, "CCEJFGMOHGP.HBIEBPLKKPH offset mismatch");
UNITYSDK_DIAG_POP
