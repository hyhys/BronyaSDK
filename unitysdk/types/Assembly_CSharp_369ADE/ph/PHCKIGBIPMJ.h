#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PHCKIGBIPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD37A550)
#define PHCKIGBIPMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD37A650)
#define PHCKIGBIPMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD37A7C0)
#define PHCKIGBIPMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD37AA20)
#define PHCKIGBIPMJ_TICK_OFFSET UNITYSDK_OFFSET(0xD37AD70)
#define PHCKIGBIPMJ_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0xD37AE10)
#define PHCKIGBIPMJ_OAGGNEPCCGE_OFFSET UNITYSDK_OFFSET(0xD37ACF0)
#define PHCKIGBIPMJ_NIBCKCMKMMI_OFFSET UNITYSDK_OFFSET(0xD37AEB0)
#define PHCKIGBIPMJ_ABKMPGNDAHO_OFFSET UNITYSDK_OFFSET(0xD37AF80)

namespace offsets {
struct PHCKIGBIPMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55110u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOGACPGEDDH = 0x18u;
    static constexpr ::std::size_t kField_MPLMGDDNFLM = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_IDOBBOEHGLO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD37A550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD37A650u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD37A7C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD37AA20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD37AD70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NFNECIHEOAF = 0xD37AE10u;
    static constexpr ::std::uintptr_t kRva_OAGGNEPCCGE = 0xD37ACF0u;
    static constexpr ::std::uintptr_t kRva_NIBCKCMKMMI = 0xD37AEB0u;
    static constexpr ::std::uintptr_t kRva_ABKMPGNDAHO = 0xD37AF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCKIGBIPMJ_TypeDefinitionIndex = 55110u;
#pragma pack(push, 1)
class PHCKIGBIPMJ : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DOGACPGEDDH; // 0x18
    ::KFELGAIGHAP* MPLMGDDNFLM; // 0x20
    ::NKCEJINFMPB* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Boolean IDOBBOEHGLO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NKCEJINFMPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD37A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NKCEJINFMPB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NKCEJINFMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD37A650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD37A7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD37AA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD37AD70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NFNECIHEOAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFNECIHEOAF { static constexpr ::std::uintptr_t rva = 0xD37AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNECIHEOAF"; using Fn = Fn_NFNECIHEOAF; };
    ::System::Void NFNECIHEOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_NFNECIHEOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_NFNECIHEOAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGGNEPCCGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAGGNEPCCGE { static constexpr ::std::uintptr_t rva = 0xD37ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGGNEPCCGE"; using Fn = Fn_OAGGNEPCCGE; };
    ::System::Void OAGGNEPCCGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_OAGGNEPCCGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_OAGGNEPCCGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBCKCMKMMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBCKCMKMMI { static constexpr ::std::uintptr_t rva = 0xD37AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBCKCMKMMI"; using Fn = Fn_NIBCKCMKMMI; };
    ::System::Void NIBCKCMKMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_NIBCKCMKMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_NIBCKCMKMMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKMPGNDAHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABKMPGNDAHO { static constexpr ::std::uintptr_t rva = 0xD37AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKMPGNDAHO"; using Fn = Fn_ABKMPGNDAHO; };
    ::System::Boolean ABKMPGNDAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCKIGBIPMJ_ABKMPGNDAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCKIGBIPMJ_ABKMPGNDAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCKIGBIPMJ) == 0x40, "PHCKIGBIPMJ size mismatch");
static_assert(offsetof(PHCKIGBIPMJ, DOGACPGEDDH) == 0x18, "PHCKIGBIPMJ.DOGACPGEDDH offset mismatch");
static_assert(offsetof(PHCKIGBIPMJ, MPLMGDDNFLM) == 0x20, "PHCKIGBIPMJ.MPLMGDDNFLM offset mismatch");
static_assert(offsetof(PHCKIGBIPMJ, OFKGLJOAMLD) == 0x28, "PHCKIGBIPMJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PHCKIGBIPMJ, DDDNLILNMKA) == 0x30, "PHCKIGBIPMJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PHCKIGBIPMJ, IDOBBOEHGLO) == 0x38, "PHCKIGBIPMJ.IDOBBOEHGLO offset mismatch");
UNITYSDK_DIAG_POP
