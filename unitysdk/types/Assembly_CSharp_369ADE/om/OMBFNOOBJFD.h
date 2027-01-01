#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OMBFNOOBJFD_CTOR_OFFSET UNITYSDK_OFFSET(0xD018290)
#define OMBFNOOBJFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD018330)
#define OMBFNOOBJFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD018480)
#define OMBFNOOBJFD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xD0188F0)
#define OMBFNOOBJFD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD018DD0)
#define OMBFNOOBJFD_TICK_OFFSET UNITYSDK_OFFSET(0xD018BA0)
#define OMBFNOOBJFD_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xD018F90)
#define OMBFNOOBJFD_MNMBEHACALN_OFFSET UNITYSDK_OFFSET(0xD018E20)
#define OMBFNOOBJFD_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xD019080)
#define OMBFNOOBJFD_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xD019150)

namespace offsets {
struct OMBFNOOBJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60656u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCCEFIDOIHM = 0x18u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_PFFPBHGNEFM = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_BKPCHGDNEFH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD018290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD018330u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD018480u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xD0188F0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD018DD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD018BA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xD018F90u;
    static constexpr ::std::uintptr_t kRva_MNMBEHACALN = 0xD018E20u;
    static constexpr ::std::uintptr_t kRva_CEDHPNMJGOP = 0xD019080u;
    static constexpr ::std::uintptr_t kRva_PBNOCMEKDDI = 0xD019150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBFNOOBJFD_TypeDefinitionIndex = 60656u;
#pragma pack(push, 1)
class OMBFNOOBJFD : public ::GELIALJDFBL {
public:
    ::System::String* NCCEFIDOIHM; // 0x18
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::Il2CppList<::System::String*>* PFFPBHGNEFM; // 0x30
    ::INCBJBHPCFL* OFKGLJOAMLD; // 0x38
    ::System::Boolean BKPCHGDNEFH; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::INCBJBHPCFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD018290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::INCBJBHPCFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::INCBJBHPCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD018330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD018480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xD0188F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD018DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD018BA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xD018F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMBEHACALN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNMBEHACALN { static constexpr ::std::uintptr_t rva = 0xD018E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMBEHACALN"; using Fn = Fn_MNMBEHACALN; };
    ::System::Boolean MNMBEHACALN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_MNMBEHACALN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_MNMBEHACALN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDHPNMJGOP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEDHPNMJGOP { static constexpr ::std::uintptr_t rva = 0xD019080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHPNMJGOP"; using Fn = Fn_CEDHPNMJGOP; };
    ::System::Void CEDHPNMJGOP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_CEDHPNMJGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_CEDHPNMJGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNOCMEKDDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBNOCMEKDDI { static constexpr ::std::uintptr_t rva = 0xD019150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOCMEKDDI"; using Fn = Fn_PBNOCMEKDDI; };
    ::System::Void PBNOCMEKDDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBFNOOBJFD_PBNOCMEKDDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBFNOOBJFD_PBNOCMEKDDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBFNOOBJFD) == 0x48, "OMBFNOOBJFD size mismatch");
static_assert(offsetof(OMBFNOOBJFD, NCCEFIDOIHM) == 0x18, "OMBFNOOBJFD.NCCEFIDOIHM offset mismatch");
static_assert(offsetof(OMBFNOOBJFD, AMDDFDJAHCG) == 0x20, "OMBFNOOBJFD.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(OMBFNOOBJFD, DDDNLILNMKA) == 0x28, "OMBFNOOBJFD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OMBFNOOBJFD, PFFPBHGNEFM) == 0x30, "OMBFNOOBJFD.PFFPBHGNEFM offset mismatch");
static_assert(offsetof(OMBFNOOBJFD, OFKGLJOAMLD) == 0x38, "OMBFNOOBJFD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OMBFNOOBJFD, BKPCHGDNEFH) == 0x40, "OMBFNOOBJFD.BKPCHGDNEFH offset mismatch");
UNITYSDK_DIAG_POP
