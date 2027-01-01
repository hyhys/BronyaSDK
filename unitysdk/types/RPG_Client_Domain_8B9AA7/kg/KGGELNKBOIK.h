#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/cf/CFGFAHEKNPD.h"

#define KGGELNKBOIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E530CD0)
#define KGGELNKBOIK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x1E530C70)
#define KGGELNKBOIK_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E530DA0)
#define KGGELNKBOIK_BOFKKNEEJAM_OFFSET UNITYSDK_OFFSET(0x1E531010)
#define KGGELNKBOIK_AMKBPBEAGFJ_OFFSET UNITYSDK_OFFSET(0x1E5311D0)
#define KGGELNKBOIK_BIIMMHHPPCP_OFFSET UNITYSDK_OFFSET(0x1E531060)
#define KGGELNKBOIK_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E531220)
#define KGGELNKBOIK_EDMOBLMKHNJ_OFFSET UNITYSDK_OFFSET(0x1E530F10)

namespace offsets {
struct KGGELNKBOIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFOLEAEBAIL = 0x18u;
    static constexpr ::std::size_t kField_HFCAFAMBDKK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E530CD0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x1E530C70u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E530DA0u;
    static constexpr int kSlot_NCLOMPDLJPB = 4;
    static constexpr ::std::uintptr_t kRva_BOFKKNEEJAM = 0x1E531010u;
    static constexpr int kSlot_BOFKKNEEJAM = 7;
    static constexpr ::std::uintptr_t kRva_AMKBPBEAGFJ = 0x1E5311D0u;
    static constexpr int kSlot_AMKBPBEAGFJ = 9;
    static constexpr ::std::uintptr_t kRva_BIIMMHHPPCP = 0x1E531060u;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E531220u;
    static constexpr int kSlot_EDBDAAKMDFI = 5;
    static constexpr ::std::uintptr_t kRva_EDMOBLMKHNJ = 0x1E530F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGELNKBOIK_TypeDefinitionIndex = 43392u;
#pragma pack(push, 1)
class KGGELNKBOIK : public ::CFGFAHEKNPD {
public:
    ::Il2CppObject* DFOLEAEBAIL; // 0x18
    ::OFMDPNPMFCE__MMNAOJOOKBD* HFCAFAMBDKK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFMDPNPMFCE__MMNAOJOOKBD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E530CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFMDPNPMFCE__MMNAOJOOKBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMDPNPMFCE__MMNAOJOOKBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x1E530C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E530DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BOFKKNEEJAM = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BOFKKNEEJAM { static constexpr ::std::uintptr_t rva = 0x1E531010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOFKKNEEJAM"; using Fn = Fn_BOFKKNEEJAM; };
    ::System::Boolean BOFKKNEEJAM(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_BOFKKNEEJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_BOFKKNEEJAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOFKKNEEJAM(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AMKBPBEAGFJ = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_AMKBPBEAGFJ { static constexpr ::std::uintptr_t rva = 0x1E5311D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AMKBPBEAGFJ"; using Fn = Fn_AMKBPBEAGFJ; };
    ::System::Boolean AMKBPBEAGFJ(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_AMKBPBEAGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_AMKBPBEAGFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMKBPBEAGFJ(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BIIMMHHPPCP = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BIIMMHHPPCP { static constexpr ::std::uintptr_t rva = 0x1E531060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMMHHPPCP"; using Fn = Fn_BIIMMHHPPCP; };
    ::System::Boolean BIIMMHHPPCP(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_BIIMMHHPPCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_BIIMMHHPPCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E531220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EDMOBLMKHNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDMOBLMKHNJ { static constexpr ::std::uintptr_t rva = 0x1E530F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMOBLMKHNJ"; using Fn = Fn_EDMOBLMKHNJ; };
    ::System::Void EDMOBLMKHNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGELNKBOIK_EDMOBLMKHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGELNKBOIK_EDMOBLMKHNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGELNKBOIK) == 0x28, "KGGELNKBOIK size mismatch");
static_assert(offsetof(KGGELNKBOIK, DFOLEAEBAIL) == 0x18, "KGGELNKBOIK.DFOLEAEBAIL offset mismatch");
static_assert(offsetof(KGGELNKBOIK, HFCAFAMBDKK) == 0x20, "KGGELNKBOIK.HFCAFAMBDKK offset mismatch");
UNITYSDK_DIAG_POP
