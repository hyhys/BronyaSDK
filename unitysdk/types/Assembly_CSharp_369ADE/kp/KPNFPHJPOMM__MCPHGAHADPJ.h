#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNFPHJPOMM_MCPHGAHADPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC58B7E0)
#define KPNFPHJPOMM_MCPHGAHADPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5910E0)
#define KPNFPHJPOMM_MCPHGAHADPJ_EEMDBGCMHLP_OFFSET UNITYSDK_OFFSET(0xC58B950)
#define KPNFPHJPOMM_MCPHGAHADPJ_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xC590D80)
#define KPNFPHJPOMM_MCPHGAHADPJ_HNMGPHCHMLO_OFFSET UNITYSDK_OFFSET(0xC58BDF0)
#define KPNFPHJPOMM_MCPHGAHADPJ_CGNDLCINEAH_OFFSET UNITYSDK_OFFSET(0xC58BF60)
#define KPNFPHJPOMM_MCPHGAHADPJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC58C230)
#define KPNFPHJPOMM_MCPHGAHADPJ_EIOEPGGKKKK_OFFSET UNITYSDK_OFFSET(0xC58BFC0)
#define KPNFPHJPOMM_MCPHGAHADPJ_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xC5911C0)

namespace offsets {
struct KPNFPHJPOMM__MCPHGAHADPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51114u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDBEPCFONA = 0x10u;
    static constexpr ::std::size_t kField_NCIEFEMABLF = 0x18u;
    static constexpr ::std::size_t kField_JJGABAMOFCI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC58B7E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC5910E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_EEMDBGCMHLP = 0xC58B950u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xC590D80u;
    static constexpr ::std::uintptr_t kRva_HNMGPHCHMLO = 0xC58BDF0u;
    static constexpr ::std::uintptr_t kRva_CGNDLCINEAH = 0xC58BF60u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC58C230u;
    static constexpr ::std::uintptr_t kRva_EIOEPGGKKKK = 0xC58BFC0u;
    static constexpr ::std::uintptr_t kRva_ABFDIFLKGDF = 0xC5911C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFPHJPOMM__MCPHGAHADPJ_TypeDefinitionIndex = 51114u;
#pragma pack(push, 1)
class KPNFPHJPOMM__MCPHGAHADPJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::KPNFPHJPOMM__OBOLOMHFPJF*>* HBDBEPCFONA; // 0x10
    ::RPG::Client::IAssetOperation* NCIEFEMABLF; // 0x18
    ::System::Boolean JJGABAMOFCI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC58B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC5910E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_EEMDBGCMHLP = ::System::Void (*)(void*, ::KPNFPHJPOMM__OBOLOMHFPJF*, const ::MethodInfo*);
    struct Hook_EEMDBGCMHLP { static constexpr ::std::uintptr_t rva = 0xC58B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMDBGCMHLP"; using Fn = Fn_EEMDBGCMHLP; };
    ::System::Void EEMDBGCMHLP(::KPNFPHJPOMM__OBOLOMHFPJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_EEMDBGCMHLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPNFPHJPOMM__OBOLOMHFPJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_EEMDBGCMHLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::KPNFPHJPOMM__HEPDIMFHDKB*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xC590D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::KPNFPHJPOMM__HEPDIMFHDKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPNFPHJPOMM__HEPDIMFHDKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNMGPHCHMLO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNMGPHCHMLO { static constexpr ::std::uintptr_t rva = 0xC58BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMGPHCHMLO"; using Fn = Fn_HNMGPHCHMLO; };
    ::System::Void HNMGPHCHMLO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_HNMGPHCHMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_HNMGPHCHMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGNDLCINEAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGNDLCINEAH { static constexpr ::std::uintptr_t rva = 0xC58BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNDLCINEAH"; using Fn = Fn_CGNDLCINEAH; };
    ::System::Boolean CGNDLCINEAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_CGNDLCINEAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_CGNDLCINEAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC58C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOEPGGKKKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIOEPGGKKKK { static constexpr ::std::uintptr_t rva = 0xC58BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOEPGGKKKK"; using Fn = Fn_EIOEPGGKKKK; };
    ::System::Void EIOEPGGKKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_EIOEPGGKKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_EIOEPGGKKKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABFDIFLKGDF = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_ABFDIFLKGDF { static constexpr ::std::uintptr_t rva = 0xC5911C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFDIFLKGDF"; using Fn = Fn_ABFDIFLKGDF; };
    ::RPG::Client::IAssetOperation* ABFDIFLKGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_MCPHGAHADPJ_ABFDIFLKGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_MCPHGAHADPJ_ABFDIFLKGDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFPHJPOMM__MCPHGAHADPJ) == 0x28, "KPNFPHJPOMM__MCPHGAHADPJ size mismatch");
static_assert(offsetof(KPNFPHJPOMM__MCPHGAHADPJ, HBDBEPCFONA) == 0x10, "KPNFPHJPOMM__MCPHGAHADPJ.HBDBEPCFONA offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__MCPHGAHADPJ, NCIEFEMABLF) == 0x18, "KPNFPHJPOMM__MCPHGAHADPJ.NCIEFEMABLF offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__MCPHGAHADPJ, JJGABAMOFCI) == 0x20, "KPNFPHJPOMM__MCPHGAHADPJ.JJGABAMOFCI offset mismatch");
UNITYSDK_DIAG_POP
