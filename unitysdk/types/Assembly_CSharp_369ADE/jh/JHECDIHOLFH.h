#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"

#define JHECDIHOLFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B1460)
#define JHECDIHOLFH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC0B1660)
#define JHECDIHOLFH_CHECKISPLAYING_OFFSET UNITYSDK_OFFSET(0xC0B1940)
#define JHECDIHOLFH_CHECKISREPLAYING_OFFSET UNITYSDK_OFFSET(0xC0B1980)
#define JHECDIHOLFH_REPLAY_OFFSET UNITYSDK_OFFSET(0xC0B19C0)
#define JHECDIHOLFH_CHECKCANSKIP_OFFSET UNITYSDK_OFFSET(0xC0B1A00)
#define JHECDIHOLFH_TRYSKIP_OFFSET UNITYSDK_OFFSET(0xC0B1B50)
#define JHECDIHOLFH_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC0B1CA0)
#define JHECDIHOLFH_GELGBAMKKOG_OFFSET UNITYSDK_OFFSET(0xC0B20A0)
#define JHECDIHOLFH_AMPHOFLEPKA_OFFSET UNITYSDK_OFFSET(0xC0B21B0)
#define JHECDIHOLFH_CPDNFOIBENE_OFFSET UNITYSDK_OFFSET(0xC0B2230)
#define JHECDIHOLFH_MPDOBFNJHEO_OFFSET UNITYSDK_OFFSET(0xC0B2350)
#define JHECDIHOLFH_EGCDPKEOBPH_OFFSET UNITYSDK_OFFSET(0xC0B23B0)
#define JHECDIHOLFH_LFPFOPBCLCJ_OFFSET UNITYSDK_OFFSET(0xC0B20F0)
#define JHECDIHOLFH_IDOBHAKELJJ_OFFSET UNITYSDK_OFFSET(0xC0B17A0)
#define JHECDIHOLFH_IABLEODFFKK_OFFSET UNITYSDK_OFFSET(0xC0B17F0)
#define JHECDIHOLFH_ABNKIIKKKAC_OFFSET UNITYSDK_OFFSET(0xC0B1840)
#define JHECDIHOLFH_EDEMFFEJEHB_OFFSET UNITYSDK_OFFSET(0xC0B18F0)
#define JHECDIHOLFH_GADDJBNDLFL_OFFSET UNITYSDK_OFFSET(0xC0B2540)
#define JHECDIHOLFH_HLHDLLKNOKH_OFFSET UNITYSDK_OFFSET(0xC0B1F90)

namespace offsets {
struct JHECDIHOLFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75709u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0x20u;
    static constexpr ::std::size_t kField_GCDKBALKCFI = 0x28u;
    static constexpr ::std::size_t kField_PPOMEPFFDNP = 0x30u;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B1460u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC0B1660u;
    static constexpr int kSlot_PAGKOAEOLKA = 9;
    static constexpr ::std::uintptr_t kRva_CheckIsPlaying = 0xC0B1940u;
    static constexpr int kSlot_CheckIsPlaying = 10;
    static constexpr ::std::uintptr_t kRva_CheckIsReplaying = 0xC0B1980u;
    static constexpr int kSlot_CheckIsReplaying = 15;
    static constexpr ::std::uintptr_t kRva_Replay = 0xC0B19C0u;
    static constexpr int kSlot_Replay = 14;
    static constexpr ::std::uintptr_t kRva_CheckCanSkip = 0xC0B1A00u;
    static constexpr int kSlot_CheckCanSkip = 11;
    static constexpr ::std::uintptr_t kRva_TrySkip = 0xC0B1B50u;
    static constexpr int kSlot_TrySkip = 12;
    static constexpr ::std::uintptr_t kRva_ForceSkip = 0xC0B1CA0u;
    static constexpr int kSlot_ForceSkip = 13;
    static constexpr ::std::uintptr_t kRva_GELGBAMKKOG = 0xC0B20A0u;
    static constexpr int kSlot_GELGBAMKKOG = 8;
    static constexpr ::std::uintptr_t kRva_AMPHOFLEPKA = 0xC0B21B0u;
    static constexpr ::std::uintptr_t kRva_CPDNFOIBENE = 0xC0B2230u;
    static constexpr ::std::uintptr_t kRva_MPDOBFNJHEO = 0xC0B2350u;
    static constexpr ::std::uintptr_t kRva_EGCDPKEOBPH = 0xC0B23B0u;
    static constexpr ::std::uintptr_t kRva_LFPFOPBCLCJ = 0xC0B20F0u;
    static constexpr ::std::uintptr_t kRva_IDOBHAKELJJ = 0xC0B17A0u;
    static constexpr ::std::uintptr_t kRva_IABLEODFFKK = 0xC0B17F0u;
    static constexpr ::std::uintptr_t kRva_ABNKIIKKKAC = 0xC0B1840u;
    static constexpr ::std::uintptr_t kRva_EDEMFFEJEHB = 0xC0B18F0u;
    static constexpr ::std::uintptr_t kRva_GADDJBNDLFL = 0xC0B2540u;
    static constexpr ::std::uintptr_t kRva_HLHDLLKNOKH = 0xC0B1F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHECDIHOLFH_TypeDefinitionIndex = 75709u;
#pragma pack(push, 1)
class JHECDIHOLFH : public ::BLOFHFCGJHA {
public:
    ::MDJOFODHIMD* EOMLMNOEKDJ; // 0x20
    ::Il2CppObject* GCDKBALKCFI; // 0x28
    ::System::Boolean PPOMEPFFDNP; // 0x30
    ::System::Boolean OFEPHLEKKCD; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC0B1660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CheckIsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsPlaying { static constexpr ::std::uintptr_t rva = 0xC0B1940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckIsPlaying"; using Fn = Fn_CheckIsPlaying; };
    ::System::Boolean CheckIsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_CHECKISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_CHECKISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsPlaying() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CheckIsReplaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsReplaying { static constexpr ::std::uintptr_t rva = 0xC0B1980u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CheckIsReplaying"; using Fn = Fn_CheckIsReplaying; };
    ::System::Boolean CheckIsReplaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_CHECKISREPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_CHECKISREPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsReplaying() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xC0B19C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Replay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CheckCanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSkip { static constexpr ::std::uintptr_t rva = 0xC0B1A00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckCanSkip"; using Fn = Fn_CheckCanSkip; };
    ::System::Boolean CheckCanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_CHECKCANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_CHECKCANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_TrySkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySkip { static constexpr ::std::uintptr_t rva = 0xC0B1B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "TrySkip"; using Fn = Fn_TrySkip; };
    ::System::Boolean TrySkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_TRYSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_TRYSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ForceSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC0B1CA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ForceSkip"; using Fn = Fn_ForceSkip; };
    ::System::Void ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_FORCESKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_FORCESKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GELGBAMKKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GELGBAMKKOG { static constexpr ::std::uintptr_t rva = 0xC0B20A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GELGBAMKKOG"; using Fn = Fn_GELGBAMKKOG; };
    ::System::Void GELGBAMKKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_GELGBAMKKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_GELGBAMKKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GELGBAMKKOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AMPHOFLEPKA = ::System::Void (*)(void*, ::LBAHPOFBBAJ*, const ::MethodInfo*);
    struct Hook_AMPHOFLEPKA { static constexpr ::std::uintptr_t rva = 0xC0B21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMPHOFLEPKA"; using Fn = Fn_AMPHOFLEPKA; };
    ::System::Void AMPHOFLEPKA(::LBAHPOFBBAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_AMPHOFLEPKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBAHPOFBBAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_AMPHOFLEPKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPDNFOIBENE = ::System::Void (*)(void*, ::BHPDOLFOBCJ*, const ::MethodInfo*);
    struct Hook_CPDNFOIBENE { static constexpr ::std::uintptr_t rva = 0xC0B2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPDNFOIBENE"; using Fn = Fn_CPDNFOIBENE; };
    ::System::Void CPDNFOIBENE(::BHPDOLFOBCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_CPDNFOIBENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHPDOLFOBCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_CPDNFOIBENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPDOBFNJHEO = ::System::Void (*)(void*, ::JMJBBPILOIC*, const ::MethodInfo*);
    struct Hook_MPDOBFNJHEO { static constexpr ::std::uintptr_t rva = 0xC0B2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDOBFNJHEO"; using Fn = Fn_MPDOBFNJHEO; };
    ::System::Void MPDOBFNJHEO(::JMJBBPILOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_MPDOBFNJHEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMJBBPILOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_MPDOBFNJHEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGCDPKEOBPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGCDPKEOBPH { static constexpr ::std::uintptr_t rva = 0xC0B23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGCDPKEOBPH"; using Fn = Fn_EGCDPKEOBPH; };
    ::System::Void EGCDPKEOBPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_EGCDPKEOBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_EGCDPKEOBPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFPFOPBCLCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFPFOPBCLCJ { static constexpr ::std::uintptr_t rva = 0xC0B20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPFOPBCLCJ"; using Fn = Fn_LFPFOPBCLCJ; };
    ::System::Void LFPFOPBCLCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_LFPFOPBCLCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_LFPFOPBCLCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDOBHAKELJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDOBHAKELJJ { static constexpr ::std::uintptr_t rva = 0xC0B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOBHAKELJJ"; using Fn = Fn_IDOBHAKELJJ; };
    ::System::Boolean IDOBHAKELJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_IDOBHAKELJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_IDOBHAKELJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IABLEODFFKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IABLEODFFKK { static constexpr ::std::uintptr_t rva = 0xC0B17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABLEODFFKK"; using Fn = Fn_IABLEODFFKK; };
    ::System::Void IABLEODFFKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_IABLEODFFKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_IABLEODFFKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNKIIKKKAC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ABNKIIKKKAC { static constexpr ::std::uintptr_t rva = 0xC0B1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNKIIKKKAC"; using Fn = Fn_ABNKIIKKKAC; };
    ::System::Void ABNKIIKKKAC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_ABNKIIKKKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_ABNKIIKKKAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDEMFFEJEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDEMFFEJEHB { static constexpr ::std::uintptr_t rva = 0xC0B18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEMFFEJEHB"; using Fn = Fn_EDEMFFEJEHB; };
    ::System::Void EDEMFFEJEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_EDEMFFEJEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_EDEMFFEJEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GADDJBNDLFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GADDJBNDLFL { static constexpr ::std::uintptr_t rva = 0xC0B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GADDJBNDLFL"; using Fn = Fn_GADDJBNDLFL; };
    ::System::Void GADDJBNDLFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_GADDJBNDLFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_GADDJBNDLFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHDLLKNOKH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLHDLLKNOKH { static constexpr ::std::uintptr_t rva = 0xC0B1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHDLLKNOKH"; using Fn = Fn_HLHDLLKNOKH; };
    ::System::Void HLHDLLKNOKH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHECDIHOLFH_HLHDLLKNOKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHECDIHOLFH_HLHDLLKNOKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHECDIHOLFH) == 0x38, "JHECDIHOLFH size mismatch");
static_assert(offsetof(JHECDIHOLFH, EOMLMNOEKDJ) == 0x20, "JHECDIHOLFH.EOMLMNOEKDJ offset mismatch");
static_assert(offsetof(JHECDIHOLFH, GCDKBALKCFI) == 0x28, "JHECDIHOLFH.GCDKBALKCFI offset mismatch");
static_assert(offsetof(JHECDIHOLFH, PPOMEPFFDNP) == 0x30, "JHECDIHOLFH.PPOMEPFFDNP offset mismatch");
static_assert(offsetof(JHECDIHOLFH, OFEPHLEKKCD) == 0x31, "JHECDIHOLFH.OFEPHLEKKCD offset mismatch");
UNITYSDK_DIAG_POP
