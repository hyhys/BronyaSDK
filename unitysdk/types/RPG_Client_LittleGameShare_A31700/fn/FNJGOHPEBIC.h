#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FNJGOHPEBIC_CHMIHOGGLCL_OFFSET UNITYSDK_OFFSET(0x1E5E8F80)
#define FNJGOHPEBIC_DLIJJNCPLNN_OFFSET UNITYSDK_OFFSET(0x1E5E8FF0)
#define FNJGOHPEBIC_EMDJEDDOKDO_OFFSET UNITYSDK_OFFSET(0x1E5E9780)
#define FNJGOHPEBIC_NPKFPDDKHPO_OFFSET UNITYSDK_OFFSET(0x1E5E9990)
#define FNJGOHPEBIC_GFAPNNEJDKK_OFFSET UNITYSDK_OFFSET(0x1E5E9460)
#define FNJGOHPEBIC_IIHFNFNBHEH_OFFSET UNITYSDK_OFFSET(0x1E5E9B20)
#define FNJGOHPEBIC_FNFJANLLHAH_OFFSET UNITYSDK_OFFSET(0x1E5E9C20)
#define FNJGOHPEBIC_OILFJILOIIK_OFFSET UNITYSDK_OFFSET(0x1E5E9D60)
#define FNJGOHPEBIC_JMLBDBEBGNM_OFFSET UNITYSDK_OFFSET(0x1E5E9EE0)
#define FNJGOHPEBIC_GHPFGNNIPME_OFFSET UNITYSDK_OFFSET(0x1E5E9650)
#define FNJGOHPEBIC_JLPEFECBMLN_OFFSET UNITYSDK_OFFSET(0x1E5EA010)

namespace offsets {
struct FNJGOHPEBIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CHMIHOGGLCL = 0x1E5E8F80u;
    static constexpr ::std::uintptr_t kRva_DLIJJNCPLNN = 0x1E5E8FF0u;
    static constexpr ::std::uintptr_t kRva_EMDJEDDOKDO = 0x1E5E9780u;
    static constexpr ::std::uintptr_t kRva_NPKFPDDKHPO = 0x1E5E9990u;
    static constexpr ::std::uintptr_t kRva_GFAPNNEJDKK = 0x1E5E9460u;
    static constexpr ::std::uintptr_t kRva_IIHFNFNBHEH = 0x1E5E9B20u;
    static constexpr ::std::uintptr_t kRva_FNFJANLLHAH = 0x1E5E9C20u;
    static constexpr ::std::uintptr_t kRva_OILFJILOIIK = 0x1E5E9D60u;
    static constexpr ::std::uintptr_t kRva_JMLBDBEBGNM = 0x1E5E9EE0u;
    static constexpr ::std::uintptr_t kRva_GHPFGNNIPME = 0x1E5E9650u;
    static constexpr ::std::uintptr_t kRva_JLPEFECBMLN = 0x1E5EA010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNJGOHPEBIC_TypeDefinitionIndex = 38864u;
#pragma pack(push, 1)
class FNJGOHPEBIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHMIHOGGLCL = ::RPG::GameCore::CakeRaceCurveType (*)(::RPG::GameCore::CakeRaceAIState, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*);
    struct Hook_CHMIHOGGLCL { static constexpr ::std::uintptr_t rva = 0x1E5E8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMIHOGGLCL"; using Fn = Fn_CHMIHOGGLCL; };
    static ::RPG::GameCore::CakeRaceCurveType CHMIHOGGLCL(::RPG::GameCore::CakeRaceAIState a1, ::RPG::GameCore::CakeRaceMoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_CHMIHOGGLCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceCurveType (*)(::RPG::GameCore::CakeRaceAIState, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_CHMIHOGGLCL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLIJJNCPLNN = ::RPG::MVector3 (*)(::RPG::GameCore::CakeRaceCurveType, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_DLIJJNCPLNN { static constexpr ::std::uintptr_t rva = 0x1E5E8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIJJNCPLNN"; using Fn = Fn_DLIJJNCPLNN; };
    static ::RPG::MVector3 DLIJJNCPLNN(::RPG::GameCore::CakeRaceCurveType a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::System::Single a4, ::RPG::MVector3 a5, ::System::Single a6, ::RPG::MVector3 a7, ::RPG::GameCore::FloatCurve* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_DLIJJNCPLNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::CakeRaceCurveType, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_DLIJJNCPLNN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EMDJEDDOKDO = ::RPG::MVector3 (*)(::RPG::GameCore::FloatCurve*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EMDJEDDOKDO { static constexpr ::std::uintptr_t rva = 0x1E5E9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDJEDDOKDO"; using Fn = Fn_EMDJEDDOKDO; };
    static ::RPG::MVector3 EMDJEDDOKDO(::RPG::GameCore::FloatCurve* a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::System::Single a4, ::RPG::MVector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_EMDJEDDOKDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::FloatCurve*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_EMDJEDDOKDO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NPKFPDDKHPO = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NPKFPDDKHPO { static constexpr ::std::uintptr_t rva = 0x1E5E9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPKFPDDKHPO"; using Fn = Fn_NPKFPDDKHPO; };
    static ::RPG::MVector3 NPKFPDDKHPO(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_NPKFPDDKHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_NPKFPDDKHPO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GFAPNNEJDKK = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GFAPNNEJDKK { static constexpr ::std::uintptr_t rva = 0x1E5E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAPNNEJDKK"; using Fn = Fn_GFAPNNEJDKK; };
    static ::RPG::MVector3 GFAPNNEJDKK(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, ::RPG::MVector3 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_GFAPNNEJDKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_GFAPNNEJDKK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IIHFNFNBHEH = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IIHFNFNBHEH { static constexpr ::std::uintptr_t rva = 0x1E5E9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHFNFNBHEH"; using Fn = Fn_IIHFNFNBHEH; };
    static ::RPG::MVector3 IIHFNFNBHEH(::RPG::MVector3 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_IIHFNFNBHEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_IIHFNFNBHEH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FNFJANLLHAH = ::System::Single (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_FNFJANLLHAH { static constexpr ::std::uintptr_t rva = 0x1E5E9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFJANLLHAH"; using Fn = Fn_FNFJANLLHAH; };
    static ::System::Single FNFJANLLHAH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_FNFJANLLHAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_FNFJANLLHAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OILFJILOIIK = ::System::Single (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_OILFJILOIIK { static constexpr ::std::uintptr_t rva = 0x1E5E9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OILFJILOIIK"; using Fn = Fn_OILFJILOIIK; };
    static ::System::Single OILFJILOIIK(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_OILFJILOIIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_OILFJILOIIK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMLBDBEBGNM = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JMLBDBEBGNM { static constexpr ::std::uintptr_t rva = 0x1E5E9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLBDBEBGNM"; using Fn = Fn_JMLBDBEBGNM; };
    static ::RPG::MVector3 JMLBDBEBGNM(::RPG::MVector3 a1, ::System::Single a2, ::System::Single a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_JMLBDBEBGNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_JMLBDBEBGNM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GHPFGNNIPME = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_GHPFGNNIPME { static constexpr ::std::uintptr_t rva = 0x1E5E9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHPFGNNIPME"; using Fn = Fn_GHPFGNNIPME; };
    static ::RPG::MVector3 GHPFGNNIPME(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_GHPFGNNIPME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_GHPFGNNIPME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLPEFECBMLN = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_JLPEFECBMLN { static constexpr ::std::uintptr_t rva = 0x1E5EA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPEFECBMLN"; using Fn = Fn_JLPEFECBMLN; };
    static ::RPG::MVector3 JLPEFECBMLN(::RPG::MVector3 a1, ::System::Single a2, ::RPG::MVector3 a3, ::System::Single a4, ::RPG::GameCore::FloatCurve* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNJGOHPEBIC_JLPEFECBMLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNJGOHPEBIC_JLPEFECBMLN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNJGOHPEBIC) == 0x10, "FNJGOHPEBIC size mismatch");
UNITYSDK_DIAG_POP
