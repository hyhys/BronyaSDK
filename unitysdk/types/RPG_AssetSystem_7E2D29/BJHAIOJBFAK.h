#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJHAIOJBFAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4009C0)
#define BJHAIOJBFAK_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0x1E400170)
#define BJHAIOJBFAK_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0x1E4001C0)
#define BJHAIOJBFAK_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0x1E400210)
#define BJHAIOJBFAK_MFFKOKFNLAG_OFFSET UNITYSDK_OFFSET(0x1E4002A0)
#define BJHAIOJBFAK_BCDKMDHPBKA_OFFSET UNITYSDK_OFFSET(0x1E400570)
#define BJHAIOJBFAK_AIFJLBIEPFA_OFFSET UNITYSDK_OFFSET(0x1E4006C0)
#define BJHAIOJBFAK_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E400830)
#define BJHAIOJBFAK_KEJCFMJOCOH_OFFSET UNITYSDK_OFFSET(0x1E400A60)
#define BJHAIOJBFAK_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0x1E400CE0)
#define BJHAIOJBFAK_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0x1E401040)

namespace offsets {
struct BJHAIOJBFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43165u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJPFENPNFBP = 0x10u;
    static constexpr ::std::size_t kField_JIHHCIHPODN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4009C0u;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0x1E400170u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0x1E4001C0u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0x1E400210u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_MFFKOKFNLAG = 0x1E4002A0u;
    static constexpr ::std::uintptr_t kRva_BCDKMDHPBKA = 0x1E400570u;
    static constexpr ::std::uintptr_t kRva_AIFJLBIEPFA = 0x1E4006C0u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E400830u;
    static constexpr ::std::uintptr_t kRva_KEJCFMJOCOH = 0x1E400A60u;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0x1E400CE0u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0x1E401040u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHAIOJBFAK_TypeDefinitionIndex = 43165u;
#pragma pack(push, 1)
class BJHAIOJBFAK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RawItem*>* KJPFENPNFBP; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::RawItem*>* JIHHCIHPODN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4009C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0x1E400170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0x1E4001C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0x1E400210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MFFKOKFNLAG = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFFKOKFNLAG { static constexpr ::std::uintptr_t rva = 0x1E4002A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFKOKFNLAG"; using Fn = Fn_MFFKOKFNLAG; };
    ::System::Boolean MFFKOKFNLAG(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_MFFKOKFNLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_MFFKOKFNLAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BCDKMDHPBKA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BCDKMDHPBKA { static constexpr ::std::uintptr_t rva = 0x1E400570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCDKMDHPBKA"; using Fn = Fn_BCDKMDHPBKA; };
    ::System::Boolean BCDKMDHPBKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_BCDKMDHPBKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_BCDKMDHPBKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIFJLBIEPFA = ::RPG::Client::RawItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIFJLBIEPFA { static constexpr ::std::uintptr_t rva = 0x1E4006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFJLBIEPFA"; using Fn = Fn_AIFJLBIEPFA; };
    ::RPG::Client::RawItem* AIFJLBIEPFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_AIFJLBIEPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RawItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_AIFJLBIEPFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFMKONMGMNA = ::BJHAIOJBFAK* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E400830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::BJHAIOJBFAK* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJHAIOJBFAK* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEJCFMJOCOH = ::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*);
    struct Hook_KEJCFMJOCOH { static constexpr ::std::uintptr_t rva = 0x1E400A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJCFMJOCOH"; using Fn = Fn_KEJCFMJOCOH; };
    ::System::Void KEJCFMJOCOH(::System::IO::StreamReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_KEJCFMJOCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_KEJCFMJOCOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0x1E400CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0x1E401040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHAIOJBFAK_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHAIOJBFAK_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHAIOJBFAK) == 0x20, "BJHAIOJBFAK size mismatch");
static_assert(offsetof(BJHAIOJBFAK, KJPFENPNFBP) == 0x10, "BJHAIOJBFAK.KJPFENPNFBP offset mismatch");
static_assert(offsetof(BJHAIOJBFAK, JIHHCIHPODN) == 0x18, "BJHAIOJBFAK.JIHHCIHPODN offset mismatch");
UNITYSDK_DIAG_POP
