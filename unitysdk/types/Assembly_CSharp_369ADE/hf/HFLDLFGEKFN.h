#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HFLDLFGEKFN_CTOR_OFFSET UNITYSDK_OFFSET(0x177440A0)
#define HFLDLFGEKFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177440B0)
#define HFLDLFGEKFN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177440F0)
#define HFLDLFGEKFN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17744F70)
#define HFLDLFGEKFN_TICK_OFFSET UNITYSDK_OFFSET(0x17745020)
#define HFLDLFGEKFN_PAHPEBOPJIB_OFFSET UNITYSDK_OFFSET(0x17744430)
#define HFLDLFGEKFN_GPFNMLHMNCP_OFFSET UNITYSDK_OFFSET(0x177446D0)
#define HFLDLFGEKFN_JMIIJBFHMNA_OFFSET UNITYSDK_OFFSET(0x17744AE0)
#define HFLDLFGEKFN_AKJOGFEKIFP_OFFSET UNITYSDK_OFFSET(0x17744C70)
#define HFLDLFGEKFN_DBDOKHNNAKM_OFFSET UNITYSDK_OFFSET(0x177448A0)
#define HFLDLFGEKFN_EGLMCGOPKBB_OFFSET UNITYSDK_OFFSET(0x177450A0)
#define HFLDLFGEKFN_FPJHLJOLEKM_OFFSET UNITYSDK_OFFSET(0x17744E00)

namespace offsets {
struct HFLDLFGEKFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58801u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DEIKJNCEEOD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177440A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177440B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177440F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17744F70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17745020u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PAHPEBOPJIB = 0x17744430u;
    static constexpr ::std::uintptr_t kRva_GPFNMLHMNCP = 0x177446D0u;
    static constexpr ::std::uintptr_t kRva_JMIIJBFHMNA = 0x17744AE0u;
    static constexpr ::std::uintptr_t kRva_AKJOGFEKIFP = 0x17744C70u;
    static constexpr ::std::uintptr_t kRva_DBDOKHNNAKM = 0x177448A0u;
    static constexpr ::std::uintptr_t kRva_EGLMCGOPKBB = 0x177450A0u;
    static constexpr ::std::uintptr_t kRva_FPJHLJOLEKM = 0x17744E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLDLFGEKFN_TypeDefinitionIndex = 58801u;
#pragma pack(push, 1)
class HFLDLFGEKFN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowSkillCutIn* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single DEIKJNCEEOD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSkillCutIn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177440A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowSkillCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSkillCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177440B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177440F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17744F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17745020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PAHPEBOPJIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAHPEBOPJIB { static constexpr ::std::uintptr_t rva = 0x17744430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHPEBOPJIB"; using Fn = Fn_PAHPEBOPJIB; };
    ::System::Void PAHPEBOPJIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_PAHPEBOPJIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_PAHPEBOPJIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFNMLHMNCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPFNMLHMNCP { static constexpr ::std::uintptr_t rva = 0x177446D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFNMLHMNCP"; using Fn = Fn_GPFNMLHMNCP; };
    ::System::Void GPFNMLHMNCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_GPFNMLHMNCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_GPFNMLHMNCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMIIJBFHMNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMIIJBFHMNA { static constexpr ::std::uintptr_t rva = 0x17744AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIIJBFHMNA"; using Fn = Fn_JMIIJBFHMNA; };
    ::System::Void JMIIJBFHMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_JMIIJBFHMNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_JMIIJBFHMNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJOGFEKIFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJOGFEKIFP { static constexpr ::std::uintptr_t rva = 0x17744C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJOGFEKIFP"; using Fn = Fn_AKJOGFEKIFP; };
    ::System::Void AKJOGFEKIFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_AKJOGFEKIFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_AKJOGFEKIFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBDOKHNNAKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBDOKHNNAKM { static constexpr ::std::uintptr_t rva = 0x177448A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDOKHNNAKM"; using Fn = Fn_DBDOKHNNAKM; };
    ::System::Void DBDOKHNNAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_DBDOKHNNAKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_DBDOKHNNAKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLMCGOPKBB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGLMCGOPKBB { static constexpr ::std::uintptr_t rva = 0x177450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLMCGOPKBB"; using Fn = Fn_EGLMCGOPKBB; };
    ::System::Void EGLMCGOPKBB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_EGLMCGOPKBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_EGLMCGOPKBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPJHLJOLEKM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FPJHLJOLEKM { static constexpr ::std::uintptr_t rva = 0x17744E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJHLJOLEKM"; using Fn = Fn_FPJHLJOLEKM; };
    ::System::Single FPJHLJOLEKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLDLFGEKFN_FPJHLJOLEKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLDLFGEKFN_FPJHLJOLEKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLDLFGEKFN) == 0x30, "HFLDLFGEKFN size mismatch");
static_assert(offsetof(HFLDLFGEKFN, OFKGLJOAMLD) == 0x18, "HFLDLFGEKFN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HFLDLFGEKFN, DDDNLILNMKA) == 0x20, "HFLDLFGEKFN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HFLDLFGEKFN, DEIKJNCEEOD) == 0x28, "HFLDLFGEKFN.DEIKJNCEEOD offset mismatch");
UNITYSDK_DIAG_POP
