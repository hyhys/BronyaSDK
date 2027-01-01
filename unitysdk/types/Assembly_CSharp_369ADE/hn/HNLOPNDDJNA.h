#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNLOPNDDJNA_CTOR_OFFSET UNITYSDK_OFFSET(0x178827D0)
#define HNLOPNDDJNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17881CA0)
#define HNLOPNDDJNA_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0x17882000)
#define HNLOPNDDJNA_HBPMHHILMCO_OFFSET UNITYSDK_OFFSET(0x178820E0)
#define HNLOPNDDJNA_MHKMDIAPPLG_OFFSET UNITYSDK_OFFSET(0x17882180)
#define HNLOPNDDJNA_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0x17881F20)
#define HNLOPNDDJNA_MKAPCNIBODI_OFFSET UNITYSDK_OFFSET(0x17882250)
#define HNLOPNDDJNA_GBNGJLBJBMD_OFFSET UNITYSDK_OFFSET(0x178825E0)
#define HNLOPNDDJNA_LLIKMOMKFEG_OFFSET UNITYSDK_OFFSET(0x17882320)
#define HNLOPNDDJNA_OPACDFGBMLJ_OFFSET UNITYSDK_OFFSET(0x17882690)
#define HNLOPNDDJNA_NGBBALHHKFN_OFFSET UNITYSDK_OFFSET(0x17882380)

namespace offsets {
struct HNLOPNDDJNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74610u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBAMBDNAGHF = 0x10u;
    static constexpr ::std::size_t kField_CPGIIBCLOEA = 0x18u;
    static constexpr ::std::size_t kField_CCGOOIMLGGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178827D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17881CA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0x17882000u;
    static constexpr ::std::uintptr_t kRva_HBPMHHILMCO = 0x178820E0u;
    static constexpr ::std::uintptr_t kRva_MHKMDIAPPLG = 0x17882180u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0x17881F20u;
    static constexpr ::std::uintptr_t kRva_MKAPCNIBODI = 0x17882250u;
    static constexpr ::std::uintptr_t kRva_GBNGJLBJBMD = 0x178825E0u;
    static constexpr ::std::uintptr_t kRva_LLIKMOMKFEG = 0x17882320u;
    static constexpr ::std::uintptr_t kRva_OPACDFGBMLJ = 0x17882690u;
    static constexpr ::std::uintptr_t kRva_NGBBALHHKFN = 0x17882380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLOPNDDJNA_TypeDefinitionIndex = 74610u;
#pragma pack(push, 1)
class HNLOPNDDJNA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::EIIJNHOOCOM*>* KBAMBDNAGHF; // 0x10
    ::NHHJIBPNBHN* CPGIIBCLOEA; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::NHHJIBPNBHN*>* CCGOOIMLGGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178827D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17881CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0x17882000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBPMHHILMCO = ::EIIJNHOOCOM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HBPMHHILMCO { static constexpr ::std::uintptr_t rva = 0x178820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPMHHILMCO"; using Fn = Fn_HBPMHHILMCO; };
    ::EIIJNHOOCOM* HBPMHHILMCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_HBPMHHILMCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIIJNHOOCOM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_HBPMHHILMCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHKMDIAPPLG = ::BNPCGCMCEOH* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_MHKMDIAPPLG { static constexpr ::std::uintptr_t rva = 0x17882180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKMDIAPPLG"; using Fn = Fn_MHKMDIAPPLG; };
    ::BNPCGCMCEOH* MHKMDIAPPLG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_MHKMDIAPPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNPCGCMCEOH* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_MHKMDIAPPLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0x17881F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKAPCNIBODI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKAPCNIBODI { static constexpr ::std::uintptr_t rva = 0x17882250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKAPCNIBODI"; using Fn = Fn_MKAPCNIBODI; };
    ::System::Void MKAPCNIBODI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_MKAPCNIBODI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_MKAPCNIBODI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBNGJLBJBMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBNGJLBJBMD { static constexpr ::std::uintptr_t rva = 0x178825E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNGJLBJBMD"; using Fn = Fn_GBNGJLBJBMD; };
    ::System::Void GBNGJLBJBMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_GBNGJLBJBMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_GBNGJLBJBMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLIKMOMKFEG = ::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*);
    struct Hook_LLIKMOMKFEG { static constexpr ::std::uintptr_t rva = 0x17882320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIKMOMKFEG"; using Fn = Fn_LLIKMOMKFEG; };
    ::System::Void LLIKMOMKFEG(::RPG::Client::BattleAlertParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_LLIKMOMKFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_LLIKMOMKFEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPACDFGBMLJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_OPACDFGBMLJ { static constexpr ::std::uintptr_t rva = 0x17882690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPACDFGBMLJ"; using Fn = Fn_OPACDFGBMLJ; };
    ::System::Void OPACDFGBMLJ(::RPG::GameCore::GameEntity* a1, ::EIIJNHOOCOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_OPACDFGBMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_OPACDFGBMLJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGBBALHHKFN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*);
    struct Hook_NGBBALHHKFN { static constexpr ::std::uintptr_t rva = 0x17882380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBBALHHKFN"; using Fn = Fn_NGBBALHHKFN; };
    ::System::Void NGBBALHHKFN(::RPG::GameCore::GameEntity* a1, ::RPG::Client::BattleAlertParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLOPNDDJNA_NGBBALHHKFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLOPNDDJNA_NGBBALHHKFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLOPNDDJNA) == 0x28, "HNLOPNDDJNA size mismatch");
static_assert(offsetof(HNLOPNDDJNA, KBAMBDNAGHF) == 0x10, "HNLOPNDDJNA.KBAMBDNAGHF offset mismatch");
static_assert(offsetof(HNLOPNDDJNA, CPGIIBCLOEA) == 0x18, "HNLOPNDDJNA.CPGIIBCLOEA offset mismatch");
static_assert(offsetof(HNLOPNDDJNA, CCGOOIMLGGN) == 0x20, "HNLOPNDDJNA.CCGOOIMLGGN offset mismatch");
UNITYSDK_DIAG_POP
