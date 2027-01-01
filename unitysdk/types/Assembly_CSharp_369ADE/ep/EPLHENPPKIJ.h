#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPLHENPPKIJ_BOECDHDBAIH_OFFSET UNITYSDK_OFFSET(0x16FC2DF0)
#define EPLHENPPKIJ_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0x16FC2F00)
#define EPLHENPPKIJ_KGDEJGBBJAH_OFFSET UNITYSDK_OFFSET(0x16FC2F70)
#define EPLHENPPKIJ_LPIBKONJCHF_OFFSET UNITYSDK_OFFSET(0x16FC30D0)
#define EPLHENPPKIJ_GGKAHDNAADJ_OFFSET UNITYSDK_OFFSET(0x16FC3190)
#define EPLHENPPKIJ_EDOPMNNHABN_OFFSET UNITYSDK_OFFSET(0x16FC33F0)
#define EPLHENPPKIJ_EDOPMNNHABN_OFFSET_2 UNITYSDK_OFFSET(0x16FC34A0)
#define EPLHENPPKIJ_FIDCLBNBIKD_OFFSET UNITYSDK_OFFSET(0x16FC3650)
#define EPLHENPPKIJ_OOHFIIHFOAC_OFFSET UNITYSDK_OFFSET(0x16FC39F0)
#define EPLHENPPKIJ_HKCONCPENCG_OFFSET UNITYSDK_OFFSET(0x16FC3B40)
#define EPLHENPPKIJ_GGMALJMECDI_OFFSET UNITYSDK_OFFSET(0x16FC3C80)
#define EPLHENPPKIJ_JGMEDMOGLGO_OFFSET UNITYSDK_OFFSET(0x16FC3D40)
#define EPLHENPPKIJ_ENGAEPCNJOL_OFFSET UNITYSDK_OFFSET(0x16FC3F20)
#define EPLHENPPKIJ_BAIAJGBNCLP_OFFSET UNITYSDK_OFFSET(0x16FC3FE0)
#define EPLHENPPKIJ_LHOEPMFOPNP_OFFSET UNITYSDK_OFFSET(0x16FC4030)
#define EPLHENPPKIJ_JFLDIKHAGJM_OFFSET UNITYSDK_OFFSET(0x16FC3060)
#define EPLHENPPKIJ_JFLDIKHAGJM_OFFSET_2 UNITYSDK_OFFSET(0x16FC40F0)
#define EPLHENPPKIJ_IFJCAHJLCMP_OFFSET UNITYSDK_OFFSET(0x16FC2E50)
#define EPLHENPPKIJ_CCLDNKAHBOF_OFFSET UNITYSDK_OFFSET(0x16FC3B90)
#define EPLHENPPKIJ_NIELNNMHEIK_OFFSET UNITYSDK_OFFSET(0x16FC3140)

namespace offsets {
struct EPLHENPPKIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BOECDHDBAIH = 0x16FC2DF0u;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0x16FC2F00u;
    static constexpr ::std::uintptr_t kRva_KGDEJGBBJAH = 0x16FC2F70u;
    static constexpr ::std::uintptr_t kRva_LPIBKONJCHF = 0x16FC30D0u;
    static constexpr ::std::uintptr_t kRva_GGKAHDNAADJ = 0x16FC3190u;
    static constexpr ::std::uintptr_t kRva_EDOPMNNHABN = 0x16FC33F0u;
    static constexpr ::std::uintptr_t kRva_EDOPMNNHABN_2 = 0x16FC34A0u;
    static constexpr ::std::uintptr_t kRva_FIDCLBNBIKD = 0x16FC3650u;
    static constexpr ::std::uintptr_t kRva_OOHFIIHFOAC = 0x16FC39F0u;
    static constexpr ::std::uintptr_t kRva_HKCONCPENCG = 0x16FC3B40u;
    static constexpr ::std::uintptr_t kRva_GGMALJMECDI = 0x16FC3C80u;
    static constexpr ::std::uintptr_t kRva_JGMEDMOGLGO = 0x16FC3D40u;
    static constexpr ::std::uintptr_t kRva_ENGAEPCNJOL = 0x16FC3F20u;
    static constexpr ::std::uintptr_t kRva_BAIAJGBNCLP = 0x16FC3FE0u;
    static constexpr ::std::uintptr_t kRva_LHOEPMFOPNP = 0x16FC4030u;
    static constexpr ::std::uintptr_t kRva_JFLDIKHAGJM = 0x16FC3060u;
    static constexpr ::std::uintptr_t kRva_JFLDIKHAGJM_2 = 0x16FC40F0u;
    static constexpr ::std::uintptr_t kRva_IFJCAHJLCMP = 0x16FC2E50u;
    static constexpr ::std::uintptr_t kRva_CCLDNKAHBOF = 0x16FC3B90u;
    static constexpr ::std::uintptr_t kRva_NIELNNMHEIK = 0x16FC3140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLHENPPKIJ_TypeDefinitionIndex = 80985u;
#pragma pack(push, 1)
class EPLHENPPKIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BOECDHDBAIH = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BOECDHDBAIH { static constexpr ::std::uintptr_t rva = 0x16FC2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOECDHDBAIH"; using Fn = Fn_BOECDHDBAIH; };
    static ::OKIBCDEFAAM* BOECDHDBAIH(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_BOECDHDBAIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_BOECDHDBAIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0x16FC2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    static ::System::Void HHKHFHDJLHM(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_HHKHFHDJLHM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGDEJGBBJAH = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_KGDEJGBBJAH { static constexpr ::std::uintptr_t rva = 0x16FC2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDEJGBBJAH"; using Fn = Fn_KGDEJGBBJAH; };
    static ::OKIBCDEFAAM* KGDEJGBBJAH(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_KGDEJGBBJAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_KGDEJGBBJAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPIBKONJCHF = ::COMJAMGMBDG* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_LPIBKONJCHF { static constexpr ::std::uintptr_t rva = 0x16FC30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIBKONJCHF"; using Fn = Fn_LPIBKONJCHF; };
    static ::COMJAMGMBDG* LPIBKONJCHF(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_LPIBKONJCHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMJAMGMBDG* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_LPIBKONJCHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGKAHDNAADJ = ::System::Void (*)(::COMJAMGMBDG*, const ::MethodInfo*);
    struct Hook_GGKAHDNAADJ { static constexpr ::std::uintptr_t rva = 0x16FC3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKAHDNAADJ"; using Fn = Fn_GGKAHDNAADJ; };
    static ::System::Void GGKAHDNAADJ(::COMJAMGMBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_GGKAHDNAADJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::COMJAMGMBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_GGKAHDNAADJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EDOPMNNHABN = ::OKIBCDEFAAM* (*)(::COMJAMGMBDG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDOPMNNHABN { static constexpr ::std::uintptr_t rva = 0x16FC33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOPMNNHABN"; using Fn = Fn_EDOPMNNHABN; };
    static ::OKIBCDEFAAM* EDOPMNNHABN(::COMJAMGMBDG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_EDOPMNNHABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::COMJAMGMBDG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_EDOPMNNHABN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDOPMNNHABN_2 = ::OKIBCDEFAAM* (*)(::Entitas::IContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDOPMNNHABN_2 { static constexpr ::std::uintptr_t rva = 0x16FC34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOPMNNHABN"; using Fn = Fn_EDOPMNNHABN_2; };
    static ::OKIBCDEFAAM* EDOPMNNHABN_2(::Entitas::IContext* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_EDOPMNNHABN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::Entitas::IContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_EDOPMNNHABN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FIDCLBNBIKD = ::System::Void (*)(::COMJAMGMBDG*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_FIDCLBNBIKD { static constexpr ::std::uintptr_t rva = 0x16FC3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDCLBNBIKD"; using Fn = Fn_FIDCLBNBIKD; };
    static ::System::Void FIDCLBNBIKD(::COMJAMGMBDG* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_FIDCLBNBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::COMJAMGMBDG*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_FIDCLBNBIKD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOHFIIHFOAC = ::LMOMCJICPKP* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_OOHFIIHFOAC { static constexpr ::std::uintptr_t rva = 0x16FC39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOHFIIHFOAC"; using Fn = Fn_OOHFIIHFOAC; };
    static ::LMOMCJICPKP* OOHFIIHFOAC(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_OOHFIIHFOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMOMCJICPKP* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_OOHFIIHFOAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKCONCPENCG = ::IDIOHPHCEGC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_HKCONCPENCG { static constexpr ::std::uintptr_t rva = 0x16FC3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCONCPENCG"; using Fn = Fn_HKCONCPENCG; };
    static ::IDIOHPHCEGC* HKCONCPENCG(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_HKCONCPENCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDIOHPHCEGC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_HKCONCPENCG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGMALJMECDI = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGMALJMECDI { static constexpr ::std::uintptr_t rva = 0x16FC3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMALJMECDI"; using Fn = Fn_GGMALJMECDI; };
    static ::OKIBCDEFAAM* GGMALJMECDI(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_GGMALJMECDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_GGMALJMECDI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGMEDMOGLGO = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::PFNOHLBEKPJ*, const ::MethodInfo*);
    struct Hook_JGMEDMOGLGO { static constexpr ::std::uintptr_t rva = 0x16FC3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMEDMOGLGO"; using Fn = Fn_JGMEDMOGLGO; };
    static ::OKIBCDEFAAM* JGMEDMOGLGO(::OKIBCDEFAAM* a1, ::PFNOHLBEKPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_JGMEDMOGLGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::PFNOHLBEKPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_JGMEDMOGLGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ENGAEPCNJOL = ::AJCINPHMKLC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_ENGAEPCNJOL { static constexpr ::std::uintptr_t rva = 0x16FC3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGAEPCNJOL"; using Fn = Fn_ENGAEPCNJOL; };
    static ::AJCINPHMKLC* ENGAEPCNJOL(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_ENGAEPCNJOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_ENGAEPCNJOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAIAJGBNCLP = ::IMPIEEHBDPL* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BAIAJGBNCLP { static constexpr ::std::uintptr_t rva = 0x16FC3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIAJGBNCLP"; using Fn = Fn_BAIAJGBNCLP; };
    static ::IMPIEEHBDPL* BAIAJGBNCLP(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_BAIAJGBNCLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_BAIAJGBNCLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHOEPMFOPNP = ::IMPIEEHBDPL* (*)(::IDIOHPHCEGC*, const ::MethodInfo*);
    struct Hook_LHOEPMFOPNP { static constexpr ::std::uintptr_t rva = 0x16FC4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOEPMFOPNP"; using Fn = Fn_LHOEPMFOPNP; };
    static ::IMPIEEHBDPL* LHOEPMFOPNP(::IDIOHPHCEGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_LHOEPMFOPNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::IDIOHPHCEGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_LHOEPMFOPNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFLDIKHAGJM = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_JFLDIKHAGJM { static constexpr ::std::uintptr_t rva = 0x16FC3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLDIKHAGJM"; using Fn = Fn_JFLDIKHAGJM; };
    static ::OKIBCDEFAAM* JFLDIKHAGJM(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_JFLDIKHAGJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_JFLDIKHAGJM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JFLDIKHAGJM_2 = ::OKIBCDEFAAM* (*)(::IDIOHPHCEGC*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_JFLDIKHAGJM_2 { static constexpr ::std::uintptr_t rva = 0x16FC40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLDIKHAGJM"; using Fn = Fn_JFLDIKHAGJM_2; };
    static ::OKIBCDEFAAM* JFLDIKHAGJM_2(::IDIOHPHCEGC* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_JFLDIKHAGJM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IDIOHPHCEGC*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_JFLDIKHAGJM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IFJCAHJLCMP = ::CMHBBAKMJLI* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_IFJCAHJLCMP { static constexpr ::std::uintptr_t rva = 0x16FC2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJCAHJLCMP"; using Fn = Fn_IFJCAHJLCMP; };
    static ::CMHBBAKMJLI* IFJCAHJLCMP(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_IFJCAHJLCMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMHBBAKMJLI* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_IFJCAHJLCMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCLDNKAHBOF = ::IDIOHPHCEGC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_CCLDNKAHBOF { static constexpr ::std::uintptr_t rva = 0x16FC3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLDNKAHBOF"; using Fn = Fn_CCLDNKAHBOF; };
    static ::IDIOHPHCEGC* CCLDNKAHBOF(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_CCLDNKAHBOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDIOHPHCEGC* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_CCLDNKAHBOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIELNNMHEIK = ::COMJAMGMBDG* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_NIELNNMHEIK { static constexpr ::std::uintptr_t rva = 0x16FC3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIELNNMHEIK"; using Fn = Fn_NIELNNMHEIK; };
    static ::COMJAMGMBDG* NIELNNMHEIK(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLHENPPKIJ_NIELNNMHEIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMJAMGMBDG* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLHENPPKIJ_NIELNNMHEIK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPLHENPPKIJ) == 0x10, "EPLHENPPKIJ size mismatch");
UNITYSDK_DIAG_POP
