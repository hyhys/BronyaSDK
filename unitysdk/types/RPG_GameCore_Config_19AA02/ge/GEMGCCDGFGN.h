#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jj/JJAABNBJMEH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GEMGCCDGFGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EE94200)
#define GEMGCCDGFGN_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x1EE94170)
#define GEMGCCDGFGN_OJDOGPAIHNA_OFFSET UNITYSDK_OFFSET(0x1EE941F0)
#define GEMGCCDGFGN_FPKEKBPFADG_OFFSET UNITYSDK_OFFSET(0x1EE948A0)
#define GEMGCCDGFGN_JBHMKEIJDEE_OFFSET UNITYSDK_OFFSET(0x1EE94960)
#define GEMGCCDGFGN_BPOCHFJMPBH_OFFSET UNITYSDK_OFFSET(0x1EE94A80)
#define GEMGCCDGFGN_PJKFLONMKED_OFFSET UNITYSDK_OFFSET(0x1EE94C00)
#define GEMGCCDGFGN_ENMIPOPKOOL_OFFSET UNITYSDK_OFFSET(0x1EE94D00)
#define GEMGCCDGFGN_IDGHMONBHOG_OFFSET UNITYSDK_OFFSET(0x1EE94E10)
#define GEMGCCDGFGN_GAIIEKKJCDJ_OFFSET UNITYSDK_OFFSET(0x1EE94F00)
#define GEMGCCDGFGN_JJPAEGNHPBF_OFFSET UNITYSDK_OFFSET(0x1EE95020)
#define GEMGCCDGFGN_JEAKOAACJOJ_OFFSET UNITYSDK_OFFSET(0x1EE95050)
#define GEMGCCDGFGN_HCJKDMDAIEA_OFFSET UNITYSDK_OFFSET(0x1EE95110)
#define GEMGCCDGFGN_LKHDCCLDLGG_OFFSET UNITYSDK_OFFSET(0x1EE95150)
#define GEMGCCDGFGN_BJNEBGDBCHK_OFFSET UNITYSDK_OFFSET(0x1EE952D0)
#define GEMGCCDGFGN_COFGNBGLFCJ_OFFSET UNITYSDK_OFFSET(0x1EE95450)
#define GEMGCCDGFGN_FLDMMKNMMFD_OFFSET UNITYSDK_OFFSET(0x1EE95710)
#define GEMGCCDGFGN_GEICDJMJMIM_OFFSET UNITYSDK_OFFSET(0x1EE959D0)
#define GEMGCCDGFGN_BAODNCIJEGG_OFFSET UNITYSDK_OFFSET(0x1EE95C90)

namespace offsets {
struct GEMGCCDGFGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GGGKDEHGFAC = 0x63460u;
    static constexpr ::std::uint32_t kStatic_ANBOKMHDDGC = 0x63468u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EE94200u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x1EE94170u;
    static constexpr ::std::uintptr_t kRva_OJDOGPAIHNA = 0x1EE941F0u;
    static constexpr ::std::uintptr_t kRva_FPKEKBPFADG = 0x1EE948A0u;
    static constexpr ::std::uintptr_t kRva_JBHMKEIJDEE = 0x1EE94960u;
    static constexpr ::std::uintptr_t kRva_BPOCHFJMPBH = 0x1EE94A80u;
    static constexpr ::std::uintptr_t kRva_PJKFLONMKED = 0x1EE94C00u;
    static constexpr ::std::uintptr_t kRva_ENMIPOPKOOL = 0x1EE94D00u;
    static constexpr ::std::uintptr_t kRva_IDGHMONBHOG = 0x1EE94E10u;
    static constexpr ::std::uintptr_t kRva_GAIIEKKJCDJ = 0x1EE94F00u;
    static constexpr ::std::uintptr_t kRva_JJPAEGNHPBF = 0x1EE95020u;
    static constexpr ::std::uintptr_t kRva_JEAKOAACJOJ = 0x1EE95050u;
    static constexpr ::std::uintptr_t kRva_HCJKDMDAIEA = 0x1EE95110u;
    static constexpr ::std::uintptr_t kRva_LKHDCCLDLGG = 0x1EE95150u;
    static constexpr ::std::uintptr_t kRva_BJNEBGDBCHK = 0x1EE952D0u;
    static constexpr ::std::uintptr_t kRva_COFGNBGLFCJ = 0x1EE95450u;
    static constexpr ::std::uintptr_t kRva_FLDMMKNMMFD = 0x1EE95710u;
    static constexpr ::std::uintptr_t kRva_GEICDJMJMIM = 0x1EE959D0u;
    static constexpr ::std::uintptr_t kRva_BAODNCIJEGG = 0x1EE95C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEMGCCDGFGN_TypeDefinitionIndex = 11113u;
#pragma pack(push, 1)
class GEMGCCDGFGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OGACEIDNOBC** StaticGet_GGGKDEHGFAC() noexcept {
        return reinterpret_cast<::OGACEIDNOBC**>(::Il2CppClass::GetStaticFieldFromIndex(GEMGCCDGFGN_TypeDefinitionIndex, 0x63460u));
    }
    [[nodiscard]] static ::HPKBKDHCLKJ** StaticGet_ANBOKMHDDGC() noexcept {
        return reinterpret_cast<::HPKBKDHCLKJ**>(::Il2CppClass::GetStaticFieldFromIndex(GEMGCCDGFGN_TypeDefinitionIndex, 0x63468u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EE94200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::JJAABNBJMEH (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x1EE94170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::JJAABNBJMEH FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_FPKLDCGAJGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJAABNBJMEH (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJDOGPAIHNA = ::System::String* (*)(::JJAABNBJMEH, const ::MethodInfo*);
    struct Hook_OJDOGPAIHNA { static constexpr ::std::uintptr_t rva = 0x1EE941F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDOGPAIHNA"; using Fn = Fn_OJDOGPAIHNA; };
    static ::System::String* OJDOGPAIHNA(::JJAABNBJMEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_OJDOGPAIHNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JJAABNBJMEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_OJDOGPAIHNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPKEKBPFADG = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_FPKEKBPFADG { static constexpr ::std::uintptr_t rva = 0x1EE948A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKEKBPFADG"; using Fn = Fn_FPKEKBPFADG; };
    static ::RPG::GameCore::FixPoint FPKEKBPFADG(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_FPKEKBPFADG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_FPKEKBPFADG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBHMKEIJDEE = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JBHMKEIJDEE { static constexpr ::std::uintptr_t rva = 0x1EE94960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHMKEIJDEE"; using Fn = Fn_JBHMKEIJDEE; };
    static ::RPG::GameCore::FixPoint JBHMKEIJDEE(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_JBHMKEIJDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_JBHMKEIJDEE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPOCHFJMPBH = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_BPOCHFJMPBH { static constexpr ::std::uintptr_t rva = 0x1EE94A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPOCHFJMPBH"; using Fn = Fn_BPOCHFJMPBH; };
    static ::RPG::GameCore::FixPoint BPOCHFJMPBH(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_BPOCHFJMPBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_BPOCHFJMPBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJKFLONMKED = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_PJKFLONMKED { static constexpr ::std::uintptr_t rva = 0x1EE94C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKFLONMKED"; using Fn = Fn_PJKFLONMKED; };
    static ::RPG::GameCore::FixPoint PJKFLONMKED(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_PJKFLONMKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_PJKFLONMKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENMIPOPKOOL = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_ENMIPOPKOOL { static constexpr ::std::uintptr_t rva = 0x1EE94D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMIPOPKOOL"; using Fn = Fn_ENMIPOPKOOL; };
    static ::RPG::GameCore::FixPoint ENMIPOPKOOL(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_ENMIPOPKOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_ENMIPOPKOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDGHMONBHOG = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_IDGHMONBHOG { static constexpr ::std::uintptr_t rva = 0x1EE94E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGHMONBHOG"; using Fn = Fn_IDGHMONBHOG; };
    static ::RPG::GameCore::FixPoint IDGHMONBHOG(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_IDGHMONBHOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_IDGHMONBHOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAIIEKKJCDJ = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_GAIIEKKJCDJ { static constexpr ::std::uintptr_t rva = 0x1EE94F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIIEKKJCDJ"; using Fn = Fn_GAIIEKKJCDJ; };
    static ::RPG::GameCore::FixPoint GAIIEKKJCDJ(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_GAIIEKKJCDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_GAIIEKKJCDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJPAEGNHPBF = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JJPAEGNHPBF { static constexpr ::std::uintptr_t rva = 0x1EE95020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPAEGNHPBF"; using Fn = Fn_JJPAEGNHPBF; };
    static ::RPG::GameCore::FixPoint JJPAEGNHPBF(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_JJPAEGNHPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_JJPAEGNHPBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEAKOAACJOJ = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JEAKOAACJOJ { static constexpr ::std::uintptr_t rva = 0x1EE95050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAKOAACJOJ"; using Fn = Fn_JEAKOAACJOJ; };
    static ::RPG::GameCore::FixPoint JEAKOAACJOJ(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_JEAKOAACJOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_JEAKOAACJOJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCJKDMDAIEA = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_HCJKDMDAIEA { static constexpr ::std::uintptr_t rva = 0x1EE95110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJKDMDAIEA"; using Fn = Fn_HCJKDMDAIEA; };
    static ::RPG::GameCore::FixPoint HCJKDMDAIEA(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_HCJKDMDAIEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_HCJKDMDAIEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKHDCCLDLGG = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_LKHDCCLDLGG { static constexpr ::std::uintptr_t rva = 0x1EE95150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHDCCLDLGG"; using Fn = Fn_LKHDCCLDLGG; };
    static ::RPG::GameCore::FixPoint LKHDCCLDLGG(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_LKHDCCLDLGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_LKHDCCLDLGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJNEBGDBCHK = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_BJNEBGDBCHK { static constexpr ::std::uintptr_t rva = 0x1EE952D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNEBGDBCHK"; using Fn = Fn_BJNEBGDBCHK; };
    static ::RPG::GameCore::FixPoint BJNEBGDBCHK(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_BJNEBGDBCHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_BJNEBGDBCHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COFGNBGLFCJ = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_COFGNBGLFCJ { static constexpr ::std::uintptr_t rva = 0x1EE95450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFGNBGLFCJ"; using Fn = Fn_COFGNBGLFCJ; };
    static ::RPG::GameCore::FixPoint COFGNBGLFCJ(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_COFGNBGLFCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_COFGNBGLFCJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLDMMKNMMFD = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_FLDMMKNMMFD { static constexpr ::std::uintptr_t rva = 0x1EE95710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDMMKNMMFD"; using Fn = Fn_FLDMMKNMMFD; };
    static ::RPG::GameCore::FixPoint FLDMMKNMMFD(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_FLDMMKNMMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_FLDMMKNMMFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEICDJMJMIM = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_GEICDJMJMIM { static constexpr ::std::uintptr_t rva = 0x1EE959D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEICDJMJMIM"; using Fn = Fn_GEICDJMJMIM; };
    static ::RPG::GameCore::FixPoint GEICDJMJMIM(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_GEICDJMJMIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_GEICDJMJMIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAODNCIJEGG = ::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_BAODNCIJEGG { static constexpr ::std::uintptr_t rva = 0x1EE95C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAODNCIJEGG"; using Fn = Fn_BAODNCIJEGG; };
    static ::RPG::GameCore::FixPoint BAODNCIJEGG(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGCCDGFGN_BAODNCIJEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGCCDGFGN_BAODNCIJEGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEMGCCDGFGN) == 0x10, "GEMGCCDGFGN size mismatch");
UNITYSDK_DIAG_POP
