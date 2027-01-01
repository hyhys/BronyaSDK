#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MENKPIJOHDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9176A0)
#define MENKPIJOHDK_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xC917730)
#define MENKPIJOHDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC917780)
#define MENKPIJOHDK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC917AA0)
#define MENKPIJOHDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC917C50)
#define MENKPIJOHDK_KOHEINPFIIA_OFFSET UNITYSDK_OFFSET(0xC917A50)
#define MENKPIJOHDK_BILAMEKGBOK_OFFSET UNITYSDK_OFFSET(0xC917D30)
#define MENKPIJOHDK_AICMAPEKNIO_OFFSET UNITYSDK_OFFSET(0xC917FA0)
#define MENKPIJOHDK_BJAPBAHEBOL_OFFSET UNITYSDK_OFFSET(0xC918010)
#define MENKPIJOHDK_LKFIGNHIONP_OFFSET UNITYSDK_OFFSET(0xC917E60)
#define MENKPIJOHDK_PJBOECKKEAP_OFFSET UNITYSDK_OFFSET(0xC917B40)
#define MENKPIJOHDK_DDIGIHDHBKK_OFFSET UNITYSDK_OFFSET(0xC9181F0)
#define MENKPIJOHDK_LJLIAAPFGNE_OFFSET UNITYSDK_OFFSET(0xC9180D0)

namespace offsets {
struct MENKPIJOHDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55076u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNCHPOLEGAK = 0x28u;
    static constexpr ::std::size_t kField_BPEFLFCKDNF = 0x30u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x38u;
    static constexpr ::std::size_t kField_NOGJFLANINN = 0x40u;
    static constexpr ::std::size_t kField_PJDHPGCCNIB = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9176A0u;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0xC917730u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC917780u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC917AA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC917C50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KOHEINPFIIA = 0xC917A50u;
    static constexpr ::std::uintptr_t kRva_BILAMEKGBOK = 0xC917D30u;
    static constexpr ::std::uintptr_t kRva_AICMAPEKNIO = 0xC917FA0u;
    static constexpr ::std::uintptr_t kRva_BJAPBAHEBOL = 0xC918010u;
    static constexpr ::std::uintptr_t kRva_LKFIGNHIONP = 0xC917E60u;
    static constexpr ::std::uintptr_t kRva_PJBOECKKEAP = 0xC917B40u;
    static constexpr ::std::uintptr_t kRva_DDIGIHDHBKK = 0xC9181F0u;
    static constexpr ::std::uintptr_t kRva_LJLIAAPFGNE = 0xC9180D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MENKPIJOHDK_TypeDefinitionIndex = 55076u;
#pragma pack(push, 1)
class MENKPIJOHDK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* CNCHPOLEGAK; // 0x28
    ::KFELGAIGHAP* BPEFLFCKDNF; // 0x30
    ::BNBOAMEBAOE* JLMAKNFAEBH; // 0x38
    ::System::Boolean NOGJFLANINN; // 0x40
    ::System::Boolean PJDHPGCCNIB; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OCCNBEACINI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9176A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OCCNBEACINI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OCCNBEACINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0xC917730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC917780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC917AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC917C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KOHEINPFIIA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KOHEINPFIIA { static constexpr ::std::uintptr_t rva = 0xC917A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHEINPFIIA"; using Fn = Fn_KOHEINPFIIA; };
    ::System::String* KOHEINPFIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_KOHEINPFIIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_KOHEINPFIIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BILAMEKGBOK = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_BILAMEKGBOK { static constexpr ::std::uintptr_t rva = 0xC917D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILAMEKGBOK"; using Fn = Fn_BILAMEKGBOK; };
    ::System::Void BILAMEKGBOK(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_BILAMEKGBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_BILAMEKGBOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AICMAPEKNIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICMAPEKNIO { static constexpr ::std::uintptr_t rva = 0xC917FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICMAPEKNIO"; using Fn = Fn_AICMAPEKNIO; };
    ::System::Void AICMAPEKNIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_AICMAPEKNIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_AICMAPEKNIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJAPBAHEBOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJAPBAHEBOL { static constexpr ::std::uintptr_t rva = 0xC918010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAPBAHEBOL"; using Fn = Fn_BJAPBAHEBOL; };
    ::System::Void BJAPBAHEBOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_BJAPBAHEBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_BJAPBAHEBOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFIGNHIONP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKFIGNHIONP { static constexpr ::std::uintptr_t rva = 0xC917E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFIGNHIONP"; using Fn = Fn_LKFIGNHIONP; };
    ::System::Void LKFIGNHIONP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_LKFIGNHIONP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_LKFIGNHIONP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJBOECKKEAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJBOECKKEAP { static constexpr ::std::uintptr_t rva = 0xC917B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJBOECKKEAP"; using Fn = Fn_PJBOECKKEAP; };
    ::System::Void PJBOECKKEAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_PJBOECKKEAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_PJBOECKKEAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDIGIHDHBKK = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardShowRewardParams*, const ::MethodInfo*);
    struct Hook_DDIGIHDHBKK { static constexpr ::std::uintptr_t rva = 0xC9181F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIGIHDHBKK"; using Fn = Fn_DDIGIHDHBKK; };
    ::System::Void DDIGIHDHBKK(::RPG::Client::FateRin::CaseBoard::CaseBoardShowRewardParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_DDIGIHDHBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardShowRewardParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_DDIGIHDHBKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJLIAAPFGNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJLIAAPFGNE { static constexpr ::std::uintptr_t rva = 0xC9180D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLIAAPFGNE"; using Fn = Fn_LJLIAAPFGNE; };
    ::System::Void LJLIAAPFGNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENKPIJOHDK_LJLIAAPFGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENKPIJOHDK_LJLIAAPFGNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MENKPIJOHDK) == 0x48, "MENKPIJOHDK size mismatch");
static_assert(offsetof(MENKPIJOHDK, CNCHPOLEGAK) == 0x28, "MENKPIJOHDK.CNCHPOLEGAK offset mismatch");
static_assert(offsetof(MENKPIJOHDK, BPEFLFCKDNF) == 0x30, "MENKPIJOHDK.BPEFLFCKDNF offset mismatch");
static_assert(offsetof(MENKPIJOHDK, JLMAKNFAEBH) == 0x38, "MENKPIJOHDK.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(MENKPIJOHDK, NOGJFLANINN) == 0x40, "MENKPIJOHDK.NOGJFLANINN offset mismatch");
static_assert(offsetof(MENKPIJOHDK, PJDHPGCCNIB) == 0x41, "MENKPIJOHDK.PJDHPGCCNIB offset mismatch");
UNITYSDK_DIAG_POP
