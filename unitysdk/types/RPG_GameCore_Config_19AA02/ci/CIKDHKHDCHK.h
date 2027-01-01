#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIKDHKHDCHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD72170)
#define CIKDHKHDCHK_FLHAMDCGJJN_OFFSET UNITYSDK_OFFSET(0x1FD72180)
#define CIKDHKHDCHK_LOGFIONBAGO_OFFSET UNITYSDK_OFFSET(0x1FD72570)
#define CIKDHKHDCHK_NMNOOCNLJNL_OFFSET UNITYSDK_OFFSET(0x1FD724B0)
#define CIKDHKHDCHK_OLCABJODKHN_OFFSET UNITYSDK_OFFSET(0x1FD72780)
#define CIKDHKHDCHK_AHNCLDFCGAL_OFFSET UNITYSDK_OFFSET(0x1FD72650)
#define CIKDHKHDCHK_EGOBBJJCCJF_OFFSET UNITYSDK_OFFSET(0x1FD72770)
#define CIKDHKHDCHK_CCHFLJGGDGL_OFFSET UNITYSDK_OFFSET(0x1FD72540)
#define CIKDHKHDCHK_DLKPFMBLMHM_OFFSET UNITYSDK_OFFSET(0x1FD725D0)
#define CIKDHKHDCHK_MOBDJPFFFID_OFFSET UNITYSDK_OFFSET(0x1FD72910)
#define CIKDHKHDCHK_AJFHEGLKLPE_OFFSET UNITYSDK_OFFSET(0x1FD72970)
#define CIKDHKHDCHK_PCIDGLJOGAP_OFFSET UNITYSDK_OFFSET(0x1FD72630)
#define CIKDHKHDCHK_BCEEECJEBJA_OFFSET UNITYSDK_OFFSET(0x1FD729D0)

namespace offsets {
struct CIKDHKHDCHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBEBFJLHMKG = 0x10u;
    static constexpr ::std::size_t kField_ELEGHCFHEMA = 0x18u;
    static constexpr ::std::size_t kField_KCFPFKNIBDG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD72170u;
    static constexpr ::std::uintptr_t kRva_FLHAMDCGJJN = 0x1FD72180u;
    static constexpr ::std::uintptr_t kRva_LOGFIONBAGO = 0x1FD72570u;
    static constexpr ::std::uintptr_t kRva_NMNOOCNLJNL = 0x1FD724B0u;
    static constexpr ::std::uintptr_t kRva_OLCABJODKHN = 0x1FD72780u;
    static constexpr ::std::uintptr_t kRva_AHNCLDFCGAL = 0x1FD72650u;
    static constexpr ::std::uintptr_t kRva_EGOBBJJCCJF = 0x1FD72770u;
    static constexpr ::std::uintptr_t kRva_CCHFLJGGDGL = 0x1FD72540u;
    static constexpr ::std::uintptr_t kRva_DLKPFMBLMHM = 0x1FD725D0u;
    static constexpr ::std::uintptr_t kRva_MOBDJPFFFID = 0x1FD72910u;
    static constexpr ::std::uintptr_t kRva_AJFHEGLKLPE = 0x1FD72970u;
    static constexpr ::std::uintptr_t kRva_PCIDGLJOGAP = 0x1FD72630u;
    static constexpr ::std::uintptr_t kRva_BCEEECJEBJA = 0x1FD729D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIKDHKHDCHK_TypeDefinitionIndex = 10680u;
#pragma pack(push, 1)
class CIKDHKHDCHK : public ::Il2CppObject {
public:
    ::System::String* BBEBFJLHMKG; // 0x10
    ::System::Int32 ELEGHCFHEMA; // 0x18
    ::System::Int32 KCFPFKNIBDG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD72170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLHAMDCGJJN = ::HEFMJGIINFM* (*)(void*, const ::MethodInfo*);
    struct Hook_FLHAMDCGJJN { static constexpr ::std::uintptr_t rva = 0x1FD72180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHAMDCGJJN"; using Fn = Fn_FLHAMDCGJJN; };
    ::HEFMJGIINFM* FLHAMDCGJJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_FLHAMDCGJJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEFMJGIINFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_FLHAMDCGJJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGFIONBAGO = ::HEFMJGIINFM* (*)(void*, ::RPG::Expression::TokenType, const ::MethodInfo*);
    struct Hook_LOGFIONBAGO { static constexpr ::std::uintptr_t rva = 0x1FD72570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGFIONBAGO"; using Fn = Fn_LOGFIONBAGO; };
    ::HEFMJGIINFM* LOGFIONBAGO(::RPG::Expression::TokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_LOGFIONBAGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEFMJGIINFM* (*)(void*, ::RPG::Expression::TokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_LOGFIONBAGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNOOCNLJNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMNOOCNLJNL { static constexpr ::std::uintptr_t rva = 0x1FD724B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNOOCNLJNL"; using Fn = Fn_NMNOOCNLJNL; };
    ::System::Void NMNOOCNLJNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_NMNOOCNLJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_NMNOOCNLJNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLCABJODKHN = ::HEFMJGIINFM* (*)(void*, const ::MethodInfo*);
    struct Hook_OLCABJODKHN { static constexpr ::std::uintptr_t rva = 0x1FD72780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCABJODKHN"; using Fn = Fn_OLCABJODKHN; };
    ::HEFMJGIINFM* OLCABJODKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_OLCABJODKHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEFMJGIINFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_OLCABJODKHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHNCLDFCGAL = ::HEFMJGIINFM* (*)(void*, const ::MethodInfo*);
    struct Hook_AHNCLDFCGAL { static constexpr ::std::uintptr_t rva = 0x1FD72650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNCLDFCGAL"; using Fn = Fn_AHNCLDFCGAL; };
    ::HEFMJGIINFM* AHNCLDFCGAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_AHNCLDFCGAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEFMJGIINFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_AHNCLDFCGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGOBBJJCCJF = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_EGOBBJJCCJF { static constexpr ::std::uintptr_t rva = 0x1FD72770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOBBJJCCJF"; using Fn = Fn_EGOBBJJCCJF; };
    ::System::Boolean EGOBBJJCCJF(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_EGOBBJJCCJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_EGOBBJJCCJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHFLJGGDGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCHFLJGGDGL { static constexpr ::std::uintptr_t rva = 0x1FD72540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHFLJGGDGL"; using Fn = Fn_CCHFLJGGDGL; };
    ::System::Boolean CCHFLJGGDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_CCHFLJGGDGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_CCHFLJGGDGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLKPFMBLMHM = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_DLKPFMBLMHM { static constexpr ::std::uintptr_t rva = 0x1FD725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLKPFMBLMHM"; using Fn = Fn_DLKPFMBLMHM; };
    ::System::Char DLKPFMBLMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_DLKPFMBLMHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_DLKPFMBLMHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBDJPFFFID = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_MOBDJPFFFID { static constexpr ::std::uintptr_t rva = 0x1FD72910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBDJPFFFID"; using Fn = Fn_MOBDJPFFFID; };
    ::System::Char MOBDJPFFFID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_MOBDJPFFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_MOBDJPFFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJFHEGLKLPE = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_AJFHEGLKLPE { static constexpr ::std::uintptr_t rva = 0x1FD72970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFHEGLKLPE"; using Fn = Fn_AJFHEGLKLPE; };
    ::System::Char AJFHEGLKLPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_AJFHEGLKLPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_AJFHEGLKLPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCIDGLJOGAP = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_PCIDGLJOGAP { static constexpr ::std::uintptr_t rva = 0x1FD72630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIDGLJOGAP"; using Fn = Fn_PCIDGLJOGAP; };
    ::System::Boolean PCIDGLJOGAP(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_PCIDGLJOGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_PCIDGLJOGAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCEEECJEBJA = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_BCEEECJEBJA { static constexpr ::std::uintptr_t rva = 0x1FD729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCEEECJEBJA"; using Fn = Fn_BCEEECJEBJA; };
    ::System::Boolean BCEEECJEBJA(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKDHKHDCHK_BCEEECJEBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKDHKHDCHK_BCEEECJEBJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIKDHKHDCHK) == 0x20, "CIKDHKHDCHK size mismatch");
static_assert(offsetof(CIKDHKHDCHK, BBEBFJLHMKG) == 0x10, "CIKDHKHDCHK.BBEBFJLHMKG offset mismatch");
static_assert(offsetof(CIKDHKHDCHK, ELEGHCFHEMA) == 0x18, "CIKDHKHDCHK.ELEGHCFHEMA offset mismatch");
static_assert(offsetof(CIKDHKHDCHK, KCFPFKNIBDG) == 0x1C, "CIKDHKHDCHK.KCFPFKNIBDG offset mismatch");
UNITYSDK_DIAG_POP
