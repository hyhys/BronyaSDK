#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAIPJANPCEK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDEC8E0)
#define OAIPJANPCEK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCDEC900)
#define OAIPJANPCEK_MLEMMFLFMMI_OFFSET UNITYSDK_OFFSET(0xCDEC940)
#define OAIPJANPCEK_AIEPJGJPJGL_OFFSET UNITYSDK_OFFSET(0xCDEC9A0)
#define OAIPJANPCEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDECA00)
#define OAIPJANPCEK_NKCCIPKOJDJ_OFFSET UNITYSDK_OFFSET(0xCDECE90)
#define OAIPJANPCEK_HDNBBGFPNCA_OFFSET UNITYSDK_OFFSET(0xCDECF00)
#define OAIPJANPCEK_GET_ISGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xCDECF60)
#define OAIPJANPCEK_SET_ISGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xCDECF70)
#define OAIPJANPCEK_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xCDECF80)
#define OAIPJANPCEK_OCMLGEGEONE_OFFSET UNITYSDK_OFFSET(0xCDECFE0)

namespace offsets {
struct OAIPJANPCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82077u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFCHLHOHLAO = 0x90u;
    static constexpr ::std::size_t kField_JLHNMFFGHEB = 0x98u;
    static constexpr ::std::size_t kField_EMCGBBFDFIM = 0xA0u;
    static constexpr ::std::size_t kField_CHPOLDKNEPK = 0xA8u;
    static constexpr ::std::size_t kField_GGLIEKAILAN = 0xB0u;
    static constexpr ::std::size_t kField_MKFMHILGAGI = 0xB8u;
    static constexpr ::std::size_t kField_CMHJFHPODEA = 0xC0u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xC8u;
    static constexpr ::std::size_t kField_LBNGGJHIFJF = 0xD0u;
    static constexpr ::std::size_t kField_HJCMPMJHDEL = 0xD8u;
    static constexpr ::std::size_t kField_MOLOAJGOEOG = 0xE0u;
    static constexpr ::std::size_t kField_KMOPAAPMBOJ = 0xE8u;
    static constexpr ::std::size_t kField_DNLFJKEHLPG = 0xF0u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0xF8u;
    static constexpr ::std::size_t kField_MLDIHOBKCHI = 0x100u;
    static constexpr ::std::size_t kField_ADIKIODKIBN = 0x108u;
    static constexpr ::std::size_t kField_m_IsGamePause_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField_CCNBLGIHHBP = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDEC8E0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCDEC900u;
    static constexpr ::std::uintptr_t kRva_MLEMMFLFMMI = 0xCDEC940u;
    static constexpr ::std::uintptr_t kRva_AIEPJGJPJGL = 0xCDEC9A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDECA00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NKCCIPKOJDJ = 0xCDECE90u;
    static constexpr ::std::uintptr_t kRva_HDNBBGFPNCA = 0xCDECF00u;
    static constexpr ::std::uintptr_t kRva_get_IsGamePause = 0xCDECF60u;
    static constexpr ::std::uintptr_t kRva_set_IsGamePause = 0xCDECF70u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xCDECF80u;
    static constexpr ::std::uintptr_t kRva_OCMLGEGEONE = 0xCDECFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAIPJANPCEK_TypeDefinitionIndex = 82077u;
#pragma pack(push, 1)
class OAIPJANPCEK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::AOACJDGAMGL* BFCHLHOHLAO; // 0x90
    ::IDPIIKPHFJP* JLHNMFFGHEB; // 0x98
    ::DODBAHAPCJA* EMCGBBFDFIM; // 0xA0
    ::GGBGCKBDJEH* CHPOLDKNEPK; // 0xA8
    ::GIDKJPFBOFG* GGLIEKAILAN; // 0xB0
    ::FPEICPLLKIP* MKFMHILGAGI; // 0xB8
    ::LEANJDBILDH* CMHJFHPODEA; // 0xC0
    ::FDPALAEIHPB* FKINCGODJEP; // 0xC8
    ::EJFOOBLIKNH* LBNGGJHIFJF; // 0xD0
    ::NJKFCOIBIOK* HJCMPMJHDEL; // 0xD8
    ::KCBJMBAHPKB* MOLOAJGOEOG; // 0xE0
    ::NALOOJPFPIG* KMOPAAPMBOJ; // 0xE8
    ::NNKGNMJOELO* DNLFJKEHLPG; // 0xF0
    ::RPG::Client::ChenLingFesGameInstance* HOADGOKCPDG; // 0xF8
    ::HLNOEGNOJHH* MLDIHOBKCHI; // 0x100
    ::System::Single ADIKIODKIBN; // 0x108
    ::System::Boolean m_IsGamePause_k_u_BackingField; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::System::Int32 CCNBLGIHHBP; // 0x110
    ::std::uint8_t _tail_pad_0x114[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::Client::ChenLingFesGameInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDEC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::RPG::Client::ChenLingFesGameInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::Client::ChenLingFesGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCDEC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLEMMFLFMMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLEMMFLFMMI { static constexpr ::std::uintptr_t rva = 0xCDEC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLEMMFLFMMI"; using Fn = Fn_MLEMMFLFMMI; };
    ::System::Boolean MLEMMFLFMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_MLEMMFLFMMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_MLEMMFLFMMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIEPJGJPJGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIEPJGJPJGL { static constexpr ::std::uintptr_t rva = 0xCDEC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEPJGJPJGL"; using Fn = Fn_AIEPJGJPJGL; };
    ::System::Boolean AIEPJGJPJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_AIEPJGJPJGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_AIEPJGJPJGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDECA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NKCCIPKOJDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NKCCIPKOJDJ { static constexpr ::std::uintptr_t rva = 0xCDECE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCCIPKOJDJ"; using Fn = Fn_NKCCIPKOJDJ; };
    ::System::Void NKCCIPKOJDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_NKCCIPKOJDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_NKCCIPKOJDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDNBBGFPNCA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDNBBGFPNCA { static constexpr ::std::uintptr_t rva = 0xCDECF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNBBGFPNCA"; using Fn = Fn_HDNBBGFPNCA; };
    ::System::Single HDNBBGFPNCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_HDNBBGFPNCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_HDNBBGFPNCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGamePause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGamePause { static constexpr ::std::uintptr_t rva = 0xCDECF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGamePause"; using Fn = Fn_get_IsGamePause; };
    ::System::Boolean get_IsGamePause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_GET_ISGAMEPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_GET_ISGAMEPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGamePause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGamePause { static constexpr ::std::uintptr_t rva = 0xCDECF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGamePause"; using Fn = Fn_set_IsGamePause; };
    ::System::Void set_IsGamePause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_SET_ISGAMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_SET_ISGAMEPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::HDIAALCMDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xCDECF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::HDIAALCMDNG* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDIAALCMDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMLGEGEONE = ::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_OCMLGEGEONE { static constexpr ::std::uintptr_t rva = 0xCDECFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMLGEGEONE"; using Fn = Fn_OCMLGEGEONE; };
    ::RPG::Client::ChenLingFesGameInstance* OCMLGEGEONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAIPJANPCEK_OCMLGEGEONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAIPJANPCEK_OCMLGEGEONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAIPJANPCEK) == 0x118, "OAIPJANPCEK size mismatch");
static_assert(offsetof(OAIPJANPCEK, BFCHLHOHLAO) == 0x90, "OAIPJANPCEK.BFCHLHOHLAO offset mismatch");
static_assert(offsetof(OAIPJANPCEK, JLHNMFFGHEB) == 0x98, "OAIPJANPCEK.JLHNMFFGHEB offset mismatch");
static_assert(offsetof(OAIPJANPCEK, EMCGBBFDFIM) == 0xA0, "OAIPJANPCEK.EMCGBBFDFIM offset mismatch");
static_assert(offsetof(OAIPJANPCEK, CHPOLDKNEPK) == 0xA8, "OAIPJANPCEK.CHPOLDKNEPK offset mismatch");
static_assert(offsetof(OAIPJANPCEK, GGLIEKAILAN) == 0xB0, "OAIPJANPCEK.GGLIEKAILAN offset mismatch");
static_assert(offsetof(OAIPJANPCEK, MKFMHILGAGI) == 0xB8, "OAIPJANPCEK.MKFMHILGAGI offset mismatch");
static_assert(offsetof(OAIPJANPCEK, CMHJFHPODEA) == 0xC0, "OAIPJANPCEK.CMHJFHPODEA offset mismatch");
static_assert(offsetof(OAIPJANPCEK, FKINCGODJEP) == 0xC8, "OAIPJANPCEK.FKINCGODJEP offset mismatch");
static_assert(offsetof(OAIPJANPCEK, LBNGGJHIFJF) == 0xD0, "OAIPJANPCEK.LBNGGJHIFJF offset mismatch");
static_assert(offsetof(OAIPJANPCEK, HJCMPMJHDEL) == 0xD8, "OAIPJANPCEK.HJCMPMJHDEL offset mismatch");
static_assert(offsetof(OAIPJANPCEK, MOLOAJGOEOG) == 0xE0, "OAIPJANPCEK.MOLOAJGOEOG offset mismatch");
static_assert(offsetof(OAIPJANPCEK, KMOPAAPMBOJ) == 0xE8, "OAIPJANPCEK.KMOPAAPMBOJ offset mismatch");
static_assert(offsetof(OAIPJANPCEK, DNLFJKEHLPG) == 0xF0, "OAIPJANPCEK.DNLFJKEHLPG offset mismatch");
static_assert(offsetof(OAIPJANPCEK, HOADGOKCPDG) == 0xF8, "OAIPJANPCEK.HOADGOKCPDG offset mismatch");
static_assert(offsetof(OAIPJANPCEK, MLDIHOBKCHI) == 0x100, "OAIPJANPCEK.MLDIHOBKCHI offset mismatch");
static_assert(offsetof(OAIPJANPCEK, ADIKIODKIBN) == 0x108, "OAIPJANPCEK.ADIKIODKIBN offset mismatch");
static_assert(offsetof(OAIPJANPCEK, m_IsGamePause_k_u_BackingField) == 0x10C, "OAIPJANPCEK.m_IsGamePause_k_u_BackingField offset mismatch");
static_assert(offsetof(OAIPJANPCEK, CCNBLGIHHBP) == 0x110, "OAIPJANPCEK.CCNBLGIHHBP offset mismatch");
UNITYSDK_DIAG_POP
