#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sa/SaveCharacterStateMask.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EJAMNGBKMPM_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED6CE0)
#define EJAMNGBKMPM_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x16ED4FB0)
#define EJAMNGBKMPM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16ED58D0)
#define EJAMNGBKMPM_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x16ED5A20)
#define EJAMNGBKMPM_AGMJFFJOIAJ_OFFSET UNITYSDK_OFFSET(0x16ED6C80)
#define EJAMNGBKMPM_AJHCKJPACGB_OFFSET UNITYSDK_OFFSET(0x16ED6B50)

namespace offsets {
struct EJAMNGBKMPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59329u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFGCJNINKJH = 0x10u;
    static constexpr ::std::size_t kField_MKGLDELKOJF = 0x18u;
    static constexpr ::std::size_t kField_OKBLGLLJGPO = 0x20u;
    static constexpr ::std::size_t kField_DFGDPDPNPPL = 0x28u;
    static constexpr ::std::size_t kField_PKICDFAEPKE = 0x30u;
    static constexpr ::std::size_t kField_JAPDAFFPAOE = 0x34u;
    static constexpr ::std::size_t kField_DLBPEEGBIBA = 0x38u;
    static constexpr ::std::size_t kField_LCPFMGPBMMG = 0x40u;
    static constexpr ::std::size_t kField_EDGGKIMJPOM = 0x48u;
    static constexpr ::std::size_t kField_BHLJCGNGLMI = 0x4Cu;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED6CE0u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x16ED4FB0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16ED58D0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x16ED5A20u;
    static constexpr ::std::uintptr_t kRva_AGMJFFJOIAJ = 0x16ED6C80u;
    static constexpr ::std::uintptr_t kRva_AJHCKJPACGB = 0x16ED6B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJAMNGBKMPM_TypeDefinitionIndex = 59329u;
#pragma pack(push, 1)
class EJAMNGBKMPM : public ::Il2CppObject {
public:
    ::Il2CppList<::PCPJDDKFJHJ>* HFGCJNINKJH; // 0x10
    ::System::String* MKGLDELKOJF; // 0x18
    ::RPG::GameCore::AvatarEnergyBarState* OKBLGLLJGPO; // 0x20
    ::KCMGAIFFBPL* DFGDPDPNPPL; // 0x28
    ::System::Int32 PKICDFAEPKE; // 0x30
    ::RPG::GameCore::EnumStatusTypeMask JAPDAFFPAOE; // 0x34
    ::RPG::GameCore::FixPoint DLBPEEGBIBA; // 0x38
    ::RPG::GameCore::FixPoint LCPFMGPBMMG; // 0x40
    ::System::Int32 EDGGKIMJPOM; // 0x48
    ::RPG::GameCore::SaveCharacterStateMask BHLJCGNGLMI; // 0x4C
    ::RPG::GameCore::FixPoint EMFGEFNHOIB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SaveCharacterStateMask, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x16ED4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SaveCharacterStateMask a2, ::RPG::GameCore::EnumStatusTypeMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SaveCharacterStateMask, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_OHCJOIANPFG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16ED58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x16ED5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGMJFFJOIAJ = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGMJFFJOIAJ { static constexpr ::std::uintptr_t rva = 0x16ED6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMJFFJOIAJ"; using Fn = Fn_AGMJFFJOIAJ; };
    ::System::Boolean AGMJFFJOIAJ(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_AGMJFFJOIAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_AGMJFFJOIAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJHCKJPACGB = ::RPG::GameCore::TurnBasedModifierConfig* (*)(void*, ::FABMDCOFHCG*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJHCKJPACGB { static constexpr ::std::uintptr_t rva = 0x16ED6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHCKJPACGB"; using Fn = Fn_AJHCKJPACGB; };
    ::RPG::GameCore::TurnBasedModifierConfig* AJHCKJPACGB(::FABMDCOFHCG* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAMNGBKMPM_AJHCKJPACGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierConfig* (*)(void*, ::FABMDCOFHCG*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAMNGBKMPM_AJHCKJPACGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJAMNGBKMPM) == 0x58, "EJAMNGBKMPM size mismatch");
static_assert(offsetof(EJAMNGBKMPM, HFGCJNINKJH) == 0x10, "EJAMNGBKMPM.HFGCJNINKJH offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, MKGLDELKOJF) == 0x18, "EJAMNGBKMPM.MKGLDELKOJF offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, OKBLGLLJGPO) == 0x20, "EJAMNGBKMPM.OKBLGLLJGPO offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, DFGDPDPNPPL) == 0x28, "EJAMNGBKMPM.DFGDPDPNPPL offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, PKICDFAEPKE) == 0x30, "EJAMNGBKMPM.PKICDFAEPKE offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, JAPDAFFPAOE) == 0x34, "EJAMNGBKMPM.JAPDAFFPAOE offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, DLBPEEGBIBA) == 0x38, "EJAMNGBKMPM.DLBPEEGBIBA offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, LCPFMGPBMMG) == 0x40, "EJAMNGBKMPM.LCPFMGPBMMG offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, EDGGKIMJPOM) == 0x48, "EJAMNGBKMPM.EDGGKIMJPOM offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, BHLJCGNGLMI) == 0x4C, "EJAMNGBKMPM.BHLJCGNGLMI offset mismatch");
static_assert(offsetof(EJAMNGBKMPM, EMFGEFNHOIB) == 0x50, "EJAMNGBKMPM.EMFGEFNHOIB offset mismatch");
UNITYSDK_DIAG_POP
