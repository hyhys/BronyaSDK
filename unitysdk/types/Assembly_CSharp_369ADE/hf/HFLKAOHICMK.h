#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFLKAOHICMK_CTOR_OFFSET UNITYSDK_OFFSET(0x17745BA0)
#define HFLKAOHICMK_KGDCKAHGMBI_OFFSET UNITYSDK_OFFSET(0x17745BB0)
#define HFLKAOHICMK_POHEIGDPBBO_OFFSET UNITYSDK_OFFSET(0x177467B0)
#define HFLKAOHICMK_POHEIGDPBBO_OFFSET_2 UNITYSDK_OFFSET(0x17746740)
#define HFLKAOHICMK_GJKDCNPIJOK_OFFSET UNITYSDK_OFFSET(0x177463B0)
#define HFLKAOHICMK_HJPPIDDALBD_OFFSET UNITYSDK_OFFSET(0x17746820)
#define HFLKAOHICMK_EFLLEMCIBBP_OFFSET UNITYSDK_OFFSET(0x17746C30)
#define HFLKAOHICMK_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0x17746E60)

namespace offsets {
struct HFLKAOHICMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80198u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17745BA0u;
    static constexpr ::std::uintptr_t kRva_KGDCKAHGMBI = 0x17745BB0u;
    static constexpr ::std::uintptr_t kRva_POHEIGDPBBO = 0x177467B0u;
    static constexpr ::std::uintptr_t kRva_POHEIGDPBBO_2 = 0x17746740u;
    static constexpr ::std::uintptr_t kRva_GJKDCNPIJOK = 0x177463B0u;
    static constexpr ::std::uintptr_t kRva_HJPPIDDALBD = 0x17746820u;
    static constexpr ::std::uintptr_t kRva_EFLLEMCIBBP = 0x17746C30u;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0x17746E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLKAOHICMK_TypeDefinitionIndex = 80198u;
#pragma pack(push, 1)
class HFLKAOHICMK : public ::Il2CppObject {
public:
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MFKLCJHKNBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17745BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MFKLCJHKNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFKLCJHKNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDCKAHGMBI = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleActionType, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_KGDCKAHGMBI { static constexpr ::std::uintptr_t rva = 0x17745BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDCKAHGMBI"; using Fn = Fn_KGDCKAHGMBI; };
    ::System::Void KGDCKAHGMBI(::RPG::GameCore::ChimeraBattleActionType a1, ::KDKHADGLIPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_KGDCKAHGMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleActionType, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_KGDCKAHGMBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POHEIGDPBBO = ::EHIEFPKGLAN* (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::EHIEFPKGLAN*, const ::MethodInfo*);
    struct Hook_POHEIGDPBBO { static constexpr ::std::uintptr_t rva = 0x177467B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHEIGDPBBO"; using Fn = Fn_POHEIGDPBBO; };
    ::EHIEFPKGLAN* POHEIGDPBBO(::KDKHADGLIPJ* a1, ::RPG::GameCore::ChimeraAbility* a2, ::EHIEFPKGLAN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_POHEIGDPBBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHIEFPKGLAN* (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::EHIEFPKGLAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_POHEIGDPBBO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_POHEIGDPBBO_2 = ::EHIEFPKGLAN* (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_POHEIGDPBBO_2 { static constexpr ::std::uintptr_t rva = 0x17746740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHEIGDPBBO"; using Fn = Fn_POHEIGDPBBO_2; };
    ::EHIEFPKGLAN* POHEIGDPBBO_2(::KDKHADGLIPJ* a1, ::RPG::GameCore::ChimeraAbility* a2, ::KDKHADGLIPJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_POHEIGDPBBO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHIEFPKGLAN* (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_POHEIGDPBBO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJKDCNPIJOK = ::System::Boolean (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraBattleActionType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GJKDCNPIJOK { static constexpr ::std::uintptr_t rva = 0x177463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKDCNPIJOK"; using Fn = Fn_GJKDCNPIJOK; };
    ::System::Boolean GJKDCNPIJOK(::KDKHADGLIPJ* a1, ::RPG::GameCore::ChimeraAbility* a2, ::KDKHADGLIPJ* a3, ::RPG::GameCore::ChimeraBattleActionType a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_GJKDCNPIJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraBattleActionType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_GJKDCNPIJOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HJPPIDDALBD = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_HJPPIDDALBD { static constexpr ::std::uintptr_t rva = 0x17746820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPPIDDALBD"; using Fn = Fn_HJPPIDDALBD; };
    ::System::Boolean HJPPIDDALBD(::RPG::GameCore::ChimeraBattleExtraConditionEvaluator* a1, ::KDKHADGLIPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_HJPPIDDALBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_HJPPIDDALBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFLLEMCIBBP = ::Il2CppList<::System::Int32>* (*)(void*, ::EHIEFPKGLAN*, ::RPG::GameCore::ChimeraAbilityModifier*, const ::MethodInfo*);
    struct Hook_EFLLEMCIBBP { static constexpr ::std::uintptr_t rva = 0x17746C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLLEMCIBBP"; using Fn = Fn_EFLLEMCIBBP; };
    ::Il2CppList<::System::Int32>* EFLLEMCIBBP(::EHIEFPKGLAN* a1, ::RPG::GameCore::ChimeraAbilityModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_EFLLEMCIBBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::EHIEFPKGLAN*, ::RPG::GameCore::ChimeraAbilityModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_EFLLEMCIBBP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOLJDDJDNII = ::Il2CppList<::KDKHADGLIPJ*>* (*)(void*, ::EHIEFPKGLAN*, ::RPG::GameCore::ChimeraAbilityModifier*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0x17746E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::Il2CppList<::KDKHADGLIPJ*>* BOLJDDJDNII(::EHIEFPKGLAN* a1, ::RPG::GameCore::ChimeraAbilityModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLKAOHICMK_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KDKHADGLIPJ*>* (*)(void*, ::EHIEFPKGLAN*, ::RPG::GameCore::ChimeraAbilityModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLKAOHICMK_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLKAOHICMK) == 0x18, "HFLKAOHICMK size mismatch");
static_assert(offsetof(HFLKAOHICMK, FKINCGODJEP) == 0x10, "HFLKAOHICMK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
