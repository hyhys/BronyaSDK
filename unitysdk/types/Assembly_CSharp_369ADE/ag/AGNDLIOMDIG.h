#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGNDLIOMDIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF579160)
#define AGNDLIOMDIG_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0xF578A40)
#define AGNDLIOMDIG_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0xF578A90)
#define AGNDLIOMDIG_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0xF578AE0)
#define AGNDLIOMDIG_MFFKOKFNLAG_OFFSET UNITYSDK_OFFSET(0xF578B70)
#define AGNDLIOMDIG_AIFJLBIEPFA_OFFSET UNITYSDK_OFFSET(0xF578E40)
#define AGNDLIOMDIG_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0xF578FB0)
#define AGNDLIOMDIG_KEJCFMJOCOH_OFFSET UNITYSDK_OFFSET(0xF579220)
#define AGNDLIOMDIG_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0xF5794D0)
#define AGNDLIOMDIG_LGPNHIMEMIF_OFFSET UNITYSDK_OFFSET(0xF579860)
#define AGNDLIOMDIG_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0xF579BD0)

namespace offsets {
struct AGNDLIOMDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHJKKANJNJE = 0x10u;
    static constexpr ::std::size_t kField_EHDHHILLAIH = 0x18u;
    static constexpr ::std::size_t kField_GIOJCLEMDHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF579160u;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0xF578A40u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0xF578A90u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0xF578AE0u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_MFFKOKFNLAG = 0xF578B70u;
    static constexpr ::std::uintptr_t kRva_AIFJLBIEPFA = 0xF578E40u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0xF578FB0u;
    static constexpr ::std::uintptr_t kRva_KEJCFMJOCOH = 0xF579220u;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0xF5794D0u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_LGPNHIMEMIF = 0xF579860u;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0xF579BD0u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGNDLIOMDIG_TypeDefinitionIndex = 63831u;
#pragma pack(push, 1)
class AGNDLIOMDIG : public ::Il2CppObject {
public:
    ::Il2CppObject* HHJKKANJNJE; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::VideoBundleInfoItem*>* EHDHHILLAIH; // 0x18
    ::Il2CppList<::RPG::Client::VideoBundleInfoItem*>* GIOJCLEMDHG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF579160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0xF578A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0xF578A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0xF578AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MFFKOKFNLAG = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFFKOKFNLAG { static constexpr ::std::uintptr_t rva = 0xF578B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFKOKFNLAG"; using Fn = Fn_MFFKOKFNLAG; };
    ::System::Boolean MFFKOKFNLAG(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_MFFKOKFNLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_MFFKOKFNLAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AIFJLBIEPFA = ::RPG::Client::VideoBundleInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIFJLBIEPFA { static constexpr ::std::uintptr_t rva = 0xF578E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFJLBIEPFA"; using Fn = Fn_AIFJLBIEPFA; };
    ::RPG::Client::VideoBundleInfoItem* AIFJLBIEPFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_AIFJLBIEPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VideoBundleInfoItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_AIFJLBIEPFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFMKONMGMNA = ::AGNDLIOMDIG* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0xF578FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::AGNDLIOMDIG* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGNDLIOMDIG* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEJCFMJOCOH = ::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*);
    struct Hook_KEJCFMJOCOH { static constexpr ::std::uintptr_t rva = 0xF579220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJCFMJOCOH"; using Fn = Fn_KEJCFMJOCOH; };
    ::System::Void KEJCFMJOCOH(::System::IO::StreamReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_KEJCFMJOCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_KEJCFMJOCOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0xF5794D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LGPNHIMEMIF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LGPNHIMEMIF { static constexpr ::std::uintptr_t rva = 0xF579860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPNHIMEMIF"; using Fn = Fn_LGPNHIMEMIF; };
    ::System::Void LGPNHIMEMIF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_LGPNHIMEMIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_LGPNHIMEMIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0xF579BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNDLIOMDIG_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNDLIOMDIG_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGNDLIOMDIG) == 0x28, "AGNDLIOMDIG size mismatch");
static_assert(offsetof(AGNDLIOMDIG, HHJKKANJNJE) == 0x10, "AGNDLIOMDIG.HHJKKANJNJE offset mismatch");
static_assert(offsetof(AGNDLIOMDIG, EHDHHILLAIH) == 0x18, "AGNDLIOMDIG.EHDHHILLAIH offset mismatch");
static_assert(offsetof(AGNDLIOMDIG, GIOJCLEMDHG) == 0x20, "AGNDLIOMDIG.GIOJCLEMDHG offset mismatch");
UNITYSDK_DIAG_POP
