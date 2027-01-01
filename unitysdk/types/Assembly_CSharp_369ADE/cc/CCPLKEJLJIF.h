#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCPLKEJLJIF_MLOEEAJJJGE_OFFSET UNITYSDK_OFFSET(0xDAD7AC0)
#define CCPLKEJLJIF_KCGLPEFMHHF_OFFSET UNITYSDK_OFFSET(0xDAD7BA0)
#define CCPLKEJLJIF_NMIBKDOIIFK_OFFSET UNITYSDK_OFFSET(0xDAD7D90)
#define CCPLKEJLJIF_AJNHJBNLKAJ_OFFSET UNITYSDK_OFFSET(0xDAD7EA0)
#define CCPLKEJLJIF_LDKKIABIMAB_OFFSET UNITYSDK_OFFSET(0xDAD8100)
#define CCPLKEJLJIF_GCNEKLPALBA_OFFSET UNITYSDK_OFFSET(0xDAD8370)
#define CCPLKEJLJIF_MKKEOCEHAHJ_OFFSET UNITYSDK_OFFSET(0xDAD8990)
#define CCPLKEJLJIF_NPGAHLPNNGJ_OFFSET UNITYSDK_OFFSET(0xDAD8BD0)
#define CCPLKEJLJIF_HDLIJABMPGJ_OFFSET UNITYSDK_OFFSET(0xDAD8E30)
#define CCPLKEJLJIF_KMJMCAJLEIM_OFFSET UNITYSDK_OFFSET(0xDAD93C0)
#define CCPLKEJLJIF_OGCDGGLCGDM_OFFSET UNITYSDK_OFFSET(0xDADB220)
#define CCPLKEJLJIF_CKPHKGCIAMP_OFFSET UNITYSDK_OFFSET(0xDADB8B0)
#define CCPLKEJLJIF_HPAPCPJAHML_OFFSET UNITYSDK_OFFSET(0xDADC9D0)
#define CCPLKEJLJIF_LFCDMEODHKM_OFFSET UNITYSDK_OFFSET(0xDADB940)
#define CCPLKEJLJIF_FELJOCJOOHJ_OFFSET UNITYSDK_OFFSET(0xDADD7D0)
#define CCPLKEJLJIF_BIJEPGFMLDD_OFFSET UNITYSDK_OFFSET(0xDADED90)
#define CCPLKEJLJIF_FHEPNKAGJHA_OFFSET UNITYSDK_OFFSET(0xDADFC00)
#define CCPLKEJLJIF_OOJGPCHHGHM_OFFSET UNITYSDK_OFFSET(0xDADAA20)

namespace offsets {
struct CCPLKEJLJIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MLOEEAJJJGE = 0xDAD7AC0u;
    static constexpr ::std::uintptr_t kRva_KCGLPEFMHHF = 0xDAD7BA0u;
    static constexpr ::std::uintptr_t kRva_NMIBKDOIIFK = 0xDAD7D90u;
    static constexpr ::std::uintptr_t kRva_AJNHJBNLKAJ = 0xDAD7EA0u;
    static constexpr ::std::uintptr_t kRva_LDKKIABIMAB = 0xDAD8100u;
    static constexpr ::std::uintptr_t kRva_GCNEKLPALBA = 0xDAD8370u;
    static constexpr ::std::uintptr_t kRva_MKKEOCEHAHJ = 0xDAD8990u;
    static constexpr ::std::uintptr_t kRva_NPGAHLPNNGJ = 0xDAD8BD0u;
    static constexpr ::std::uintptr_t kRva_HDLIJABMPGJ = 0xDAD8E30u;
    static constexpr ::std::uintptr_t kRva_KMJMCAJLEIM = 0xDAD93C0u;
    static constexpr ::std::uintptr_t kRva_OGCDGGLCGDM = 0xDADB220u;
    static constexpr ::std::uintptr_t kRva_CKPHKGCIAMP = 0xDADB8B0u;
    static constexpr ::std::uintptr_t kRva_HPAPCPJAHML = 0xDADC9D0u;
    static constexpr ::std::uintptr_t kRva_LFCDMEODHKM = 0xDADB940u;
    static constexpr ::std::uintptr_t kRva_FELJOCJOOHJ = 0xDADD7D0u;
    static constexpr ::std::uintptr_t kRva_BIJEPGFMLDD = 0xDADED90u;
    static constexpr ::std::uintptr_t kRva_FHEPNKAGJHA = 0xDADFC00u;
    static constexpr ::std::uintptr_t kRva_OOJGPCHHGHM = 0xDADAA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPLKEJLJIF_TypeDefinitionIndex = 62024u;
#pragma pack(push, 1)
class CCPLKEJLJIF : public ::Il2CppObject {
public:
    using THPatchResult = ::CCPLKEJLJIF__THPatchResult;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MLOEEAJJJGE = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_MLOEEAJJJGE { static constexpr ::std::uintptr_t rva = 0xDAD7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLOEEAJJJGE"; using Fn = Fn_MLOEEAJJJGE; };
    static ::System::Void MLOEEAJJJGE(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_MLOEEAJJJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_MLOEEAJJJGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KCGLPEFMHHF = ::System::Void (*)(::HGCEOEHGPPE*, ::EGEJIOKOFOF*, ::System::Int64, const ::MethodInfo*);
    struct Hook_KCGLPEFMHHF { static constexpr ::std::uintptr_t rva = 0xDAD7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCGLPEFMHHF"; using Fn = Fn_KCGLPEFMHHF; };
    static ::System::Void KCGLPEFMHHF(::HGCEOEHGPPE* a1, ::EGEJIOKOFOF* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_KCGLPEFMHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::EGEJIOKOFOF*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_KCGLPEFMHHF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NMIBKDOIIFK = ::BIJCAGLKGCO__eFileLoaderPosType (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_NMIBKDOIIFK { static constexpr ::std::uintptr_t rva = 0xDAD7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIBKDOIIFK"; using Fn = Fn_NMIBKDOIIFK; };
    static ::BIJCAGLKGCO__eFileLoaderPosType NMIBKDOIIFK(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_NMIBKDOIIFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BIJCAGLKGCO__eFileLoaderPosType (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_NMIBKDOIIFK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AJNHJBNLKAJ = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJNHJBNLKAJ { static constexpr ::std::uintptr_t rva = 0xDAD7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNHJBNLKAJ"; using Fn = Fn_AJNHJBNLKAJ; };
    static ::System::Void AJNHJBNLKAJ(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_AJNHJBNLKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_AJNHJBNLKAJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LDKKIABIMAB = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::JHCMAHEEACL*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LDKKIABIMAB { static constexpr ::std::uintptr_t rva = 0xDAD8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKKIABIMAB"; using Fn = Fn_LDKKIABIMAB; };
    static ::System::Void LDKKIABIMAB(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::JHCMAHEEACL* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_LDKKIABIMAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::JHCMAHEEACL*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_LDKKIABIMAB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GCNEKLPALBA = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GCNEKLPALBA { static constexpr ::std::uintptr_t rva = 0xDAD8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNEKLPALBA"; using Fn = Fn_GCNEKLPALBA; };
    static ::System::Void GCNEKLPALBA(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_GCNEKLPALBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_GCNEKLPALBA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MKKEOCEHAHJ = ::System::Void (*)(::KGPCBBIOGLB*, ::System::String*, const ::MethodInfo*);
    struct Hook_MKKEOCEHAHJ { static constexpr ::std::uintptr_t rva = 0xDAD8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKKEOCEHAHJ"; using Fn = Fn_MKKEOCEHAHJ; };
    static ::System::Void MKKEOCEHAHJ(::KGPCBBIOGLB* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_MKKEOCEHAHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KGPCBBIOGLB*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_MKKEOCEHAHJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NPGAHLPNNGJ = ::System::Void (*)(::KGPCBBIOGLB*, ::System::String*, const ::MethodInfo*);
    struct Hook_NPGAHLPNNGJ { static constexpr ::std::uintptr_t rva = 0xDAD8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGAHLPNNGJ"; using Fn = Fn_NPGAHLPNNGJ; };
    static ::System::Void NPGAHLPNNGJ(::KGPCBBIOGLB* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_NPGAHLPNNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KGPCBBIOGLB*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_NPGAHLPNNGJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HDLIJABMPGJ = ::System::Boolean (*)(::KGPCBBIOGLB*, ::HGDELEAHIJO*, ::System::String*, const ::MethodInfo*);
    struct Hook_HDLIJABMPGJ { static constexpr ::std::uintptr_t rva = 0xDAD8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLIJABMPGJ"; using Fn = Fn_HDLIJABMPGJ; };
    static ::System::Boolean HDLIJABMPGJ(::KGPCBBIOGLB* a1, ::HGDELEAHIJO* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_HDLIJABMPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KGPCBBIOGLB*, ::HGDELEAHIJO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_HDLIJABMPGJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KMJMCAJLEIM = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::HGDELEAHIJO*, ::BIJCAGLKGCO__eFileLoaderPosType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KMJMCAJLEIM { static constexpr ::std::uintptr_t rva = 0xDAD93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJMCAJLEIM"; using Fn = Fn_KMJMCAJLEIM; };
    static ::System::Void KMJMCAJLEIM(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::HGDELEAHIJO* a3, ::BIJCAGLKGCO__eFileLoaderPosType a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_KMJMCAJLEIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::HGDELEAHIJO*, ::BIJCAGLKGCO__eFileLoaderPosType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_KMJMCAJLEIM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OGCDGGLCGDM = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::JHCMAHEEACL*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGCDGGLCGDM { static constexpr ::std::uintptr_t rva = 0xDADB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCDGGLCGDM"; using Fn = Fn_OGCDGGLCGDM; };
    static ::System::Void OGCDGGLCGDM(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::JHCMAHEEACL* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_OGCDGGLCGDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::JHCMAHEEACL*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_OGCDGGLCGDM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CKPHKGCIAMP = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_CKPHKGCIAMP { static constexpr ::std::uintptr_t rva = 0xDADB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPHKGCIAMP"; using Fn = Fn_CKPHKGCIAMP; };
    static ::System::Void CKPHKGCIAMP(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::LFCKLPMBGGI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_CKPHKGCIAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_CKPHKGCIAMP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HPAPCPJAHML = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_HPAPCPJAHML { static constexpr ::std::uintptr_t rva = 0xDADC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPAPCPJAHML"; using Fn = Fn_HPAPCPJAHML; };
    static ::System::Void HPAPCPJAHML(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::LFCKLPMBGGI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_HPAPCPJAHML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_HPAPCPJAHML_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LFCDMEODHKM = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_LFCDMEODHKM { static constexpr ::std::uintptr_t rva = 0xDADB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCDMEODHKM"; using Fn = Fn_LFCDMEODHKM; };
    static ::System::Void LFCDMEODHKM(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::LFCKLPMBGGI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_LFCDMEODHKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_LFCDMEODHKM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FELJOCJOOHJ = ::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::HPPGIADOJBF*, const ::MethodInfo*);
    struct Hook_FELJOCJOOHJ { static constexpr ::std::uintptr_t rva = 0xDADD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELJOCJOOHJ"; using Fn = Fn_FELJOCJOOHJ; };
    static ::System::Void FELJOCJOOHJ(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::HPPGIADOJBF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_FELJOCJOOHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::HPPGIADOJBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_FELJOCJOOHJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BIJEPGFMLDD = ::System::Void (*)(::HGCEOEHGPPE*, ::PNFLEMCDMJD*, ::CEOABLKMPKE*, const ::MethodInfo*);
    struct Hook_BIJEPGFMLDD { static constexpr ::std::uintptr_t rva = 0xDADED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIJEPGFMLDD"; using Fn = Fn_BIJEPGFMLDD; };
    static ::System::Void BIJEPGFMLDD(::HGCEOEHGPPE* a1, ::PNFLEMCDMJD* a2, ::CEOABLKMPKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_BIJEPGFMLDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGCEOEHGPPE*, ::PNFLEMCDMJD*, ::CEOABLKMPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_BIJEPGFMLDD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHEPNKAGJHA = ::System::Void (*)(::KGPCBBIOGLB*, const ::MethodInfo*);
    struct Hook_FHEPNKAGJHA { static constexpr ::std::uintptr_t rva = 0xDADFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEPNKAGJHA"; using Fn = Fn_FHEPNKAGJHA; };
    static ::System::Void FHEPNKAGJHA(::KGPCBBIOGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_FHEPNKAGJHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KGPCBBIOGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_FHEPNKAGJHA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOJGPCHHGHM = ::HIAMBDKHMIJ* (*)(::System::Exception*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOJGPCHHGHM { static constexpr ::std::uintptr_t rva = 0xDADAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJGPCHHGHM"; using Fn = Fn_OOJGPCHHGHM; };
    static ::HIAMBDKHMIJ* OOJGPCHHGHM(::System::Exception* a1, ::HGCEOEHGPPE* a2, ::KGPCBBIOGLB* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPLKEJLJIF_OOJGPCHHGHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIAMBDKHMIJ* (*)(::System::Exception*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPLKEJLJIF_OOJGPCHHGHM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPLKEJLJIF) == 0x10, "CCPLKEJLJIF size mismatch");
UNITYSDK_DIAG_POP
