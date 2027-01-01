#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define EABOJDNOCPM_CTOR_OFFSET UNITYSDK_OFFSET(0x14AF8C90)
#define EABOJDNOCPM_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0x14AF8CB0)
#define EABOJDNOCPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AF8D00)
#define EABOJDNOCPM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x14AF9020)
#define EABOJDNOCPM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x14AF90B0)
#define EABOJDNOCPM_TICK_OFFSET UNITYSDK_OFFSET(0x14AF9790)
#define EABOJDNOCPM_CFDNBDIGIMO_OFFSET UNITYSDK_OFFSET(0x14AF99E0)
#define EABOJDNOCPM_OFKIKMELOBH_OFFSET UNITYSDK_OFFSET(0x14AF9300)
#define EABOJDNOCPM_INJAFKILCKC_OFFSET UNITYSDK_OFFSET(0x14AF95A0)
#define EABOJDNOCPM_KHPHCEOOJOC_OFFSET UNITYSDK_OFFSET(0x14AF8E50)
#define EABOJDNOCPM_EAKIPGLKKPP_OFFSET UNITYSDK_OFFSET(0x14AF9720)
#define EABOJDNOCPM_NFPGMGONMJE_OFFSET UNITYSDK_OFFSET(0x14AF9A40)
#define EABOJDNOCPM_LHJPKFDLIIN_OFFSET UNITYSDK_OFFSET(0x14AF91C0)
#define EABOJDNOCPM_PDHMAHOCFOJ_OFFSET UNITYSDK_OFFSET(0x14AF8F70)

namespace offsets {
struct EABOJDNOCPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55362u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_CJHJNLGOJLA = 0x20u;
    static constexpr ::std::size_t kField_JJODLPFGBHE = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x38u;
    static constexpr ::std::size_t kField_BLFKFMFBKHA = 0x68u;
    static constexpr ::std::size_t kField_CLKPBEGJMMC = 0x69u;
    static constexpr ::std::size_t kField_IHFLEJFHICI = 0x6Au;
    static constexpr ::std::size_t kField_LBEAFBGHLDN = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AF8C90u;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0x14AF8CB0u;
    static constexpr int kSlot_SetNextTask = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14AF8D00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x14AF9020u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x14AF90B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x14AF9790u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CFDNBDIGIMO = 0x14AF99E0u;
    static constexpr ::std::uintptr_t kRva_OFKIKMELOBH = 0x14AF9300u;
    static constexpr ::std::uintptr_t kRva_INJAFKILCKC = 0x14AF95A0u;
    static constexpr ::std::uintptr_t kRva_KHPHCEOOJOC = 0x14AF8E50u;
    static constexpr ::std::uintptr_t kRva_EAKIPGLKKPP = 0x14AF9720u;
    static constexpr ::std::uintptr_t kRva_NFPGMGONMJE = 0x14AF9A40u;
    static constexpr ::std::uintptr_t kRva_LHJPKFDLIIN = 0x14AF91C0u;
    static constexpr ::std::uintptr_t kRva_PDHMAHOCFOJ = 0x14AF8F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EABOJDNOCPM_TypeDefinitionIndex = 55362u;
#pragma pack(push, 1)
class EABOJDNOCPM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PerformanceEndSeq* OFKGLJOAMLD; // 0x18
    ::GELIALJDFBL* CJHJNLGOJLA; // 0x20
    ::KFELGAIGHAP* JJODLPFGBHE; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::MJKLAEILHPK OLMFJLICIIA; // 0x38
    ::System::Boolean BLFKFMFBKHA; // 0x68
    ::System::Boolean CLKPBEGJMMC; // 0x69
    ::System::Boolean IHFLEJFHICI; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::System::UInt32 LBEAFBGHLDN; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PerformanceEndSeq*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AF8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PerformanceEndSeq* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PerformanceEndSeq*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0x14AF8CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14AF8D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x14AF9020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x14AF90B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x14AF9790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CFDNBDIGIMO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFDNBDIGIMO { static constexpr ::std::uintptr_t rva = 0x14AF99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDNBDIGIMO"; using Fn = Fn_CFDNBDIGIMO; };
    ::System::Void CFDNBDIGIMO(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_CFDNBDIGIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_CFDNBDIGIMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFKIKMELOBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFKIKMELOBH { static constexpr ::std::uintptr_t rva = 0x14AF9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKIKMELOBH"; using Fn = Fn_OFKIKMELOBH; };
    ::System::Void OFKIKMELOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_OFKIKMELOBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_OFKIKMELOBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INJAFKILCKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INJAFKILCKC { static constexpr ::std::uintptr_t rva = 0x14AF95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJAFKILCKC"; using Fn = Fn_INJAFKILCKC; };
    ::System::Void INJAFKILCKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_INJAFKILCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_INJAFKILCKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHPHCEOOJOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHPHCEOOJOC { static constexpr ::std::uintptr_t rva = 0x14AF8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPHCEOOJOC"; using Fn = Fn_KHPHCEOOJOC; };
    ::System::Void KHPHCEOOJOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_KHPHCEOOJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_KHPHCEOOJOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAKIPGLKKPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAKIPGLKKPP { static constexpr ::std::uintptr_t rva = 0x14AF9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKIPGLKKPP"; using Fn = Fn_EAKIPGLKKPP; };
    ::System::Void EAKIPGLKKPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_EAKIPGLKKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_EAKIPGLKKPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPGMGONMJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPGMGONMJE { static constexpr ::std::uintptr_t rva = 0x14AF9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPGMGONMJE"; using Fn = Fn_NFPGMGONMJE; };
    ::System::Void NFPGMGONMJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_NFPGMGONMJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_NFPGMGONMJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJPKFDLIIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJPKFDLIIN { static constexpr ::std::uintptr_t rva = 0x14AF91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJPKFDLIIN"; using Fn = Fn_LHJPKFDLIIN; };
    ::System::Void LHJPKFDLIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_LHJPKFDLIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_LHJPKFDLIIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDHMAHOCFOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDHMAHOCFOJ { static constexpr ::std::uintptr_t rva = 0x14AF8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHMAHOCFOJ"; using Fn = Fn_PDHMAHOCFOJ; };
    ::System::Void PDHMAHOCFOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABOJDNOCPM_PDHMAHOCFOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABOJDNOCPM_PDHMAHOCFOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EABOJDNOCPM) == 0x70, "EABOJDNOCPM size mismatch");
static_assert(offsetof(EABOJDNOCPM, OFKGLJOAMLD) == 0x18, "EABOJDNOCPM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EABOJDNOCPM, CJHJNLGOJLA) == 0x20, "EABOJDNOCPM.CJHJNLGOJLA offset mismatch");
static_assert(offsetof(EABOJDNOCPM, JJODLPFGBHE) == 0x28, "EABOJDNOCPM.JJODLPFGBHE offset mismatch");
static_assert(offsetof(EABOJDNOCPM, DDDNLILNMKA) == 0x30, "EABOJDNOCPM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EABOJDNOCPM, OLMFJLICIIA) == 0x38, "EABOJDNOCPM.OLMFJLICIIA offset mismatch");
static_assert(offsetof(EABOJDNOCPM, BLFKFMFBKHA) == 0x68, "EABOJDNOCPM.BLFKFMFBKHA offset mismatch");
static_assert(offsetof(EABOJDNOCPM, CLKPBEGJMMC) == 0x69, "EABOJDNOCPM.CLKPBEGJMMC offset mismatch");
static_assert(offsetof(EABOJDNOCPM, IHFLEJFHICI) == 0x6A, "EABOJDNOCPM.IHFLEJFHICI offset mismatch");
static_assert(offsetof(EABOJDNOCPM, LBEAFBGHLDN) == 0x6C, "EABOJDNOCPM.LBEAFBGHLDN offset mismatch");
UNITYSDK_DIAG_POP
