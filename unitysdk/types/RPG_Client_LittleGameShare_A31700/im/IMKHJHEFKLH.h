#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMKHJHEFKLH_ACANCPJOFPK_OFFSET UNITYSDK_OFFSET(0x1E6A7C30)
#define IMKHJHEFKLH_ACANCPJOFPK_OFFSET_2 UNITYSDK_OFFSET(0x1E6A7CC0)
#define IMKHJHEFKLH_HLKKADIPDFJ_OFFSET UNITYSDK_OFFSET(0x1E6A7E10)

namespace offsets {
struct IMKHJHEFKLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACANCPJOFPK = 0x1E6A7C30u;
    static constexpr ::std::uintptr_t kRva_ACANCPJOFPK_2 = 0x1E6A7CC0u;
    static constexpr ::std::uintptr_t kRva_HLKKADIPDFJ = 0x1E6A7E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMKHJHEFKLH_TypeDefinitionIndex = 38799u;
#pragma pack(push, 1)
class IMKHJHEFKLH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACANCPJOFPK = ::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceAoeConfig*, ::LMIOHCMPBJB*, const ::MethodInfo*);
    struct Hook_ACANCPJOFPK { static constexpr ::std::uintptr_t rva = 0x1E6A7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACANCPJOFPK"; using Fn = Fn_ACANCPJOFPK; };
    static ::MOJIHBOAKOA* ACANCPJOFPK(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceAoeConfig* a3, ::LMIOHCMPBJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKHJHEFKLH_ACANCPJOFPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceAoeConfig*, ::LMIOHCMPBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKHJHEFKLH_ACANCPJOFPK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACANCPJOFPK_2 = ::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceAoeShowType, ::RPG::GameCore::CakeRaceAoeType, ::LMIOHCMPBJB*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, const ::MethodInfo*);
    struct Hook_ACANCPJOFPK_2 { static constexpr ::std::uintptr_t rva = 0x1E6A7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACANCPJOFPK"; using Fn = Fn_ACANCPJOFPK_2; };
    static ::MOJIHBOAKOA* ACANCPJOFPK_2(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceAoeShowType a3, ::RPG::GameCore::CakeRaceAoeType a4, ::LMIOHCMPBJB* a5, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a6, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKHJHEFKLH_ACANCPJOFPK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOJIHBOAKOA* (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceAoeShowType, ::RPG::GameCore::CakeRaceAoeType, ::LMIOHCMPBJB*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKHJHEFKLH_ACANCPJOFPK_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HLKKADIPDFJ = ::Il2CppArray<::GPLOFONGBGI*>* (*)(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_HLKKADIPDFJ { static constexpr ::std::uintptr_t rva = 0x1E6A7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKKADIPDFJ"; using Fn = Fn_HLKKADIPDFJ; };
    static ::Il2CppArray<::GPLOFONGBGI*>* HLKKADIPDFJ(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKHJHEFKLH_HLKKADIPDFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GPLOFONGBGI*>* (*)(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKHJHEFKLH_HLKKADIPDFJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMKHJHEFKLH) == 0x10, "IMKHJHEFKLH size mismatch");
UNITYSDK_DIAG_POP
