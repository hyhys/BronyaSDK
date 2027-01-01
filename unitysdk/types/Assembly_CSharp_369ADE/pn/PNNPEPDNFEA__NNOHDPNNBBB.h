#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNNPEPDNFEA_NNOHDPNNBBB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B2E40)
#define PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET UNITYSDK_OFFSET(0xD4B2FA0)
#define PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET_2 UNITYSDK_OFFSET(0xD4B1F80)
#define PNNPEPDNFEA_NNOHDPNNBBB_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD4B2050)
#define PNNPEPDNFEA_NNOHDPNNBBB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4B3030)
#define PNNPEPDNFEA_NNOHDPNNBBB_ABPMPOIPPOD_OFFSET UNITYSDK_OFFSET(0xD4B30D0)
#define PNNPEPDNFEA_NNOHDPNNBBB_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xD4B32A0)
#define PNNPEPDNFEA_NNOHDPNNBBB_FMLBCMGBEBI_OFFSET UNITYSDK_OFFSET(0xD4B3310)
#define PNNPEPDNFEA_NNOHDPNNBBB_JAJPGELBEGD_OFFSET UNITYSDK_OFFSET(0xD4B3A90)
#define PNNPEPDNFEA_NNOHDPNNBBB_LFPKDDOEKFI_OFFSET UNITYSDK_OFFSET(0xD4B29C0)

namespace offsets {
struct PNNPEPDNFEA__NNOHDPNNBBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJIPEJMNNKD = 0x10u;
    static constexpr ::std::size_t kField_CIKDOOGLNDF = 0x18u;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B2E40u;
    static constexpr ::std::uintptr_t kRva_KOKEJHOAFDC = 0xD4B2FA0u;
    static constexpr ::std::uintptr_t kRva_KOKEJHOAFDC_2 = 0xD4B1F80u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xD4B2050u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD4B3030u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ABPMPOIPPOD = 0xD4B30D0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xD4B32A0u;
    static constexpr ::std::uintptr_t kRva_FMLBCMGBEBI = 0xD4B3310u;
    static constexpr int kSlot_FMLBCMGBEBI = 5;
    static constexpr ::std::uintptr_t kRva_JAJPGELBEGD = 0xD4B3A90u;
    static constexpr int kSlot_JAJPGELBEGD = 6;
    static constexpr ::std::uintptr_t kRva_LFPKDDOEKFI = 0xD4B29C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPEPDNFEA__NNOHDPNNBBB_TypeDefinitionIndex = 56673u;
#pragma pack(push, 1)
class PNNPEPDNFEA__NNOHDPNNBBB : public ::Il2CppObject {
public:
    ::DEEJKBIMHAA* NJIPEJMNNKD; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CIKDOOGLNDF; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* DAAEFLHHLHD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOKEJHOAFDC = ::PNNPEPDNFEA__NNOHDPNNBBB* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_KOKEJHOAFDC { static constexpr ::std::uintptr_t rva = 0xD4B2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKEJHOAFDC"; using Fn = Fn_KOKEJHOAFDC; };
    static ::PNNPEPDNFEA__NNOHDPNNBBB* KOKEJHOAFDC(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNNPEPDNFEA__NNOHDPNNBBB* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOKEJHOAFDC_2 = ::PNNPEPDNFEA__NNOHDPNNBBB* (*)(::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_KOKEJHOAFDC_2 { static constexpr ::std::uintptr_t rva = 0xD4B1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKEJHOAFDC"; using Fn = Fn_KOKEJHOAFDC_2; };
    static ::PNNPEPDNFEA__NNOHDPNNBBB* KOKEJHOAFDC_2(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNNPEPDNFEA__NNOHDPNNBBB* (*)(::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xD4B2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::DEEJKBIMHAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD4B3030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABPMPOIPPOD = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*);
    struct Hook_ABPMPOIPPOD { static constexpr ::std::uintptr_t rva = 0xD4B30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPMPOIPPOD"; using Fn = Fn_ABPMPOIPPOD; };
    ::RPG::GameCore::GameEntity* ABPMPOIPPOD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_ABPMPOIPPOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_ABPMPOIPPOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xD4B32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMLBCMGBEBI = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*);
    struct Hook_FMLBCMGBEBI { static constexpr ::std::uintptr_t rva = 0xD4B3310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FMLBCMGBEBI"; using Fn = Fn_FMLBCMGBEBI; };
    ::RPG::GameCore::GameEntity* FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_FMLBCMGBEBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_FMLBCMGBEBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JAJPGELBEGD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JAJPGELBEGD { static constexpr ::std::uintptr_t rva = 0xD4B3A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JAJPGELBEGD"; using Fn = Fn_JAJPGELBEGD; };
    ::RPG::GameCore::FixPoint JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_JAJPGELBEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_JAJPGELBEGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_LFPKDDOEKFI = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*);
    struct Hook_LFPKDDOEKFI { static constexpr ::std::uintptr_t rva = 0xD4B29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPKDDOEKFI"; using Fn = Fn_LFPKDDOEKFI; };
    ::RPG::GameCore::FixPoint LFPKDDOEKFI(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NNOHDPNNBBB_LFPKDDOEKFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NNOHDPNNBBB_LFPKDDOEKFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPEPDNFEA__NNOHDPNNBBB) == 0x28, "PNNPEPDNFEA__NNOHDPNNBBB size mismatch");
static_assert(offsetof(PNNPEPDNFEA__NNOHDPNNBBB, NJIPEJMNNKD) == 0x10, "PNNPEPDNFEA__NNOHDPNNBBB.NJIPEJMNNKD offset mismatch");
static_assert(offsetof(PNNPEPDNFEA__NNOHDPNNBBB, CIKDOOGLNDF) == 0x18, "PNNPEPDNFEA__NNOHDPNNBBB.CIKDOOGLNDF offset mismatch");
static_assert(offsetof(PNNPEPDNFEA__NNOHDPNNBBB, DAAEFLHHLHD) == 0x20, "PNNPEPDNFEA__NNOHDPNNBBB.DAAEFLHHLHD offset mismatch");
UNITYSDK_DIAG_POP
