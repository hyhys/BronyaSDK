#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EMGMPPGCBKM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F48380)
#define EMGMPPGCBKM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F48400)
#define EMGMPPGCBKM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F487A0)
#define EMGMPPGCBKM_TICK_OFFSET UNITYSDK_OFFSET(0x16F48990)
#define EMGMPPGCBKM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F49740)
#define EMGMPPGCBKM_GOMNKMIBFPG_OFFSET UNITYSDK_OFFSET(0x16F48F70)
#define EMGMPPGCBKM_EMEAGPAEKKP_OFFSET UNITYSDK_OFFSET(0x16F49780)
#define EMGMPPGCBKM_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0x16F49BC0)
#define EMGMPPGCBKM_KBGBLHMGNLD_OFFSET UNITYSDK_OFFSET(0x16F49C60)
#define EMGMPPGCBKM_IHBOPFGLOOC_OFFSET UNITYSDK_OFFSET(0x16F493F0)
#define EMGMPPGCBKM_GBCAHCHBPIN_OFFSET UNITYSDK_OFFSET(0x16F49F10)

namespace offsets {
struct EMGMPPGCBKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54381u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOOJINILAND = 0x28u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x30u;
    static constexpr ::std::size_t kField_PELIMKCPLCC = 0x38u;
    static constexpr ::std::size_t kField_BNDLCAADPPO = 0x40u;
    static constexpr ::std::size_t kField_IJAJOGNGEIK = 0x44u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x48u;
    static constexpr ::std::size_t kField_JIJJJDONLIP = 0x4Cu;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F48380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F48400u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F487A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F48990u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F49740u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GOMNKMIBFPG = 0x16F48F70u;
    static constexpr ::std::uintptr_t kRva_EMEAGPAEKKP = 0x16F49780u;
    static constexpr ::std::uintptr_t kRva_LLCDDOBNLBJ = 0x16F49BC0u;
    static constexpr ::std::uintptr_t kRva_KBGBLHMGNLD = 0x16F49C60u;
    static constexpr ::std::uintptr_t kRva_IHBOPFGLOOC = 0x16F493F0u;
    static constexpr ::std::uintptr_t kRva_GBCAHCHBPIN = 0x16F49F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMGMPPGCBKM_TypeDefinitionIndex = 54381u;
#pragma pack(push, 1)
class EMGMPPGCBKM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* BOOJINILAND; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PELIMKCPLCC; // 0x38
    ::System::Boolean BNDLCAADPPO; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single IJAJOGNGEIK; // 0x44
    ::System::Single HBANLBGKNKP; // 0x48
    ::System::Single JIJJJDONLIP; // 0x4C
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfMoveToPosition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F48380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfMoveToPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfMoveToPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F48400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F487A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F48990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F49740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GOMNKMIBFPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOMNKMIBFPG { static constexpr ::std::uintptr_t rva = 0x16F48F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMNKMIBFPG"; using Fn = Fn_GOMNKMIBFPG; };
    ::System::Boolean GOMNKMIBFPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_GOMNKMIBFPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_GOMNKMIBFPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMEAGPAEKKP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMEAGPAEKKP { static constexpr ::std::uintptr_t rva = 0x16F49780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMEAGPAEKKP"; using Fn = Fn_EMEAGPAEKKP; };
    ::System::Void EMEAGPAEKKP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_EMEAGPAEKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_EMEAGPAEKKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLCDDOBNLBJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLCDDOBNLBJ { static constexpr ::std::uintptr_t rva = 0x16F49BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDDOBNLBJ"; using Fn = Fn_LLCDDOBNLBJ; };
    ::System::Void LLCDDOBNLBJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_LLCDDOBNLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_LLCDDOBNLBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBGBLHMGNLD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBGBLHMGNLD { static constexpr ::std::uintptr_t rva = 0x16F49C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGBLHMGNLD"; using Fn = Fn_KBGBLHMGNLD; };
    ::System::Void KBGBLHMGNLD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_KBGBLHMGNLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_KBGBLHMGNLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHBOPFGLOOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHBOPFGLOOC { static constexpr ::std::uintptr_t rva = 0x16F493F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBOPFGLOOC"; using Fn = Fn_IHBOPFGLOOC; };
    ::System::Void IHBOPFGLOOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_IHBOPFGLOOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_IHBOPFGLOOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBCAHCHBPIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCAHCHBPIN { static constexpr ::std::uintptr_t rva = 0x16F49F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCAHCHBPIN"; using Fn = Fn_GBCAHCHBPIN; };
    ::System::Void GBCAHCHBPIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGMPPGCBKM_GBCAHCHBPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGMPPGCBKM_GBCAHCHBPIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMGMPPGCBKM) == 0x60, "EMGMPPGCBKM size mismatch");
static_assert(offsetof(EMGMPPGCBKM, BOOJINILAND) == 0x28, "EMGMPPGCBKM.BOOJINILAND offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, MIJMIIENKAK) == 0x30, "EMGMPPGCBKM.MIJMIIENKAK offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, PELIMKCPLCC) == 0x38, "EMGMPPGCBKM.PELIMKCPLCC offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, BNDLCAADPPO) == 0x40, "EMGMPPGCBKM.BNDLCAADPPO offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, IJAJOGNGEIK) == 0x44, "EMGMPPGCBKM.IJAJOGNGEIK offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, HBANLBGKNKP) == 0x48, "EMGMPPGCBKM.HBANLBGKNKP offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, JIJJJDONLIP) == 0x4C, "EMGMPPGCBKM.JIJJJDONLIP offset mismatch");
static_assert(offsetof(EMGMPPGCBKM, BEDPGAOCOHG) == 0x50, "EMGMPPGCBKM.BEDPGAOCOHG offset mismatch");
UNITYSDK_DIAG_POP
