#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DCCDKNMNNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xF855BD0)
#define DCCDKNMNNMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF855D40)
#define DCCDKNMNNMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF8560B0)
#define DCCDKNMNNMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF856460)
#define DCCDKNMNNMC_TICK_OFFSET UNITYSDK_OFFSET(0xF8564B0)
#define DCCDKNMNNMC_MEBIDHDJMPM_OFFSET UNITYSDK_OFFSET(0xF856180)
#define DCCDKNMNNMC_BJGDMMEPPBE_OFFSET UNITYSDK_OFFSET(0xF8567B0)
#define DCCDKNMNNMC_PAKGLIMIDBE_OFFSET UNITYSDK_OFFSET(0xF8568E0)
#define DCCDKNMNNMC_MOFPJJHAEIK_OFFSET UNITYSDK_OFFSET(0xF856600)
#define DCCDKNMNNMC_JCOEJGOKOLI_OFFSET UNITYSDK_OFFSET(0xF856D00)
#define DCCDKNMNNMC_OPMBEKMMBJG_OFFSET UNITYSDK_OFFSET(0xF857050)
#define DCCDKNMNNMC_JALHMDDKMGB_OFFSET UNITYSDK_OFFSET(0xF857230)
#define DCCDKNMNNMC_JDEHCFJMGJO_OFFSET UNITYSDK_OFFSET(0xF857420)
#define DCCDKNMNNMC_CIMHOHFDCOF_OFFSET UNITYSDK_OFFSET(0xF8569C0)
#define DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_0_OFFSET UNITYSDK_OFFSET(0xF857590)
#define DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_1_OFFSET UNITYSDK_OFFSET(0xF857650)

namespace offsets {
struct DCCDKNMNNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61065u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JPGNFKGOGNE = 0x20u;
    static constexpr ::std::size_t kField_FGFFJBEKHBO = 0x28u;
    static constexpr ::std::size_t kField_FHFOBMFPPAN = 0x30u;
    static constexpr ::std::size_t kField_JNIKOAEAEHB = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_DAGAGAONAMH = 0x48u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x50u;
    static constexpr ::std::size_t kField_DHANBMABDHF = 0x58u;
    static constexpr ::std::size_t kField_DEOPOBKEAIG = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF855BD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF855D40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF8560B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF856460u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF8564B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MEBIDHDJMPM = 0xF856180u;
    static constexpr ::std::uintptr_t kRva_BJGDMMEPPBE = 0xF8567B0u;
    static constexpr ::std::uintptr_t kRva_PAKGLIMIDBE = 0xF8568E0u;
    static constexpr ::std::uintptr_t kRva_MOFPJJHAEIK = 0xF856600u;
    static constexpr ::std::uintptr_t kRva_JCOEJGOKOLI = 0xF856D00u;
    static constexpr ::std::uintptr_t kRva_OPMBEKMMBJG = 0xF857050u;
    static constexpr ::std::uintptr_t kRva_JALHMDDKMGB = 0xF857230u;
    static constexpr ::std::uintptr_t kRva_JDEHCFJMGJO = 0xF857420u;
    static constexpr ::std::uintptr_t kRva_CIMHOHFDCOF = 0xF8569C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitControllerCallback_b_u_8_0 = 0xF857590u;
    static constexpr ::std::uintptr_t kRva_u_u_InitControllerCallback_b_u_8_1 = 0xF857650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCDKNMNNMC_TypeDefinitionIndex = 61065u;
#pragma pack(push, 1)
class DCCDKNMNNMC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowHalfScreenPage* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::LevelGraphComponent* JPGNFKGOGNE; // 0x20
    ::KFELGAIGHAP* FGFFJBEKHBO; // 0x28
    ::KFELGAIGHAP* FHFOBMFPPAN; // 0x30
    ::KFELGAIGHAP* JNIKOAEAEHB; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::KFELGAIGHAP* DAGAGAONAMH; // 0x48
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x50
    ::System::Boolean DHANBMABDHF; // 0x58
    ::System::Boolean DEOPOBKEAIG; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowHalfScreenPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF855BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowHalfScreenPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowHalfScreenPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF855D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF8560B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF856460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF8564B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MEBIDHDJMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEBIDHDJMPM { static constexpr ::std::uintptr_t rva = 0xF856180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBIDHDJMPM"; using Fn = Fn_MEBIDHDJMPM; };
    ::System::Void MEBIDHDJMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_MEBIDHDJMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_MEBIDHDJMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGDMMEPPBE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJGDMMEPPBE { static constexpr ::std::uintptr_t rva = 0xF8567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGDMMEPPBE"; using Fn = Fn_BJGDMMEPPBE; };
    ::System::Void BJGDMMEPPBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_BJGDMMEPPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_BJGDMMEPPBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAKGLIMIDBE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAKGLIMIDBE { static constexpr ::std::uintptr_t rva = 0xF8568E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKGLIMIDBE"; using Fn = Fn_PAKGLIMIDBE; };
    ::System::Void PAKGLIMIDBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_PAKGLIMIDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_PAKGLIMIDBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOFPJJHAEIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOFPJJHAEIK { static constexpr ::std::uintptr_t rva = 0xF856600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFPJJHAEIK"; using Fn = Fn_MOFPJJHAEIK; };
    ::System::Void MOFPJJHAEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_MOFPJJHAEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_MOFPJJHAEIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCOEJGOKOLI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCOEJGOKOLI { static constexpr ::std::uintptr_t rva = 0xF856D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOEJGOKOLI"; using Fn = Fn_JCOEJGOKOLI; };
    ::System::Void JCOEJGOKOLI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_JCOEJGOKOLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_JCOEJGOKOLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPMBEKMMBJG = ::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_OPMBEKMMBJG { static constexpr ::std::uintptr_t rva = 0xF857050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMBEKMMBJG"; using Fn = Fn_OPMBEKMMBJG; };
    ::RPG::GameCore::LevelGraphConfig* OPMBEKMMBJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_OPMBEKMMBJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_OPMBEKMMBJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JALHMDDKMGB = ::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_JALHMDDKMGB { static constexpr ::std::uintptr_t rva = 0xF857230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALHMDDKMGB"; using Fn = Fn_JALHMDDKMGB; };
    ::RPG::GameCore::LevelGraphConfig* JALHMDDKMGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_JALHMDDKMGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_JALHMDDKMGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEHCFJMGJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDEHCFJMGJO { static constexpr ::std::uintptr_t rva = 0xF857420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEHCFJMGJO"; using Fn = Fn_JDEHCFJMGJO; };
    ::System::Void JDEHCFJMGJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_JDEHCFJMGJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_JDEHCFJMGJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIMHOHFDCOF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIMHOHFDCOF { static constexpr ::std::uintptr_t rva = 0xF8569C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMHOHFDCOF"; using Fn = Fn_CIMHOHFDCOF; };
    ::System::Void CIMHOHFDCOF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_CIMHOHFDCOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_CIMHOHFDCOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitControllerCallback_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitControllerCallback_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF857590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitControllerCallback>b__8_0"; using Fn = Fn_u_u_InitControllerCallback_b_u_8_0; };
    ::System::Void u_u_InitControllerCallback_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitControllerCallback_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitControllerCallback_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xF857650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitControllerCallback>b__8_1"; using Fn = Fn_u_u_InitControllerCallback_b_u_8_1; };
    ::System::Void u_u_InitControllerCallback_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCDKNMNNMC_INITCONTROLLERCALLBACK_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCDKNMNNMC) == 0x60, "DCCDKNMNNMC size mismatch");
static_assert(offsetof(DCCDKNMNNMC, OFKGLJOAMLD) == 0x18, "DCCDKNMNNMC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, JPGNFKGOGNE) == 0x20, "DCCDKNMNNMC.JPGNFKGOGNE offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, FGFFJBEKHBO) == 0x28, "DCCDKNMNNMC.FGFFJBEKHBO offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, FHFOBMFPPAN) == 0x30, "DCCDKNMNNMC.FHFOBMFPPAN offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, JNIKOAEAEHB) == 0x38, "DCCDKNMNNMC.JNIKOAEAEHB offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, DDDNLILNMKA) == 0x40, "DCCDKNMNNMC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, DAGAGAONAMH) == 0x48, "DCCDKNMNNMC.DAGAGAONAMH offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, OGOFNHAGOPO) == 0x50, "DCCDKNMNNMC.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, DHANBMABDHF) == 0x58, "DCCDKNMNNMC.DHANBMABDHF offset mismatch");
static_assert(offsetof(DCCDKNMNNMC, DEOPOBKEAIG) == 0x59, "DCCDKNMNNMC.DEOPOBKEAIG offset mismatch");
UNITYSDK_DIAG_POP
