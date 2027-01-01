#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMEFBLGIECD.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define HBIJEDKIDDN_CTOR_OFFSET UNITYSDK_OFFSET(0x176684D0)
#define HBIJEDKIDDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176684F0)
#define HBIJEDKIDDN_CDGFNKAPLPB_OFFSET UNITYSDK_OFFSET(0x17668550)
#define HBIJEDKIDDN_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0x17668590)
#define HBIJEDKIDDN_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x176685E0)
#define HBIJEDKIDDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17668660)
#define HBIJEDKIDDN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17668EA0)
#define HBIJEDKIDDN_TICK_OFFSET UNITYSDK_OFFSET(0x17668F10)
#define HBIJEDKIDDN_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17668F70)
#define HBIJEDKIDDN_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17668F80)
#define HBIJEDKIDDN_ONMGPDNDJMJ_OFFSET UNITYSDK_OFFSET(0x17668AC0)
#define HBIJEDKIDDN_IJMONDLGAIP_OFFSET UNITYSDK_OFFSET(0x17668B90)
#define HBIJEDKIDDN_FDMKCFLDMCE_OFFSET UNITYSDK_OFFSET(0x17668FF0)

namespace offsets {
struct HBIJEDKIDDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55744u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPHGFPAGLND = 0x18u;
    static constexpr ::std::size_t kField_CFHLPMAFJLH = 0x20u;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_CJHJNLGOJLA = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_HAMICAAHNAM = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176684D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176684F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CDGFNKAPLPB = 0x17668550u;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0x17668590u;
    static constexpr int kSlot_SetNextTask = 10;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0x176685E0u;
    static constexpr int kSlot_BKPGNCBNMGP = 13;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17668660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17668EA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17668F10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x17668F70u;
    static constexpr int kSlot_get_ForceSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x17668F80u;
    static constexpr int kSlot_OnSkip = 12;
    static constexpr ::std::uintptr_t kRva_ONMGPDNDJMJ = 0x17668AC0u;
    static constexpr ::std::uintptr_t kRva_IJMONDLGAIP = 0x17668B90u;
    static constexpr ::std::uintptr_t kRva_FDMKCFLDMCE = 0x17668FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIJEDKIDDN_TypeDefinitionIndex = 55744u;
#pragma pack(push, 1)
class HBIJEDKIDDN : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* FPHGFPAGLND; // 0x18
    ::RPG::Client::PerformanceManager* CFHLPMAFJLH; // 0x20
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x28
    ::RPG::GameCore::TriggerPerformance* OFKGLJOAMLD; // 0x30
    ::GELIALJDFBL* CJHJNLGOJLA; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::System::Guid HAMICAAHNAM; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerPerformance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176684D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176684F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CDGFNKAPLPB = ::RPG::GameCore::TriggerPerformance* (*)(void*, const ::MethodInfo*);
    struct Hook_CDGFNKAPLPB { static constexpr ::std::uintptr_t rva = 0x17668550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGFNKAPLPB"; using Fn = Fn_CDGFNKAPLPB; };
    ::RPG::GameCore::TriggerPerformance* CDGFNKAPLPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_CDGFNKAPLPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TriggerPerformance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_CDGFNKAPLPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0x17668590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0x176685E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17668660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17668EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17668F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x17668F70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x17668F80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ONMGPDNDJMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONMGPDNDJMJ { static constexpr ::std::uintptr_t rva = 0x17668AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMGPDNDJMJ"; using Fn = Fn_ONMGPDNDJMJ; };
    ::System::Boolean ONMGPDNDJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_ONMGPDNDJMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_ONMGPDNDJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMONDLGAIP = ::System::Void (*)(void*, ::GMEFBLGIECD, const ::MethodInfo*);
    struct Hook_IJMONDLGAIP { static constexpr ::std::uintptr_t rva = 0x17668B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMONDLGAIP"; using Fn = Fn_IJMONDLGAIP; };
    ::System::Void IJMONDLGAIP(::GMEFBLGIECD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_IJMONDLGAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMEFBLGIECD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_IJMONDLGAIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDMKCFLDMCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDMKCFLDMCE { static constexpr ::std::uintptr_t rva = 0x17668FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMKCFLDMCE"; using Fn = Fn_FDMKCFLDMCE; };
    ::System::Void FDMKCFLDMCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIJEDKIDDN_FDMKCFLDMCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIJEDKIDDN_FDMKCFLDMCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIJEDKIDDN) == 0x58, "HBIJEDKIDDN size mismatch");
static_assert(offsetof(HBIJEDKIDDN, FPHGFPAGLND) == 0x18, "HBIJEDKIDDN.FPHGFPAGLND offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, CFHLPMAFJLH) == 0x20, "HBIJEDKIDDN.CFHLPMAFJLH offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, BLAFNEBDBCH) == 0x28, "HBIJEDKIDDN.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, OFKGLJOAMLD) == 0x30, "HBIJEDKIDDN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, CJHJNLGOJLA) == 0x38, "HBIJEDKIDDN.CJHJNLGOJLA offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, DDDNLILNMKA) == 0x40, "HBIJEDKIDDN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HBIJEDKIDDN, HAMICAAHNAM) == 0x48, "HBIJEDKIDDN.HAMICAAHNAM offset mismatch");
UNITYSDK_DIAG_POP
