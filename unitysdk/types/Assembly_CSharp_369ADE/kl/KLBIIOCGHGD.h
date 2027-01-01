#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLBIIOCGHGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC428B90)
#define KLBIIOCGHGD_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0xC427B80)
#define KLBIIOCGHGD_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0xC427BD0)
#define KLBIIOCGHGD_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0xC427C60)
#define KLBIIOCGHGD_JEOKONJBCIO_OFFSET UNITYSDK_OFFSET(0xC427E30)
#define KLBIIOCGHGD_LGPNHIMEMIF_OFFSET UNITYSDK_OFFSET(0xC428090)
#define KLBIIOCGHGD_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0xC4288B0)
#define KLBIIOCGHGD_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0xC4289E0)
#define KLBIIOCGHGD_HMCFHDDNHNN_OFFSET UNITYSDK_OFFSET(0xC428C50)
#define KLBIIOCGHGD_DPGMAIHLIDG_OFFSET UNITYSDK_OFFSET(0xC4290A0)
#define KLBIIOCGHGD_DPGMAIHLIDG_OFFSET_2 UNITYSDK_OFFSET(0xC429470)
#define KLBIIOCGHGD_KEJCFMJOCOH_OFFSET UNITYSDK_OFFSET(0xC428470)
#define KLBIIOCGHGD_MFFKOKFNLAG_OFFSET UNITYSDK_OFFSET(0xC429870)
#define KLBIIOCGHGD_MMKEOHOKACM_OFFSET UNITYSDK_OFFSET(0xC429B40)
#define KLBIIOCGHGD_OBBFOCGNJCJ_OFFSET UNITYSDK_OFFSET(0xC429DF0)
#define KLBIIOCGHGD_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0xC429F10)

namespace offsets {
struct KLBIIOCGHGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63762u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHJKKANJNJE = 0x10u;
    static constexpr ::std::size_t kField_LHMFPHHBIDE = 0x18u;
    static constexpr ::std::size_t kField_JKBAFBABKGJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC428B90u;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0xC427B80u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0xC427BD0u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0xC427C60u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_JEOKONJBCIO = 0xC427E30u;
    static constexpr ::std::uintptr_t kRva_LGPNHIMEMIF = 0xC428090u;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0xC4288B0u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0xC4289E0u;
    static constexpr ::std::uintptr_t kRva_HMCFHDDNHNN = 0xC428C50u;
    static constexpr ::std::uintptr_t kRva_DPGMAIHLIDG = 0xC4290A0u;
    static constexpr ::std::uintptr_t kRva_DPGMAIHLIDG_2 = 0xC429470u;
    static constexpr ::std::uintptr_t kRva_KEJCFMJOCOH = 0xC428470u;
    static constexpr ::std::uintptr_t kRva_MFFKOKFNLAG = 0xC429870u;
    static constexpr ::std::uintptr_t kRva_MMKEOHOKACM = 0xC429B40u;
    static constexpr ::std::uintptr_t kRva_OBBFOCGNJCJ = 0xC429DF0u;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0xC429F10u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLBIIOCGHGD_TypeDefinitionIndex = 63762u;
#pragma pack(push, 1)
class KLBIIOCGHGD : public ::Il2CppObject {
public:
    ::Il2CppObject* HHJKKANJNJE; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::AudioBundleInfoItem*>* LHMFPHHBIDE; // 0x18
    ::Il2CppList<::RPG::Client::AudioBundleInfoItem*>* JKBAFBABKGJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC428B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0xC427B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0xC427BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0xC427C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JEOKONJBCIO = ::System::Void (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*);
    struct Hook_JEOKONJBCIO { static constexpr ::std::uintptr_t rva = 0xC427E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOKONJBCIO"; using Fn = Fn_JEOKONJBCIO; };
    ::System::Void JEOKONJBCIO(::RPG::Client::AudioBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_JEOKONJBCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_JEOKONJBCIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGPNHIMEMIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGPNHIMEMIF { static constexpr ::std::uintptr_t rva = 0xC428090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPNHIMEMIF"; using Fn = Fn_LGPNHIMEMIF; };
    ::System::Void LGPNHIMEMIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_LGPNHIMEMIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_LGPNHIMEMIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0xC4288B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EFMKONMGMNA = ::KLBIIOCGHGD* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0xC4289E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::KLBIIOCGHGD* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLBIIOCGHGD* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMCFHDDNHNN = ::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HMCFHDDNHNN { static constexpr ::std::uintptr_t rva = 0xC428C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCFHDDNHNN"; using Fn = Fn_HMCFHDDNHNN; };
    static ::Il2CppList<::CIFAECNJBLC*>* HMCFHDDNHNN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_HMCFHDDNHNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_HMCFHDDNHNN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPGMAIHLIDG = ::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPGMAIHLIDG { static constexpr ::std::uintptr_t rva = 0xC4290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGMAIHLIDG"; using Fn = Fn_DPGMAIHLIDG; };
    static ::Il2CppList<::CIFAECNJBLC*>* DPGMAIHLIDG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_DPGMAIHLIDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_DPGMAIHLIDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPGMAIHLIDG_2 = ::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, ::HJEIEIFLDGN**, const ::MethodInfo*);
    struct Hook_DPGMAIHLIDG_2 { static constexpr ::std::uintptr_t rva = 0xC429470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGMAIHLIDG"; using Fn = Fn_DPGMAIHLIDG_2; };
    static ::Il2CppList<::CIFAECNJBLC*>* DPGMAIHLIDG_2(::System::String* a1, ::HJEIEIFLDGN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_DPGMAIHLIDG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, ::HJEIEIFLDGN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_DPGMAIHLIDG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KEJCFMJOCOH = ::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*);
    struct Hook_KEJCFMJOCOH { static constexpr ::std::uintptr_t rva = 0xC428470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJCFMJOCOH"; using Fn = Fn_KEJCFMJOCOH; };
    ::System::Void KEJCFMJOCOH(::System::IO::StreamReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_KEJCFMJOCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_KEJCFMJOCOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFFKOKFNLAG = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFFKOKFNLAG { static constexpr ::std::uintptr_t rva = 0xC429870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFKOKFNLAG"; using Fn = Fn_MFFKOKFNLAG; };
    ::System::Boolean MFFKOKFNLAG(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_MFFKOKFNLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_MFFKOKFNLAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MMKEOHOKACM = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMKEOHOKACM { static constexpr ::std::uintptr_t rva = 0xC429B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKEOHOKACM"; using Fn = Fn_MMKEOHOKACM; };
    ::System::Boolean MMKEOHOKACM(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_MMKEOHOKACM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_MMKEOHOKACM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBBFOCGNJCJ = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBBFOCGNJCJ { static constexpr ::std::uintptr_t rva = 0xC429DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBFOCGNJCJ"; using Fn = Fn_OBBFOCGNJCJ; };
    ::System::Boolean OBBFOCGNJCJ(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_OBBFOCGNJCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_OBBFOCGNJCJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0xC429F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBIIOCGHGD_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBIIOCGHGD_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLBIIOCGHGD) == 0x28, "KLBIIOCGHGD size mismatch");
static_assert(offsetof(KLBIIOCGHGD, HHJKKANJNJE) == 0x10, "KLBIIOCGHGD.HHJKKANJNJE offset mismatch");
static_assert(offsetof(KLBIIOCGHGD, LHMFPHHBIDE) == 0x18, "KLBIIOCGHGD.LHMFPHHBIDE offset mismatch");
static_assert(offsetof(KLBIIOCGHGD, JKBAFBABKGJ) == 0x20, "KLBIIOCGHGD.JKBAFBABKGJ offset mismatch");
UNITYSDK_DIAG_POP
