#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define NFGENDDOCJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC0F100)
#define NFGENDDOCJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC0F1B0)
#define NFGENDDOCJJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC0F1F0)
#define NFGENDDOCJJ_MOFECBLLNOI_OFFSET UNITYSDK_OFFSET(0xCC114E0)
#define NFGENDDOCJJ_ENCLMJNNIEK_OFFSET UNITYSDK_OFFSET(0xCC11570)
#define NFGENDDOCJJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC11CD0)
#define NFGENDDOCJJ_TICK_OFFSET UNITYSDK_OFFSET(0xCC11D20)
#define NFGENDDOCJJ_EDNJAFJEPJF_OFFSET UNITYSDK_OFFSET(0xCC11D80)
#define NFGENDDOCJJ_KAOOJGPODGJ_OFFSET UNITYSDK_OFFSET(0xCC119E0)
#define NFGENDDOCJJ_LDNKDOCFCHL_OFFSET UNITYSDK_OFFSET(0xCC11DF0)
#define NFGENDDOCJJ_LBMACDLKEDF_OFFSET UNITYSDK_OFFSET(0xCC11F30)
#define NFGENDDOCJJ_GEOAKBLMIEG_OFFSET UNITYSDK_OFFSET(0xCC122F0)
#define NFGENDDOCJJ_NDBOOAEKNMC_OFFSET UNITYSDK_OFFSET(0xCC12340)
#define NFGENDDOCJJ_DIHGBKDKJJG_OFFSET UNITYSDK_OFFSET(0xCC11A70)

namespace offsets {
struct NFGENDDOCJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58063u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMLMEHCDDMA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_LEIGKHEMCGE = 0x30u;
    static constexpr ::std::size_t kField_MAJKBGHNOBL = 0x31u;
    static constexpr ::std::size_t kField_PPKJNOJIJMH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC0F100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC0F1B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC0F1F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MOFECBLLNOI = 0xCC114E0u;
    static constexpr ::std::uintptr_t kRva_ENCLMJNNIEK = 0xCC11570u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC11CD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC11D20u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EDNJAFJEPJF = 0xCC11D80u;
    static constexpr int kSlot_EDNJAFJEPJF = 11;
    static constexpr ::std::uintptr_t kRva_KAOOJGPODGJ = 0xCC119E0u;
    static constexpr ::std::uintptr_t kRva_LDNKDOCFCHL = 0xCC11DF0u;
    static constexpr ::std::uintptr_t kRva_LBMACDLKEDF = 0xCC11F30u;
    static constexpr ::std::uintptr_t kRva_GEOAKBLMIEG = 0xCC122F0u;
    static constexpr int kSlot_GEOAKBLMIEG = 12;
    static constexpr ::std::uintptr_t kRva_NDBOOAEKNMC = 0xCC12340u;
    static constexpr int kSlot_NDBOOAEKNMC = 10;
    static constexpr ::std::uintptr_t kRva_DIHGBKDKJJG = 0xCC11A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFGENDDOCJJ_TypeDefinitionIndex = 58063u;
#pragma pack(push, 1)
class NFGENDDOCJJ : public ::GELIALJDFBL {
public:
    ::RPG::Client::MonoEffectManager* KMLMEHCDDMA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::TriggerEffect* OFKGLJOAMLD; // 0x28
    ::System::Boolean LEIGKHEMCGE; // 0x30
    ::System::Boolean MAJKBGHNOBL; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::GameCore::StringHash PPKJNOJIJMH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC0F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC0F1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC0F1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MOFECBLLNOI = ::RPG::GameCore::TargetEvaluator* (*)(void*, const ::MethodInfo*);
    struct Hook_MOFECBLLNOI { static constexpr ::std::uintptr_t rva = 0xCC114E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFECBLLNOI"; using Fn = Fn_MOFECBLLNOI; };
    ::RPG::GameCore::TargetEvaluator* MOFECBLLNOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_MOFECBLLNOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetEvaluator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_MOFECBLLNOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENCLMJNNIEK = ::System::Boolean (*)(void*, ::RPG::GameCore::TargetAlias*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_ENCLMJNNIEK { static constexpr ::std::uintptr_t rva = 0xCC11570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCLMJNNIEK"; using Fn = Fn_ENCLMJNNIEK; };
    ::System::Boolean ENCLMJNNIEK(::RPG::GameCore::TargetAlias* a1, ::RPG::GameCore::GameEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_ENCLMJNNIEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TargetAlias*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_ENCLMJNNIEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC11CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC11D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EDNJAFJEPJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDNJAFJEPJF { static constexpr ::std::uintptr_t rva = 0xCC11D80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDNJAFJEPJF"; using Fn = Fn_EDNJAFJEPJF; };
    ::System::Void EDNJAFJEPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_EDNJAFJEPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_EDNJAFJEPJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDNJAFJEPJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KAOOJGPODGJ = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KAOOJGPODGJ { static constexpr ::std::uintptr_t rva = 0xCC119E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOOJGPODGJ"; using Fn = Fn_KAOOJGPODGJ; };
    ::RPG::GameCore::GameEntity* KAOOJGPODGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_KAOOJGPODGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_KAOOJGPODGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDNKDOCFCHL = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_LDNKDOCFCHL { static constexpr ::std::uintptr_t rva = 0xCC11DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNKDOCFCHL"; using Fn = Fn_LDNKDOCFCHL; };
    ::System::Void LDNKDOCFCHL(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_LDNKDOCFCHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_LDNKDOCFCHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBMACDLKEDF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_LBMACDLKEDF { static constexpr ::std::uintptr_t rva = 0xCC11F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMACDLKEDF"; using Fn = Fn_LBMACDLKEDF; };
    ::System::Void LBMACDLKEDF(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_LBMACDLKEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_LBMACDLKEDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEOAKBLMIEG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_GEOAKBLMIEG { static constexpr ::std::uintptr_t rva = 0xCC122F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GEOAKBLMIEG"; using Fn = Fn_GEOAKBLMIEG; };
    ::System::Void GEOAKBLMIEG(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_GEOAKBLMIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_GEOAKBLMIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GEOAKBLMIEG(::RPG::Client::MonoEffect* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_NDBOOAEKNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDBOOAEKNMC { static constexpr ::std::uintptr_t rva = 0xCC12340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NDBOOAEKNMC"; using Fn = Fn_NDBOOAEKNMC; };
    ::System::Boolean NDBOOAEKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_NDBOOAEKNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_NDBOOAEKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDBOOAEKNMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DIHGBKDKJJG = ::System::Boolean (*)(void*, ::RPG::GameCore::TargetEvaluator**, const ::MethodInfo*);
    struct Hook_DIHGBKDKJJG { static constexpr ::std::uintptr_t rva = 0xCC11A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHGBKDKJJG"; using Fn = Fn_DIHGBKDKJJG; };
    ::System::Boolean DIHGBKDKJJG(::RPG::GameCore::TargetEvaluator** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGENDDOCJJ_DIHGBKDKJJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TargetEvaluator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGENDDOCJJ_DIHGBKDKJJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFGENDDOCJJ) == 0x38, "NFGENDDOCJJ size mismatch");
static_assert(offsetof(NFGENDDOCJJ, KMLMEHCDDMA) == 0x18, "NFGENDDOCJJ.KMLMEHCDDMA offset mismatch");
static_assert(offsetof(NFGENDDOCJJ, DDDNLILNMKA) == 0x20, "NFGENDDOCJJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NFGENDDOCJJ, OFKGLJOAMLD) == 0x28, "NFGENDDOCJJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NFGENDDOCJJ, LEIGKHEMCGE) == 0x30, "NFGENDDOCJJ.LEIGKHEMCGE offset mismatch");
static_assert(offsetof(NFGENDDOCJJ, MAJKBGHNOBL) == 0x31, "NFGENDDOCJJ.MAJKBGHNOBL offset mismatch");
static_assert(offsetof(NFGENDDOCJJ, PPKJNOJIJMH) == 0x34, "NFGENDDOCJJ.PPKJNOJIJMH offset mismatch");
UNITYSDK_DIAG_POP
