#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHMLAOFIOJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1BC70)
#define KHMLAOFIOJD_FLHAMDCGJJN_OFFSET UNITYSDK_OFFSET(0x1BC80)
#define KHMLAOFIOJD_LOGFIONBAGO_OFFSET UNITYSDK_OFFSET(0x1BCA0)
#define KHMLAOFIOJD_NMNOOCNLJNL_OFFSET UNITYSDK_OFFSET(0x1BCC0)
#define KHMLAOFIOJD_AHNCLDFCGAL_OFFSET UNITYSDK_OFFSET(0x1BCD0)
#define KHMLAOFIOJD_EGOBBJJCCJF_OFFSET UNITYSDK_OFFSET(0x1BCF0)
#define KHMLAOFIOJD_CCHFLJGGDGL_OFFSET UNITYSDK_OFFSET(0x1BD50)
#define KHMLAOFIOJD_DLKPFMBLMHM_OFFSET UNITYSDK_OFFSET(0x1BDB0)
#define KHMLAOFIOJD_MOBDJPFFFID_OFFSET UNITYSDK_OFFSET(0x1BE40)
#define KHMLAOFIOJD_AJFHEGLKLPE_OFFSET UNITYSDK_OFFSET(0x1BE50)
#define KHMLAOFIOJD_PCIDGLJOGAP_OFFSET UNITYSDK_OFFSET(0x1BEE0)
#define KHMLAOFIOJD_BCEEECJEBJA_OFFSET UNITYSDK_OFFSET(0x1BF50)
#define KHMLAOFIOJD_ANENHHFLDKD_OFFSET UNITYSDK_OFFSET(0x1D30)

namespace offsets {
struct KHMLAOFIOJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBEBFJLHMKG = 0x0u;
    static constexpr ::std::size_t kField_ELEGHCFHEMA = 0x8u;
    static constexpr ::std::size_t kField_KCFPFKNIBDG = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1BC70u;
    static constexpr ::std::uintptr_t kRva_FLHAMDCGJJN = 0x1BC80u;
    static constexpr ::std::uintptr_t kRva_LOGFIONBAGO = 0x1BCA0u;
    static constexpr ::std::uintptr_t kRva_NMNOOCNLJNL = 0x1BCC0u;
    static constexpr ::std::uintptr_t kRva_AHNCLDFCGAL = 0x1BCD0u;
    static constexpr ::std::uintptr_t kRva_EGOBBJJCCJF = 0x1BCF0u;
    static constexpr ::std::uintptr_t kRva_CCHFLJGGDGL = 0x1BD50u;
    static constexpr ::std::uintptr_t kRva_DLKPFMBLMHM = 0x1BDB0u;
    static constexpr ::std::uintptr_t kRva_MOBDJPFFFID = 0x1BE40u;
    static constexpr ::std::uintptr_t kRva_AJFHEGLKLPE = 0x1BE50u;
    static constexpr ::std::uintptr_t kRva_PCIDGLJOGAP = 0x1BEE0u;
    static constexpr ::std::uintptr_t kRva_BCEEECJEBJA = 0x1BF50u;
    static constexpr ::std::uintptr_t kRva_ANENHHFLDKD = 0x1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHMLAOFIOJD_TypeDefinitionIndex = 61489u;
#pragma pack(push, 1)
struct KHMLAOFIOJD {
    ::System::String* BBEBFJLHMKG; // 0x0
    ::System::Int32 ELEGHCFHEMA; // 0x8
    ::System::Int32 KCFPFKNIBDG; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_FLHAMDCGJJN { static constexpr ::std::uintptr_t rva = 0x1BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHAMDCGJJN"; };
    template <typename _SdkRet = ::CFLDNBDNJFP>
    _SdkRet FLHAMDCGJJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_FLHAMDCGJJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_FLHAMDCGJJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_LOGFIONBAGO { static constexpr ::std::uintptr_t rva = 0x1BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGFIONBAGO"; };
    template <typename _SdkRet = ::CFLDNBDNJFP>
    _SdkRet LOGFIONBAGO(::RPG::GameCore::TargetAliasTokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_LOGFIONBAGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::RPG::GameCore::TargetAliasTokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_LOGFIONBAGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNOOCNLJNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMNOOCNLJNL { static constexpr ::std::uintptr_t rva = 0x1BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNOOCNLJNL"; using Fn = Fn_NMNOOCNLJNL; };
    ::System::Void NMNOOCNLJNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_NMNOOCNLJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_NMNOOCNLJNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    struct Hook_AHNCLDFCGAL { static constexpr ::std::uintptr_t rva = 0x1BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNCLDFCGAL"; };
    template <typename _SdkRet = ::CFLDNBDNJFP>
    _SdkRet AHNCLDFCGAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_AHNCLDFCGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_AHNCLDFCGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGOBBJJCCJF = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_EGOBBJJCCJF { static constexpr ::std::uintptr_t rva = 0x1BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOBBJJCCJF"; using Fn = Fn_EGOBBJJCCJF; };
    ::System::Boolean EGOBBJJCCJF(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_EGOBBJJCCJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_EGOBBJJCCJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHFLJGGDGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCHFLJGGDGL { static constexpr ::std::uintptr_t rva = 0x1BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHFLJGGDGL"; using Fn = Fn_CCHFLJGGDGL; };
    ::System::Boolean CCHFLJGGDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_CCHFLJGGDGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_CCHFLJGGDGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLKPFMBLMHM = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_DLKPFMBLMHM { static constexpr ::std::uintptr_t rva = 0x1BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLKPFMBLMHM"; using Fn = Fn_DLKPFMBLMHM; };
    ::System::Char DLKPFMBLMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_DLKPFMBLMHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_DLKPFMBLMHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBDJPFFFID = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_MOBDJPFFFID { static constexpr ::std::uintptr_t rva = 0x1BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBDJPFFFID"; using Fn = Fn_MOBDJPFFFID; };
    ::System::Char MOBDJPFFFID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_MOBDJPFFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_MOBDJPFFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJFHEGLKLPE = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_AJFHEGLKLPE { static constexpr ::std::uintptr_t rva = 0x1BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFHEGLKLPE"; using Fn = Fn_AJFHEGLKLPE; };
    ::System::Char AJFHEGLKLPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_AJFHEGLKLPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_AJFHEGLKLPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCIDGLJOGAP = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_PCIDGLJOGAP { static constexpr ::std::uintptr_t rva = 0x1BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIDGLJOGAP"; using Fn = Fn_PCIDGLJOGAP; };
    ::System::Boolean PCIDGLJOGAP(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_PCIDGLJOGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_PCIDGLJOGAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCEEECJEBJA = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_BCEEECJEBJA { static constexpr ::std::uintptr_t rva = 0x1BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCEEECJEBJA"; using Fn = Fn_BCEEECJEBJA; };
    ::System::Boolean BCEEECJEBJA(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_BCEEECJEBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_BCEEECJEBJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANENHHFLDKD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ANENHHFLDKD { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANENHHFLDKD"; using Fn = Fn_ANENHHFLDKD; };
    ::System::String* ANENHHFLDKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMLAOFIOJD_ANENHHFLDKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMLAOFIOJD_ANENHHFLDKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHMLAOFIOJD) == 0x10, "KHMLAOFIOJD size mismatch");
static_assert(offsetof(KHMLAOFIOJD, BBEBFJLHMKG) == 0x0, "KHMLAOFIOJD.BBEBFJLHMKG offset mismatch");
static_assert(offsetof(KHMLAOFIOJD, ELEGHCFHEMA) == 0x8, "KHMLAOFIOJD.ELEGHCFHEMA offset mismatch");
static_assert(offsetof(KHMLAOFIOJD, KCFPFKNIBDG) == 0xC, "KHMLAOFIOJD.KCFPFKNIBDG offset mismatch");
UNITYSDK_DIAG_POP
